#!/usr/bin/env python3
"""Compile C/C++ translation units and compare COFF .obj function bytes against asm/text/.

Designed for GitHub Actions CI (windows-latest) and local VC7.1 matching checks:
  - With VC7.1 cl.exe (13.10.3077): compiles units, extracts per-function COFF
    section bytes + relocations, masks linker-resolved 32-bit fixups, and reports
    byte-match status against asm/text/func_XXXXXXXX.s.
  - With --compile-only (modern MSVC fallback when VC7.1 is unavailable): compiles
    all units cleanly to .obj and verifies syntax/types + unit mappings.
  - If config/funclets.csv exists (target,address[,parent] rows): EH unwind
    funclets listed there are credited ([MATCH-FUNCLET], counted separately)
    only when a compiled obj contains the funclet as a symbol-anchored
    sub-window of a .text$x (or funclet-symbol/associative COMDAT) section
    whose non-relocation bytes are exact AND every relocation target
    verifies exactly against the original field (REL32/DIR32; target symbol
    must resolve to one known address via units.csv/lib_matched.csv, or be
    defined in the same obj with bytes exact at the implied target address).
    VC7.1 packs one .text$x section per EH parent as [unwind/catch funclet
    bytes..., 10-byte __ehhandler], so a section is larger than any single
    funclet (21B = 11B funclet + handler); whole-section equality therefore
    credits nothing. A creditable window must start exactly at a
    __unwindfunclet$/__catchfunclet$ symbol offset and end exactly at the
    next funclet/handler symbol offset (or the section end), with size
    exactly the original funclet size: arbitrary substrings never count.
    The only symbol-less fallback is a section with no funclet symbol whose
    window is [section start, __ehhandler symbol) or the whole section.
    When that prefix packs several funclets (a parent with 2+ EH states:
    22B = 11+11, 25B = 11+14, 33B = 11+11+11, ...), it is split only at
    entry offsets referenced by DIR32 relocations from the parent's EH
    tables (.rdata$x / __unwindtable$ / __catchsym$ / __ehfuncinfo$
    sections) into this section -- the UnwindMap/CatchBlock action
    pointers are the compiler's own funclet entry table, so each split
    window is anchored exactly like a funclet symbol. No table entry, no
    split: arbitrary substrings still never count.
    Relocations are never masked here: an 8-byte funclet is half rel32, and
    masked prefixes collide up to 35-way. A relocation crossing a window
    boundary, or a same-section relocation target outside the window, fails
    closed. A non-empty parent column additionally requires the obj
    funclet's parent symbol to resolve to that address.

    Symbol aliases (FUNCLET_SYMBOL_ALIASES): TU-local renamed declarations
    of one known function (every CBit* struct is a renamed RakNet
    BitStream; its non-virtual dtor is the matched unit at 0x0044d9b0) and
    operator delete (the matched 5-byte jmp-to-free thunk at 0x004a1368)
    resolve through an explicit alias table anchored on a canonical symbol
    that must itself have exactly one known address in
    units.csv/lib_matched.csv; a missing or ambiguous anchor makes the
    alias inert. An explicit units/lib entry for the symbol itself always
    wins over the alias. The alias only supplies the expected target
    address: credit still requires exact non-relocation bytes AND the
    original relocation field to imply exactly that address, so an aliased
    symbol whose original field points anywhere else fails closed. The
    alias is never derived from the original field (that would be
    circular for arbitrary symbols); it is a declared identity, of the
    same standing as a units.csv row under a TU-local fake name.

    Crediting is multiplicity-aware: the original binary keeps many
    identical funclet copies (not ICF-folded), and each obj window
    occurrence is a distinct instance in the final link, so windows are
    NOT deduped by parent symbol. A maximum bipartite assignment pairs
    matched windows with distinct original funclet addresses, crediting
    min(original copies, obj windows) per exact byte+relocation pattern
    and never more originals than exist.
"""
import argparse
import csv
import os
import re
import shutil
import struct
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DEFAULT_VC71_FLAGS = ["/nologo", "/c", "/O2", "/Ob2", "/GF", "/Gy", "/MT", "/EHsc"]


def load_asm_bytes(asm_path):
    raw = bytearray()
    with open(asm_path, encoding="utf-8", errors="replace") as f:
        for line in f:
            if line.startswith(";"):
                continue
            m = re.match(r"^[0-9a-fA-F]{8}\s+((?:[0-9a-fA-F]{2}\s)+)", line)
            if m:
                raw.extend(bytes.fromhex(m.group(1)))
    return bytes(raw)


def parse_coff_sections(obj_path):
    """Return (sections, symbols) for a COFF obj.

    sections: list of dicts with 1-based "index", "name", "bytes", "chars",
    "relocs" mapping offset -> (reloc_type, symbol_name, symbol_value,
    symbol_section), "assoc_index" (associated COMDAT parent section index
    or None) and "symbols" [(name, value, storage_class)] defined in it.
    symbols: [(name, value, section_number, storage_class)] in table order.
    """
    with open(obj_path, "rb") as f:
        data = f.read()

    machine, num_sec, _, sym_off, num_syms, opt_sz, _ = struct.unpack_from("<HHIIIHH", data, 0)
    str_off = sym_off + num_syms * 18

    def read_name(raw8):
        if raw8[:4] == b"\x00\x00\x00\x00":
            off = struct.unpack_from("<I", raw8, 4)[0]
            end = data.find(b"\x00", str_off + off)
            return data[str_off + off:end].decode("ascii", errors="replace")
        return raw8.split(b"\x00", 1)[0].decode("ascii", errors="replace")

    sec_table_off = 20 + opt_sz
    sec_names = [read_name(data[sec_table_off + i * 40:sec_table_off + i * 40 + 8])
                 for i in range(num_sec)]

    # Symbol table first: relocations reference symbols by index.
    symbols = []
    by_index = []  # symbol index -> (name, value, section_number); aux pads None
    assoc = {}  # section_number -> associated (parent) section index
    i = 0
    while i < num_syms:
        off = sym_off + i * 18
        name = read_name(data[off:off + 8])
        val, sec_num, stype, sclass, n_aux = struct.unpack_from("<IhHBB", data, off + 8)
        symbols.append((name, val, sec_num, sclass))
        by_index.append((name, val, sec_num))
        # Section-definition aux record (on the STATIC section symbol):
        # Number at +12, Selection at +14. IMAGE_COMDAT_SELECT_ASSOCIATIVE
        # (5) means Number is the parent section this COMDAT belongs to
        # (how .text$x EH funclets attach to their parent function).
        if n_aux >= 1 and sclass == 3 and 0 < sec_num <= num_sec \
                and name == sec_names[sec_num - 1]:
            number, selection = struct.unpack_from("<HB", data, off + 18 + 12)
            if selection == 5 and number > 0:
                assoc[sec_num] = number
        by_index.extend([None] * n_aux)
        i += 1 + n_aux

    sections = []
    for i in range(num_sec):
        off = sec_table_off + i * 40
        # Section header after the name: 6 dwords, NumberOfRelocations and
        # NumberOfLinenumbers as WORDs, then Characteristics. (The old
        # 9-dword unpack read Characteristics from the next section's name,
        # which passed the CNT_CODE test only by accident.)
        vsz, va, rsz, rptr, rel_ptr, _, n_rel, _, chars = struct.unpack_from(
            "<IIIIIIHHI", data, off + 8)
        relocs = {}
        for r in range(n_rel):
            rva, sym_idx, rtype = struct.unpack_from("<IIH", data, rel_ptr + r * 10)
            tgt = by_index[sym_idx] if sym_idx < len(by_index) else None
            relocs[rva] = (rtype, tgt[0] if tgt else "", tgt[1] if tgt else 0,
                           tgt[2] if tgt else 0)
        sec_bytes = data[rptr:rptr + rsz] if rptr and rsz else b""
        sections.append({"index": i + 1, "name": sec_names[i], "bytes": sec_bytes,
                         "chars": chars, "relocs": relocs,
                         "assoc_index": assoc.get(i + 1), "symbols": []})
    for name, val, sec_num, sclass in symbols:
        if 0 < sec_num <= len(sections):
            sections[sec_num - 1]["symbols"].append((name, val, sclass))
    return sections, symbols


def parse_coff_functions(obj_path):
    """Return dict: symbol_name -> (raw_bytes, relocs, section_index).

    relocs maps offset -> (reloc_type, target_symbol_value, target_section).
    """
    sections, symbols = parse_coff_sections(obj_path)
    funcs = {}
    for name, val, sec_num, sclass in symbols:
        if sec_num > 0 and sec_num <= len(sections) and sclass in (2, 3):  # EXTERNAL or STATIC
            sec = sections[sec_num - 1]
            # Code section (IMAGE_SCN_CNT_CODE = 0x20)
            if sec["chars"] & 0x20 and val == 0 and sec["bytes"] and name not in funcs:
                relocs = {off: (rtype, sym_val, sym_sec)
                          for off, (rtype, sym_name, sym_val, sym_sec)
                          in sec["relocs"].items()}
                funcs[name] = (sec["bytes"], relocs, sec_num)
    return funcs


def compare_func_bytes(orig_bytes, obj_bytes, relocs, func_addr=0, func_sec=0):
    """Compare compiled obj_bytes against orig_bytes, masking 4-byte COFF relocations.

    DIR32 relocations into the function's own section (jump-table entries,
    table-base references) are verified exactly instead of masked: the
    original dword must equal func_addr + target_symbol_value + obj addend.
    """
    if len(orig_bytes) != len(obj_bytes):
        return False, f"size mismatch: obj={len(obj_bytes)} vs orig={len(orig_bytes)}"
    diffs = []
    skip_until = -1
    for i in range(len(orig_bytes)):
        if i in relocs:
            skip_until = i + 4
            rtype, sym_val, sym_sec = relocs[i]
            if rtype == 0x0006 and sym_sec == func_sec and i + 4 <= len(orig_bytes):  # DIR32, same section
                orig_dword = struct.unpack_from("<I", orig_bytes, i)[0]
                obj_dword = struct.unpack_from("<I", obj_bytes, i)[0]
                if orig_dword != (func_addr + sym_val + obj_dword) & 0xFFFFFFFF:
                    diffs.append((i, orig_bytes[i], obj_bytes[i]))
        if i < skip_until:
            continue
        if orig_bytes[i] != obj_bytes[i]:
            diffs.append((i, orig_bytes[i], obj_bytes[i]))
            if len(diffs) >= 8:
                break
    if diffs:
        dstr = ", ".join(f"+0x{pos:x}: orig={o:02x} obj={c:02x}" for pos, o, c in diffs[:4])
        return False, f"byte mismatch ({dstr})"
    return True, f"exact match ({len(orig_bytes)} bytes, {len(relocs)} relocs)"


FUNCLET_SYMBOL_RE = re.compile(r"^__(?:unwind|catch)funclet\$(.+)\$\d+$")
EH_TABLE_SYMBOL_RE = re.compile(
    r"^__(?:unwindtable|catchsym|ehfuncinfo|tryblocktable)\$")
EHHANDLER_SYMBOL_RE = re.compile(r"^__ehhandler\$(.+)$")


def funclet_parent_symbol(sec, sections):
    """Return (parent_symbol, funclet_symbol) for a candidate section.

    Parent identity comes from the __unwindfunclet$<parent>$<state> symbol
    name when present (at any offset: VC7.1 packs funclets before the
    __ehhandler in one .text$x section), else from the associative COMDAT
    parent section's value-0 symbol, else the __ehhandler$<parent> symbol.
    Either may be None; the parent is used for the optional config parent
    constraint and diagnostics, not for deduping window occurrences.
    """
    for name, val, sclass in sec["symbols"]:
        m = FUNCLET_SYMBOL_RE.match(name)
        if m:
            return m.group(1), name
    parent = None
    if sec["assoc_index"] and 0 < sec["assoc_index"] <= len(sections):
        for name, val, sclass in sections[sec["assoc_index"] - 1]["symbols"]:
            if val == 0 and sclass in (2, 3) and not name.startswith("."):
                parent = name
                break
    if parent is None:
        for name, val, sclass in sec["symbols"]:
            m = EHHANDLER_SYMBOL_RE.match(name)
            if m:
                parent = m.group(1)
                break
    return parent, None


def is_funclet_section(sec):
    """True if a section can hold an EH funclet (vs a normal function body).

    A plain .text COMDAT whose bytes happen to equal a funclet is a normal
    function, not a funclet instance, so it never earns funclet credit.
    """
    if not sec["chars"] & 0x20 or not sec["bytes"]:  # IMAGE_SCN_CNT_CODE
        return False
    if sec["name"].startswith(".text$x") or sec["assoc_index"]:
        return True
    return any(FUNCLET_SYMBOL_RE.match(name)
               for name, val, sclass in sec["symbols"])


def funclet_windows(sec, sections):
    """Return (windows, alias_count): symbol-anchored funclet windows in sec.

    Each window is a dict with start/end offsets, the anchoring funclet
    symbol (or None), the parent symbol (or None) and the anchor kind.
    A window starts exactly at a __unwindfunclet$/__catchfunclet$ symbol
    offset and ends exactly at the next funclet/handler symbol offset or
    the section end, mirroring the VC7.1 .text$x layout [funclet(s)...,
    __ehhandler]. No other start offset is ever considered, so funclet
    bytes occurring at an unanchored offset earn nothing. Multiple funclet
    symbols at one offset are aliases of one physical window and yield a
    single window. Only when the section has no funclet symbol at all may
    a window be anchored by the section start, and then it must end at the
    __ehhandler symbol (or be the whole section when there is none).
    """
    data_len = len(sec["bytes"])
    funclet_syms = []  # (offset, symbol, parent)
    handler_syms = []  # (offset, symbol, parent)
    for name, val, sclass in sec["symbols"]:
        if not 0 <= val < data_len:
            continue
        m = FUNCLET_SYMBOL_RE.match(name)
        if m:
            funclet_syms.append((val, name, m.group(1)))
            continue
        m = EHHANDLER_SYMBOL_RE.match(name)
        if m:
            handler_syms.append((val, name, m.group(1)))
    boundaries = sorted({val for val, _n, _p in funclet_syms + handler_syms})
    windows = []
    seen_offsets = set()
    aliases = 0
    for val, name, parent in sorted(funclet_syms):
        if val in seen_offsets:
            aliases += 1
            continue
        seen_offsets.add(val)
        end = next((b for b in boundaries if b > val), data_len)
        windows.append({"start": val, "end": end, "symbol": name,
                        "parent": parent, "anchor": "funclet-symbol"})
    if not funclet_syms:
        parent, _sym = funclet_parent_symbol(sec, sections)
        handler_offsets = [val for val, _n, _p in handler_syms if val > 0]
        if handler_offsets or not handler_syms:
            end = min(handler_offsets) if handler_offsets else data_len
            entries = eh_table_entries(sec, sections, end)
            if entries:
                # Split the packed prefix at the EH tables' own funclet
                # entry offsets. Bytes before the first entry (should
                # not happen) stay unanchored and earn nothing.
                bounds = entries + [end]
                for start, stop in zip(bounds, bounds[1:]):
                    if stop > start:
                        windows.append({"start": start, "end": stop,
                                        "symbol": None, "parent": parent,
                                        "anchor": "eh-table-reloc"})
            else:
                windows.append({"start": 0, "end": end, "symbol": None,
                                "parent": parent,
                                "anchor": ("section-start+ehhandler"
                                           if handler_offsets
                                           else "whole-section")})
        # Handler symbol at offset 0 with no funclet symbol: the section
        # is a bare __ehhandler stub; there is no funclet window.
    return windows, aliases


def eh_table_entries(sec, sections, limit):
    """Funclet entry offsets into sec referenced by EH table relocations.

    VC7.1 stores each unwind/catch funclet address as a DIR32 action
    pointer in the parent's EH tables (.rdata$x section holding
    __unwindtable$<parent> / __catchsym$<parent> / __ehfuncinfo$<parent>).
    The relocation target is usually the .text$x section symbol (value 0)
    plus an addend equal to the funclet offset, so the effective offset
    is symbol value + signed addend. Only non-code EH-table sections
    count: a vftable/RTTI/jump-table DIR32 in plain .rdata pointing into
    .text$x is not a funclet entry declaration and must not anchor a
    window. Entries at/after the __ehhandler (limit) are excluded.
    """
    entries = set()
    for other in sections:
        if other["index"] == sec["index"] or other["chars"] & 0x20:
            continue
        if not other["name"].startswith(".rdata$x") and not any(
                EH_TABLE_SYMBOL_RE.match(name)
                for name, _val, _sclass in other["symbols"]):
            continue
        for off, (rtype, _name, sym_val, sym_sec) in other["relocs"].items():
            if rtype != 0x0006 or sym_sec != sec["index"]:  # DIR32 only
                continue
            addend = 0
            if off + 4 <= len(other["bytes"]):
                addend = struct.unpack_from("<i", other["bytes"], off)[0]
            eff = sym_val + addend
            if 0 <= eff < limit:
                entries.add(eff)
    return sorted(entries)


def build_symbol_addresses(rows, target, base_dir):
    """Map symbol -> set of known original addresses for one target.

    Sources: units.csv rows for the target, plus config/lib_matched.csv
    (CRT library symbols) when present. A symbol with more than one known
    address is ambiguous and must not verify a funclet relocation.
    """
    addrs = {}
    for r in rows:
        if r["target"] == target:
            addrs.setdefault(r["symbol"], set()).add(int(r["address"], 16))
    lib_path = os.path.join(base_dir, "config", "lib_matched.csv")
    if os.path.exists(lib_path):
        with open(lib_path, newline="", encoding="utf-8") as f:
            for r in csv.DictReader(f):
                for sym in (r.get("symbols") or "").split(";"):
                    sym = sym.strip()
                    if sym:
                        addrs.setdefault(sym, set()).add(int(r["address"], 16))
    return addrs


# Declared identities for relocation target symbols that have no
# units.csv/lib_matched.csv row under their own name. Each rule is
# (symbol pattern, canonical symbol, rationale); the alias resolves only
# when the canonical symbol has exactly one known address, so the target
# is anchored in matched-unit evidence, never in the original field being
# verified. Patterns are fully anchored and signature-exact: a virtual
# dtor (@@UAE@XZ), a ctor, or placement delete (??3@YAXPAX0@Z) never
# matches. If a future TU declares a CBit* class whose dtor is really a
# different function, its funclets simply fail the implied-target check
# and earn nothing (fail closed, no false credit).
FUNCLET_SYMBOL_ALIASES = [
    # Every CBit* struct in src/ is a TU-local renamed RakNet BitStream
    # (e.g. CBit22, CBit00464880, CBitStream, CBitLocal30), declared with
    # a non-virtual dtor and never defined. The BitStream dtor body is
    # the matched unit ?Free@CUnk0044D9B0@@QAEXXZ at 0x0044d9b0 (27B,
    # thiscall, frees [ecx+0xc] when [ecx+0x10] && [ecx+4] > 2048 --
    # BitStream's data/copyData/numberOfBitsUsed layout); config/
    # matched.txt lists 0x0044d9b0. Same thiscall no-arg signature as
    # ??1CBit*@@QAE@XZ.
    (re.compile(r"^\?\?1CBit[A-Za-z0-9_]*@@QAE@XZ$"),
     "?Free@CUnk0044D9B0@@QAEXXZ"),
    # operator delete: the matched unit ?Func004A1368@@YAXPAX@Z at
    # 0x004a1368 is a 5-byte jmp to _free (0x0049f666), the VC7.1
    # operator-delete body; identical void __cdecl(void*) signature.
    # config/matched.txt lists 0x004a1368.
    (re.compile(r"^\?\?3@YAXPAX@Z$"),
     "?Func004A1368@@YAXPAX@Z"),
    # TU-local renamed base/member dtors whose identity is declared in
    # src/ by name or address comment and verified against the original
    # derived-dtor/member call sites (each canonical below is a matched
    # unit; config/matched.txt lists every address). Exact symbols only:
    # a CBase<addr> name alone is NOT evidence (several encode the
    # derived class address, not the base dtor), so no pattern rule.
    # smallfuncs19 derived dtors call the base body directly in orig
    # (e.g. 0x00453de0 -> call 0x0045b9a0, 0x0045c730 -> call 0x0045c710).
    (re.compile(r"^\?\?1CBase0045B9A0[bcd]?@@QAE@XZ$"),
     "?Free@CUnk0045B9A0@@QAEXXZ"),
    (re.compile(r"^\?\?1CBase0045C710@@QAE@XZ$"),
     "?Wrap@CUnk0045C710@@QAEHXZ"),
    (re.compile(r"^\?\?1CBase0045C960@@QAE@XZ$"),
     "?Clear@CUnk0045C960@@QAEXXZ"),
    (re.compile(r"^\?\?1CBase0045E5C0@@QAE@XZ$"),
     "??1CUnk0045E5C0@@QAE@XZ"),
    (re.compile(r"^\?\?1(?:CBase0045C840x|CVec0045C840)@@QAE@XZ$"),
     "??1CUnk0045C840@@QAE@XZ"),
    (re.compile(r"^\?\?1CBase00463170@@QAE@XZ$"),
     "??1CUnk00463170@@QAE@XZ"),
    (re.compile(r"^\?\?1CBase00463360@@QAE@XZ$"),
     "??1CUnk00463360@@QAE@XZ"),
    (re.compile(r"^\?\?1CBase00463670@@QAE@XZ$"),
     "??1CUnk00463670@@QAE@XZ"),
    # Address-commented dtor declarations: smallfuncs37 CQueue37E
    # (// 0x0045bc40), CList37E (// 0x0044e6a0); smallfuncs46 CStr46
    # (// 0x00490740, the std::string clear body); big_4587f0 CSha1
    # virtual dtor (// 0x00462950); big_45f7f0 CRangeList0045F7F0
    # (// 0x0045f310); smallfuncs43 pool member dtors with address
    # comments (0x00466b60/0x00467c00/0x0046f900/0x0046d240/0x00465820/
    # 0x004652b0/0x00466bb0/0x00464510/0x00464930, all matched units).
    (re.compile(r"^\?\?1CQueue37E@@QAE@XZ$"),
     "?Free@CUnk0045BC40@@QAEXXZ"),
    (re.compile(r"^\?\?1CList37E@@QAE@XZ$"),
     "??1CUnk0044E6A0@@QAE@XZ"),
    (re.compile(r"^\?\?1CStr46@@QAE@XZ$"),
     "?Clear@CUnk00490740@@QAEXXZ"),
    (re.compile(r"^\?\?1CSha1@@UAE@XZ$"),
     "??1CUnk00462950@@UAE@XZ"),
    (re.compile(r"^\?\?1CRangeList0045F7F0@@QAE@XZ$"),
     "??1CUnk0045F310@@QAE@XZ"),
    (re.compile(r"^\?\?1CPlayerPool43c@@QAE@XZ$"),
     "?ClearAll@CUnk00466B60@@QAEXXZ"),
    (re.compile(r"^\?\?1CVehiclePool43c@@QAE@XZ$"),
     "?ClearAll@CUnk00467C00@@QAEXXZ"),
    (re.compile(r"^\?\?1CGameMode43c@@QAE@XZ$"),
     "?Wrap@CUnk0046F900@@QAEHXZ"),
    (re.compile(r"^\?\?1CFilterScripts43c@@QAE@XZ$"),
     "?Wrap@CUnk0046D240@@QAEHXZ"),
    (re.compile(r"^\?\?1CObj1443c@@QAE@XZ$"),
     "?Wrap@CUnk00465820@@QAEXXZ"),
    (re.compile(r"^\?\?1CObj1843c@@QAE@XZ$"),
     "?FreeAll@CUnk004652B0@@QAEXXZ"),
    (re.compile(r"^\?\?1CObj1C43c@@QAE@XZ$"),
     "?FreeArrays@CUnk00466BB0@@QAEXXZ"),
    (re.compile(r"^\?\?1CObj2043c@@QAE@XZ$"),
     "?ProcessAll@CUnk00464510@@QAEXXZ"),
    (re.compile(r"^\?\?1CObj2843c@@QAE@XZ$"),
     "?ProcessAll@CUnk00464930@@QAEXXZ"),
]


def resolve_funclet_alias(sym_name, sym_addrs):
    """Return (address, canonical_symbol) for an aliased symbol.

    address is None when no rule matches, or when the rule's canonical
    symbol has no unique known address (alias inert, fail closed);
    canonical_symbol distinguishes the two cases for diagnostics.
    """
    for pattern, canonical in FUNCLET_SYMBOL_ALIASES:
        if pattern.match(sym_name):
            known = sym_addrs.get(canonical, ())
            if len(known) == 1:
                return next(iter(known)), canonical
            return None, canonical
    return None, None


def verify_funclet_window(orig_bytes, funclet_addr, sec, start, sym_addrs,
                          defined, load_orig_at):
    """Strictly verify one symbol-anchored window against an original funclet.

    The window is sec["bytes"][start:start + len(orig_bytes)]; the caller
    (funclet_windows + credit_funclets) guarantees start is a funclet-symbol
    offset (or the section-start fallback) and that the window ends exactly
    at the next boundary symbol or the section end, so the size here is
    exact by construction, never a substring search.

    Returns (status, detail): status "match" only if every non-relocation
    byte is exact and every relocation field in the original equals the
    value the linker would produce for the resolved target symbol. Status
    "reloc" means the non-relocation bytes matched but a relocation could
    not be verified (near miss, for diagnostics); "bytes" means no
    resemblance. A relocation crossing either window boundary fails closed:
    the window is then not a self-contained funclet.

    REL32 (0x0014): orig == target - (field_addr + 4) + addend, the VC7.1
    convention already relied on by tools/sqlite_units.py.
    DIR32 (0x0006): orig == target + addend.
    Target resolution: same-section symbol inside the window (address from
    funclet_addr; a same-section target outside the window, e.g. the
    sibling __ehhandler, has no known original address and fails closed),
    else a symbol defined in the same obj whose section bytes are exact at
    the target address implied by the original field, else a symbol with
    exactly one known address in sym_addrs, else a declared alias
    (FUNCLET_SYMBOL_ALIASES) anchored on a uniquely-known canonical
    symbol. Anything else fails closed. In every case the resolved target
    must equal the address implied by the original field exactly.
    """
    size = len(orig_bytes)
    obj_bytes = sec["bytes"][start:start + size]
    if len(obj_bytes) != size:
        return "bytes", "size"
    # Relocations fully inside the window, rebased to window offsets.
    relocs = {off - start: r for off, r in sec["relocs"].items()
              if start <= off < start + size}
    crossing = sorted(off for off in sec["relocs"]
                      if off < start < off + 4
                      or off < start + size < off + 4)
    offs = sorted(relocs)
    # Non-relocation bytes exact; relocation fields (including the part of
    # a boundary-crossing field inside the window) are excluded here and
    # verified exactly below, never merely masked.
    skip = [(off, off + 4) for off in offs]
    skip += [(max(off, start) - start, min(off + 4, start + size) - start)
             for off in crossing]
    for i in range(size):
        if any(a <= i < b for a, b in skip):
            continue
        if orig_bytes[i] != obj_bytes[i]:
            return "bytes", f"byte@{i}"
    if crossing:
        return "reloc", f"reloc-crosses-window@{crossing[0] - start}"
    for a, b in zip(offs, offs[1:]):
        if b < a + 4:
            return "reloc", f"reloc-overlap@{a}"
    targets = []
    for off in offs:
        rtype, sym_name, sym_val, sym_sec = relocs[off]
        if rtype not in (0x0006, 0x0014):  # DIR32, REL32 only
            return "reloc", f"reloc-type-0x{rtype:04x}:{sym_name}"
        addend = struct.unpack_from("<i", obj_bytes, off)[0]
        orig_field = struct.unpack_from("<I", orig_bytes, off)[0]
        if rtype == 0x0014:
            implied = (funclet_addr + off + 4
                       + struct.unpack_from("<i", orig_bytes, off)[0]
                       - addend) & 0xFFFFFFFF
        else:
            implied = (orig_field - addend) & 0xFFFFFFFF
        via = ""
        if sym_sec == sec["index"]:
            if not start <= sym_val < start + size:
                return "reloc", (f"same-section-target-outside-window:"
                                 f"{sym_name}@{sym_val}")
            target = (funclet_addr + sym_val - start) & 0xFFFFFFFF
        elif sym_name in defined:
            # Defined in this obj (e.g. inline dtor under a TU-local fake
            # name): identity is proven by exact bytes at the implied
            # target, under the same criterion as a normal [MATCH].
            def_bytes, def_relocs, def_sec = defined[sym_name]
            orig_target = load_orig_at(implied)
            if orig_target is None or len(orig_target) != len(def_bytes) \
                    or not compare_func_bytes(orig_target, def_bytes,
                                              def_relocs, implied, def_sec)[0]:
                return "reloc", f"defined-target-bytes:{sym_name}->0x{implied:08x}"
            target = implied
        elif len(sym_addrs.get(sym_name, ())) == 1:
            target = next(iter(sym_addrs[sym_name]))
            via = ""
        elif sym_name in sym_addrs:
            return "reloc", f"ambiguous-symbol:{sym_name}"
        else:
            # Declared alias only: the expected target comes from the
            # canonical symbol's known address, and the equality check
            # below still requires the original field to imply exactly
            # that address. Never infer the target from the field.
            target, canonical = resolve_funclet_alias(sym_name, sym_addrs)
            if target is None:
                if canonical is not None:
                    return "reloc", (f"alias-anchor-missing:{sym_name}"
                                     f" via {canonical}")
                return "reloc", f"unresolved-symbol:{sym_name}->0x{implied:08x}"
            via = f" (alias {canonical})"
        if target != implied:
            return "reloc", (f"target-mismatch:{sym_name}"
                             f" known=0x{target:08x} orig=0x{implied:08x}")
        targets.append(f"{sym_name}->0x{target:08x}{via}")
    return "match", ", ".join(targets) if targets else "no relocs"


def verify_funclet_section(orig_bytes, funclet_addr, sec, sym_addrs, defined,
                           load_orig_at):
    """Whole-section special case of verify_funclet_window (start 0)."""
    if len(sec["bytes"]) != len(orig_bytes):
        return "bytes", "size"
    return verify_funclet_window(orig_bytes, funclet_addr, sec, 0, sym_addrs,
                                 defined, load_orig_at)


def credit_funclets(config, candidates, sym_addrs_by_target,
                    load_orig_by_target, unit_addrs_by_target):
    """Assign funclet credits from compiled obj sections.

    config: {target: {address: parent_address_or_None}}.
    candidates: [{target, source, sections}] per compiled obj.
    Returns (credits, diagnostics); credits are dicts with address, target,
    source, section, parent_symbol, detail. Every obj window occurrence
    is a distinct instance (the original keeps many identical funclet
    copies, not ICF-folded, so windows are not deduped by parent symbol);
    a maximum bipartite assignment pairs instances with distinct
    original addresses, so an exact byte+relocation pattern is credited
    min(original copies, obj windows) times and no original address is
    ever credited twice.
    """
    credits = []
    diag = {"sections": 0, "textx_sections": 0, "textx_sizes": {},
             "instances": 0, "alias_credits": 0, "near_miss": {},
             "skipped_config": [], "uncredited": [],
             "window_sizes": {}, "anchors": {}, "symbol_kinds": {},
             "no_funclet_symbol_sections": 0, "alias_windows": 0,
             "near_miss_by_symbol": {},
             "unanchored_prefix_sections": 0}
    for target, wanted in sorted(config.items()):
        sym_addrs = sym_addrs_by_target.get(target, {})
        load_orig = load_orig_by_target[target]
        orig_by_addr = {}
        for addr in sorted(wanted):
            if addr in unit_addrs_by_target.get(target, ()):
                diag["skipped_config"].append(
                    f"0x{addr:08x} already a units.csv row")
                continue
            orig = load_orig(addr)
            if orig is None:
                diag["skipped_config"].append(f"0x{addr:08x} missing asm")
                continue
            orig_by_addr[addr] = orig
        by_size = {}
        for addr, orig in orig_by_addr.items():
            by_size.setdefault(len(orig), []).append(addr)

        instances = []  # one per matched obj window occurrence
        for cand in candidates:
            if cand["target"] != target:
                continue
            sections = cand["sections"]
            # Symbols defined in this obj, for defined-target verification.
            defined = {}
            for sec in sections:
                if not sec["chars"] & 0x20 or not sec["bytes"]:
                    continue
                for name, val, sclass in sec["symbols"]:
                    if val == 0 and sclass in (2, 3) and name not in defined:
                        defined[name] = (
                            sec["bytes"],
                            {off: (rtype, sym_val, sym_sec)
                             for off, (rtype, sym_name, sym_val, sym_sec)
                             in sec["relocs"].items()},
                            sec["index"])
            for sec in sections:
                diag["sections"] += 1
                if sec["name"].startswith(".text$x"):
                    diag["textx_sections"] += 1
                    size = len(sec["bytes"])
                    diag["textx_sizes"][size] = diag["textx_sizes"].get(size, 0) + 1
                if not is_funclet_section(sec):
                    continue
                has_funclet_sym = False
                for name, val, sclass in sec["symbols"]:
                    if FUNCLET_SYMBOL_RE.match(name):
                        has_funclet_sym = True
                        kind = ("unwind" if name.startswith("__unwind")
                                else "catch")
                    elif EHHANDLER_SYMBOL_RE.match(name):
                        kind = "ehhandler"
                    else:
                        kind = "other"
                    diag["symbol_kinds"][kind] = \
                        diag["symbol_kinds"].get(kind, 0) + 1
                if not has_funclet_sym:
                    diag["no_funclet_symbol_sections"] += 1
                windows, aliases = funclet_windows(sec, sections)
                diag["alias_windows"] += aliases
                if windows and min(w["start"] for w in windows) > 0:
                    # Bytes before the first anchored window are never
                    # credited; count them so a layout surprise is visible.
                    diag["unanchored_prefix_sections"] += 1
                for win in windows:
                    size = win["end"] - win["start"]
                    diag["window_sizes"][size] = \
                        diag["window_sizes"].get(size, 0) + 1
                    diag["anchors"][win["anchor"]] = \
                        diag["anchors"].get(win["anchor"], 0) + 1
                    if size not in by_size:
                        continue
                    matches = []
                    details = {}
                    near = set()
                    for addr in by_size[size]:
                        status, why = verify_funclet_window(
                            orig_by_addr[addr], addr, sec, win["start"],
                            sym_addrs, defined, load_orig)
                        if status == "match":
                            matches.append(addr)
                            details[addr] = why
                        elif status == "reloc":
                            near.add(why)
                    if not matches:
                        # Near misses are per unmatched window (once per
                        # distinct reason), not per window x original
                        # pair, so counts read as window counts. A window
                        # that matched some original is not a near miss
                        # against the others.
                        for why in near:
                            diag["near_miss"][why] = \
                                diag["near_miss"].get(why, 0) + 1
                        # Per-symbol window counts: the raw reasons embed
                        # the implied target, so one symbol with many
                        # windows floods the top-15 and hides the rest.
                        syms = set()
                        for why in near:
                            m = re.match(r"(?:unresolved|ambiguous)-symbol:"
                                         r"(.+?)(?:->|$)", why)
                            if m:
                                syms.add(m.group(1))
                        for sym in syms:
                            diag["near_miss_by_symbol"][sym] = \
                                diag["near_miss_by_symbol"].get(sym, 0) + 1
                        continue
                    # Multiplicity: this window occurrence is its own
                    # instance even if the same parent/signature was
                    # already seen in another TU or section. The
                    # bipartite assignment below caps credits at the
                    # number of original copies of the pattern.
                    instances.append({
                        "matches": matches, "details": details,
                        "parent": win["parent"], "source": cand["source"],
                        "section": sec["name"],
                        "window_start": win["start"], "window_size": size,
                        "anchor": win["anchor"]})
        diag["instances"] += len(instances)

        # Maximum bipartite assignment instances -> original addresses
        # (augmenting paths; a greedy pass could starve an instance that
        # matches only one original when an earlier instance matching
        # several takes it first). Eligibility includes the optional
        # parent-address constraint from the config.
        ordered = sorted(instances,
                         key=lambda d: (d["source"], d["section"],
                                        d["window_start"],
                                        d["parent"] or ""))
        eligible = []
        for inst in ordered:
            addrs = []
            for addr in sorted(inst["matches"]):
                parent_addr = wanted[addr]
                if parent_addr is not None:
                    known = sym_addrs.get(inst["parent"] or "", ())
                    if len(known) != 1 or next(iter(known)) != parent_addr:
                        continue
                addrs.append(addr)
            eligible.append(addrs)
        owner = {}  # original address -> instance index

        def augment(i, seen):
            for addr in eligible[i]:
                if addr in seen:
                    continue
                seen.add(addr)
                if addr not in owner or augment(owner[addr], seen):
                    owner[addr] = i
                    return True
            return False

        for i in range(len(ordered)):
            augment(i, set())
        credited = set(owner)
        for addr in sorted(owner):
            inst = ordered[owner[addr]]
            if "(alias " in inst["details"][addr]:
                diag["alias_credits"] += 1
            credits.append({"target": target, "address": addr,
                            "source": inst["source"],
                            "section": inst["section"],
                            "parent": inst["parent"],
                            "window_start": inst["window_start"],
                            "window_size": inst["window_size"],
                            "anchor": inst["anchor"],
                            "detail": inst["details"][addr]})
        for addr in sorted(orig_by_addr):
            if addr not in credited:
                diag["uncredited"].append((target, addr))
    credits.sort(key=lambda c: (c["target"], c["address"]))
    return credits, diag


def run_cl(cl_exe, src_path, out_obj, flags, extra_includes=None):
    cmd = [cl_exe] + flags + [f"/Fo{out_obj}", src_path]
    if extra_includes:
        for inc in extra_includes:
            cmd.insert(1, f"/I{inc}")
    res = subprocess.run(cmd, capture_output=True, text=True)
    return res.returncode, res.stdout + res.stderr


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--cl", default="cl.exe", help="Path to cl.exe")
    ap.add_argument("--units", default=os.path.join(ROOT, "config", "units.csv"), help="Units CSV")
    ap.add_argument("--build-dir", default=os.path.join(ROOT, "build", "ci"), help="Temp build dir")
    ap.add_argument("--compile-only", action="store_true", help="Compile units only (skip byte comparison)")
    ap.add_argument("--strict-match", action="store_true", help="Exit nonzero if any mapped function mismatches")
    ap.add_argument("--flags", nargs="*", help="Override compiler flags")
    ap.add_argument("--funclets", default=os.path.join(ROOT, "config", "funclets.csv"),
                    help="EH funclet config CSV (target,address[,parent]); "
                         "inert when the file does not exist")
    args = ap.parse_args()

    os.makedirs(args.build_dir, exist_ok=True)
    flags = args.flags if args.flags else list(DEFAULT_VC71_FLAGS)
    if args.compile_only:
        flags = ["/nologo", "/c", "/W3", "/MT", "/EHsc", "/D_CRT_SECURE_NO_WARNINGS"]

    if not os.path.exists(args.units):
        print(f"Missing {args.units}", file=sys.stderr)
        sys.exit(1)

    rows = []
    with open(args.units, newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            rows.append(row)

    # Group by (target, source)
    by_unit = {}
    for r in rows:
        by_unit.setdefault((r["target"], r["source"], r.get("flags") or ""), []).append(r)

    # EH funclet allowance config: {target: {address: parent_or_None}}.
    funclet_config = {}
    if not args.compile_only and os.path.exists(args.funclets):
        with open(args.funclets, newline="", encoding="utf-8") as f:
            for row in csv.DictReader(f):
                if not row.get("target") or not row.get("address"):
                    continue
                parent = (row.get("parent") or "").strip()
                funclet_config.setdefault(row["target"], {})[
                    int(row["address"], 16)] = int(parent, 16) if parent else None
    funclet_candidates = []

    compile_failures = 0
    matched_count = 0
    total_checked = 0
    mismatches = 0

    for (target, src_rel, unit_flags), funcs in sorted(by_unit.items()):
        src_path = os.path.join(ROOT, src_rel)
        base_dir = ROOT if target == "samp-server" else os.path.join(ROOT, target)
        obj_name = src_rel.replace("/", "_").replace("\\", "_") + ".obj"
        out_obj = os.path.join(args.build_dir, obj_name)

        use_flags = flags + unit_flags.split() if unit_flags else flags
        print(f"[FLAGS] {src_rel}: {' '.join(use_flags)}")
        rc, out = run_cl(args.cl, src_path, out_obj, use_flags)
        if rc != 0:
            print(f"[FAIL COMPILE] {src_rel}\n{out}", file=sys.stderr)
            compile_failures += 1
            continue
        print(f"[COMPILED OK] {src_rel}")

        if args.compile_only:
            continue

        if target in funclet_config:
            sections, _symbols = parse_coff_sections(out_obj)
            funclet_candidates.append({"target": target, "source": src_rel,
                                       "sections": sections})

        coff_funcs = parse_coff_functions(out_obj)
        for r in funcs:
            addr = int(r["address"], 16)
            sym = r["symbol"]
            asm_path = os.path.join(base_dir, "asm", "text", f"func_{addr:08x}.s")
            if not os.path.exists(asm_path):
                print(f"  [SKIP] 0x{addr:08x} {sym}: missing {asm_path}")
                continue
            total_checked += 1
            # Match exact or substring if C++ mangled
            found = coff_funcs.get(sym)
            if not found:
                cands = [k for k in coff_funcs if sym in k]
                if len(cands) == 1:
                    found = coff_funcs[cands[0]]
            if not found:
                print(f"  [MISSING SYM] 0x{addr:08x} {sym} (avail: {list(coff_funcs.keys())[:5]})")
                mismatches += 1
                continue
            orig_bytes = load_asm_bytes(asm_path)
            ok, msg = compare_func_bytes(orig_bytes, found[0], found[1], addr, found[2])
            if ok:
                matched_count += 1
                print(f"  [MATCH]    0x{addr:08x} {sym}: {msg}")
            else:
                mismatches += 1
                print(f"  [MISMATCH] 0x{addr:08x} {sym}: {msg}")
                print(f"    orig: {orig_bytes.hex()}")
                print(f"    obj:  {found[0].hex()}")
                print(f"    relocs: {sorted(found[1])}")
                dir32 = {o: v for o, v in sorted(found[1].items()) if v[0] == 0x0006 and v[2] == found[2]}
                if dir32:
                    print(f"    dir32_same_sec: {dir32}")

    if not args.compile_only:
        print(f"\nByte-match summary: {matched_count}/{total_checked} matched, {mismatches} mismatched/missing")

    if funclet_config:
        sym_addrs_by_target = {}
        load_orig_by_target = {}
        unit_addrs_by_target = {}
        for target in funclet_config:
            base_dir = ROOT if target == "samp-server" else os.path.join(ROOT, target)
            sym_addrs_by_target[target] = build_symbol_addresses(rows, target, base_dir)
            unit_addrs_by_target[target] = {
                int(r["address"], 16) for r in rows if r["target"] == target}
            cache = {}

            def load_orig(addr, base_dir=base_dir, cache=cache):
                if addr not in cache:
                    asm_path = os.path.join(base_dir, "asm", "text",
                                            f"func_{addr:08x}.s")
                    cache[addr] = load_asm_bytes(asm_path) \
                        if os.path.exists(asm_path) else None
                return cache[addr]

            load_orig_by_target[target] = load_orig
        credits, diag = credit_funclets(funclet_config, funclet_candidates,
                                        sym_addrs_by_target,
                                        load_orig_by_target,
                                        unit_addrs_by_target)
        total_wanted = sum(len(v) for v in funclet_config.values())
        for c in credits:
            print(f"  [MATCH-FUNCLET] 0x{c['address']:08x} {c['target']} "
                  f"from {c['source']} section {c['section']} "
                  f"window @{c['window_start']}+{c['window_size']} "
                  f"({c['anchor']}) parent={c['parent']} "
                  f"relocs: {c['detail']}")
        print(f"Funclet summary: {len(credits)}/{total_wanted} credited "
              f"({diag['instances']} matched obj window occurrences, "
              f"{diag['alias_credits']} via symbol alias, "
              f"{diag['textx_sections']} .text$x sections seen)")
        if diag["textx_sizes"]:
            sizes = ", ".join(f"{size}B x{n}" for size, n in
                              sorted(diag["textx_sizes"].items()))
            print(f"  .text$x section sizes: {sizes}")
        if diag["window_sizes"]:
            sizes = ", ".join(f"{size}B x{n}" for size, n in
                              sorted(diag["window_sizes"].items()))
            print(f"  funclet window sizes: {sizes}")
        if diag["anchors"] or diag["symbol_kinds"]:
            anchors = ", ".join(f"{k} x{n}" for k, n in
                                sorted(diag["anchors"].items()))
            kinds = ", ".join(f"{k} x{n}" for k, n in
                              sorted(diag["symbol_kinds"].items()))
            print(f"  funclet windows by anchor: {anchors}; "
                  f"symbols in funclet sections: {kinds}; "
                  f"{diag['no_funclet_symbol_sections']} sections without "
                  f"a funclet symbol, {diag['alias_windows']} alias "
                  f"symbols, {diag['unanchored_prefix_sections']} sections "
                  f"with unanchored prefix bytes")
        for note in diag["skipped_config"]:
            print(f"  [FUNCLET-SKIP] {note}")
        for why, n in sorted(diag["near_miss"].items(),
                             key=lambda kv: -kv[1])[:15]:
            print(f"  [FUNCLET-NEAR-MISS] x{n} {why}")
        for sym, n in sorted(diag["near_miss_by_symbol"].items(),
                             key=lambda kv: -kv[1])[:15]:
            print(f"  [FUNCLET-NEAR-MISS-SYM] x{n} windows {sym}")
        if diag["uncredited"]:
            addrs = ", ".join(f"0x{a:08x}" for _t, a in diag["uncredited"])
            print(f"  [FUNCLET-UNCREDITED] {len(diag['uncredited'])}: {addrs}")

    if compile_failures > 0:
        sys.exit(1)
    if args.strict_match and mismatches > 0:
        sys.exit(1)


if __name__ == "__main__":
    main()
