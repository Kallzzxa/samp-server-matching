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
    entry offsets referenced by DIR32/DIR32NB relocations from the
    parent's EH tables into this section -- the UnwindMap/CatchBlock
    action pointers are the compiler's own funclet entry table, so each
    split window is anchored exactly like a funclet symbol. A table
    section qualifies by name (.rdata$x / __unwindtable$ / __catchsym$ /
    __ehfuncinfo$ symbols) or by associative-COMDAT parent equality with
    the .text$x section (same parent function). Entries at/after the
    __ehhandler are excluded, entries are deduplicated, and the first
    entry must be offset 0 or no split happens at all. No table entry,
    no split: arbitrary substrings still never count, and splitting only
    proposes windows -- exact bytes, relocation verification, and the
    bipartite cap remain the final arbiters of credit. The same split
    covers the prefix before the first funclet symbol when symbols
    exist but start above offset 0 (disjoint windows, so no physical
    funclet is counted twice). A defined target body may be a value-0
    COMDAT or a plain-.text slice at a nonzero offset; every definition
    in the obj is tried, each under its exact-byte criterion.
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
    identical funclet copies (not ICF-folded), and each distinct parent
    window occurrence is a distinct instance in the final link, so
    identical windows from different parents/TUs are NOT deduped by
    pattern. A maximum bipartite assignment pairs matched windows with
    distinct original funclet addresses, crediting min(original copies,
    distinct obj windows) per exact byte+relocation pattern and never
    more originals than exist; a multiplicity-capped original therefore
    needs another reproduced parent copy, not a checker change. The one
    dedup is by physical instance identity, because the checker compiles
    some sources several times under different flag variants and an
    external (COMDAT/inline) parent body can be emitted into many objs
    while the linker keeps exactly one copy: windows for the same
    parent slot from the same source, or for the same external parent
    slot from any source, are one instance (their matched-original sets
    are unioned, so the instance can still earn at most one credit).
    A static/unknown parent in another TU is a distinct instance, as
    are distinct parents with identical windows. Without this, one
    physical funclet counted in two flag-variant compiles (or in ten
    COMDAT copies) could credit two (or ten) distinct original
    addresses -- phantom multiplicity.

    Plain-.text sliced crediting: VC7.1 sometimes emits a function body
    into a shared plain .text section at a nonzero offset instead of its
    own /Gy COMDAT (dllexport and some static/anchored cases), so the
    value-0 COMDAT lookup reports MISSING SYM even though the exact body
    is in the obj. When (and only when) the exact symbol has no value-0
    COMDAT hit, a single exact definition at a nonzero offset in a code
    section named exactly ".text" is credited by slicing the section
    bytes at the symbol value. The slice extent is bounded by the next
    defined function symbol in the section (or the section end): bytes
    between the original size and that bound must be a short 0xCC
    alignment pad, and a slice that would cross the next defined
    function symbol is allowed only when the original tail beyond the
    bound is a short 0xCC pad. Duplicate exact definitions, relocation
    fields crossing the slice boundary or overlapping, unsupported
    relocation types, and non-pad trailing bytes all fail closed.
    Relocations are rebased to the slice; non-relocation bytes must be
    exact, and a relocation is verified exactly whenever its target is
    resolvable (in-slice same-section label/table, a symbol with known
    address(es) in units.csv/lib_matched.csv, or a declared alias) --
    an implied target that disagrees fails closed. Unresolvable targets
    (globals, imports, TU-local names) are masked, the same standard the
    COMDAT path has always applied. COMDAT value-0 lookup, substring
    fallback, and comparison are unchanged, except for one allowance
    shared with the sliced path: an original that is longer than the obj
    body only by a trailing run of 1..15 0xCC alignment-pad bytes (the
    0x004010d0 shape: obj 353 vs orig 356, code+table identical, tail
    cc cc cc) counts as exact. A longer pad or a non-0xCC tail never
    does; an obj longer than the original counts only under the SEH
    funclet-tail rule below.

    SEH funclet-tail extension (compare_seh_tail_extension): some CRT
    units (e.g. _realloc 0x004a1035) compile with the __finally funclet
    appended inside the parent symbol, while the original outlines it
    in a gap and calls it. Such a unit is credited only when the obj
    body is exactly [original parent bytes][funclet chunk(s)]: prefix
    non-relocation bytes exact, every same-section relocation verified
    exactly (internal target = parent address + offset), and the tail
    partitioned solely at offsets referenced from the prefix, each
    chunk anchored by a prefix reference whose original field implies
    an outlined-funclet address whose original bytes are exact against
    the chunk (plus at most a short 0xCC pad), chunk relocations
    verified the same way. Unreferenced tail bytes, a chunk with no
    original asm, disagreeing anchors, boundary-crossing or
    unsupported relocations all fail closed, so the path can only ever
    credit a body that is byte-for-byte the original parent plus its
    own outlined funclet(s) relocated in-symbol. Credit counts the
    parent address once; an outlined funclet that is also a units.csv
    row keeps its own separate credit (distinct address, no double
    count). __except filter/handler funclets referenced only from an
    SEH scope table in another section are NOT covered: without the
    original scope-table bytes there is no original field implying the
    funclet address, and deriving it by searching the original for
    matching bytes would be circular. Covering those needs original
    scope-table data (e.g. a config table of orig scope entries) so
    the DIR32/DIR32NB fields can be verified exactly like the call
    sites here. Checked batch 18 round 3: asm/ holds only .text
    function asm and config/ only CSV inventories (funclets.csv is
    exactly the 183 Unwind@ EH funclets of functions.csv; no .rdata,
    scope-table, or EH-table dump), so no exact scope-table anchoring
    is possible from repo data and none of the uncredited funclets is
    an SEH filter/handler -- they are C++ EH unwind funclets whose
    walls are parent-frame displacement or multiplicity.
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


INT3_PAD_MAX = 15  # alignment pad before a 16-byte-aligned next function


def _is_int3_pad(data):
    """True for a short trailing 0xCC alignment pad (1..15 bytes, all int3)."""
    return 0 < len(data) <= INT3_PAD_MAX and all(b == 0xCC for b in data)


def compare_func_bytes(orig_bytes, obj_bytes, relocs, func_addr=0, func_sec=0,
                       allow_int3_pad=False):
    """Compare compiled obj_bytes against orig_bytes, masking 4-byte COFF relocations.

    DIR32 relocations into the function's own section (jump-table entries,
    table-base references) are verified exactly instead of masked: the
    original dword must equal func_addr + target_symbol_value + obj addend.

    With allow_int3_pad, an original longer than the obj body only by a
    trailing 1..15-byte run of 0xCC (linker alignment pad after the
    COMDAT, e.g. 0x004010d0 obj=353 orig=356 tail cc cc cc) still counts
    as exact, provided every relocation lies fully inside the obj body.
    The default preserves the historical exact-size behaviour for every
    existing caller (funclet defined-target verification included); the
    main unit loop opts in explicitly.
    """
    pad = 0
    if len(orig_bytes) != len(obj_bytes):
        if allow_int3_pad and obj_bytes \
                and len(orig_bytes) > len(obj_bytes) \
                and _is_int3_pad(orig_bytes[len(obj_bytes):]) \
                and all(0 <= off and off + 4 <= len(obj_bytes)
                        for off in relocs):
            pad = len(orig_bytes) - len(obj_bytes)
            orig_bytes = orig_bytes[:len(obj_bytes)]
        else:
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
    if pad:
        return True, (f"exact match ({len(obj_bytes)} bytes + {pad} int3 pad, "
                      f"{len(relocs)} relocs)")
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
    """Return (windows, alias_count, split_info): anchored funclet windows.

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
    __ehhandler symbol (or be the whole section when there is none); a
    packed prefix is split at EH-table entry offsets only when the first
    entry is offset 0 (see eh_table_entries). The same split applies to
    the unanchored prefix before the first funclet symbol when symbols
    exist but start above offset 0: those windows are disjoint from the
    symbol-anchored ones, so they cannot double-count physical bytes.
    split_info is None unless the EH-table split was considered, else a
    dict with the entry list and whether the split was applied or
    rejected, for diagnostics.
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
    split_info = None
    if not funclet_syms:
        parent, _sym = funclet_parent_symbol(sec, sections)
        handler_offsets = [val for val, _n, _p in handler_syms if val > 0]
        if handler_offsets or not handler_syms:
            end = min(handler_offsets) if handler_offsets else data_len
            entries = eh_table_entries(sec, sections, end)
            split_info = {"entries": entries, "split": False,
                          "rejected_first_entry": False}
            if entries and entries[0] == 0:
                # Split the packed prefix at the EH tables' own funclet
                # entry offsets. The first entry must be the section
                # start: a table that does not reference offset 0 does
                # not describe this prefix from its beginning, so its
                # later entries are not trusted as anchors either.
                split_info["split"] = True
                bounds = entries + [end]
                for start, stop in zip(bounds, bounds[1:]):
                    if stop > start:
                        windows.append({"start": start, "end": stop,
                                        "symbol": None, "parent": parent,
                                        "anchor": "eh-table-reloc"})
            else:
                if entries:
                    split_info["rejected_first_entry"] = True
                windows.append({"start": 0, "end": end, "symbol": None,
                                "parent": parent,
                                "anchor": ("section-start+ehhandler"
                                           if handler_offsets
                                           else "whole-section")})
        # Handler symbol at offset 0 with no funclet symbol: the section
        # is a bare __ehhandler stub; there is no funclet window.
    elif windows and min(w["start"] for w in windows) > 0:
        # Funclet symbols exist but do not cover the section prefix:
        # split [0, first symbol) at EH-table entry offsets, under the
        # same first-entry-must-be-0 rule as the symbol-less case. The
        # prefix windows end at the first symbol offset and are
        # disjoint from every symbol-anchored window, so multiplicity
        # still counts each physical funclet once. Without a table
        # entry at offset 0 the prefix stays unanchored and earns
        # nothing, exactly as before.
        first = min(w["start"] for w in windows)
        parent = next(w["parent"] for w in windows
                      if w["start"] == first)
        entries = eh_table_entries(sec, sections, first)
        split_info = {"entries": entries, "split": False,
                      "rejected_first_entry": False}
        if entries and entries[0] == 0:
            split_info["split"] = True
            bounds = entries + [first]
            for start, stop in zip(bounds, bounds[1:]):
                if stop > start:
                    windows.append({"start": start, "end": stop,
                                    "symbol": None, "parent": parent,
                                    "anchor": "eh-table-reloc"})
        elif entries:
            split_info["rejected_first_entry"] = True
    return windows, aliases, split_info


def _is_eh_table_section(other, sec):
    """True if other can hold sec's EH tables.

    Either it is named like one (.rdata$x, or it defines an
    __unwindtable$/__catchsym$/__ehfuncinfo$/__tryblocktable$ symbol),
    or it is an associative COMDAT belonging to the same parent
    function section as sec (both .rdata$x tables and the .text$x
    funclets attach to the parent via IMAGE_COMDAT_SELECT_ASSOCIATIVE,
    so equal assoc_index means same parent regardless of section name).
    A plain .rdata vftable/RTTI section satisfies neither and its
    pointers into .text$x never anchor a window.
    """
    if other["name"].startswith(".rdata$x") or any(
            EH_TABLE_SYMBOL_RE.match(name)
            for name, _val, _sclass in other["symbols"]):
        return True
    return other["assoc_index"] is not None \
        and sec["assoc_index"] is not None \
        and other["assoc_index"] == sec["assoc_index"]


def eh_table_entries(sec, sections, limit):
    """Funclet entry offsets into sec referenced by EH table relocations.

    VC7.1 stores each unwind/catch funclet address as an action pointer
    in the parent's EH tables. The relocation target is usually the
    .text$x section symbol (value 0) plus an addend equal to the funclet
    offset, so the effective offset is symbol value + signed addend.
    Only non-code EH-table sections count (see _is_eh_table_section):
    a vftable/RTTI/jump-table pointer in plain .rdata into .text$x is
    not a funclet entry declaration and must not anchor a window.
    DIR32 (0x0006) and DIR32NB (0x0002) are both accepted -- the addend
    carries the section offset either way; the image-base subtraction
    of DIR32NB happens at link time and does not change the offset.
    Entries at/after the __ehhandler (limit) are excluded, duplicates
    collapse, and the result is sorted. Splitting only proposes
    windows; credit still requires exact bytes and verified relocations.
    """
    entries = set()
    for other in sections:
        if other["index"] == sec["index"] or other["chars"] & 0x20:
            continue
        if not _is_eh_table_section(other, sec):
            continue
        for off, (rtype, _name, sym_val, sym_sec) in other["relocs"].items():
            if rtype not in (0x0006, 0x0002) or sym_sec != sec["index"]:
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
    # The real RakNet symbol for the same dtor (src/raknet BitStream.cpp
    # body matches the 0x0044d9b0 layout exactly); RakNet TUs emit
    # funclets relocating to this name, previously unresolved (x47
    # near-miss windows, funclets 0x004b1bcb/0x004b1c00 capped).
    (re.compile(r"^\?\?1BitStream@RakNet@@QAE@XZ$"),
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
    (re.compile(r"^\?\?1CBase0045C840x@@QAE@XZ$"),
     "??1CUnk0045C840@@QAE@XZ"),
    # CVec0045C840 is the +4 member of 0x0045c840; its dtor body is
    # 0x0045b9a0 (funclet 0x004b10b0 jmp there), not 0x0045c840 itself.
    (re.compile(r"^\?\?1CVec0045C840@@QAE@XZ$"),
     "?Free@CUnk0045B9A0@@QAEXXZ"),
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
    # Real RakNet CSHA1 virtual dtor, same body as CSha1 above.
    (re.compile(r"^\?\?1CSHA1@RakNet@@UAE@XZ$"),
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
    # Batch 17 round 5 funclet analysis: each TU-local base/member dtor
    # below is tail-called by its matched parent at the canonical body,
    # and near-miss funclet windows referencing the renamed symbol exist
    # in the R4 log. Canonicals are matched units (0x0045c710,
    # 0x0045bc40, 0x0044ee00, 0x00462950) or the lib_matched
    # std::exception dtor (0x004a241b); credit still requires the
    # original relocation field to imply exactly that address.
    # CBase0044EA80 / CQueue0045D840 are robustness rows (no credit
    # expected yet); CExcBase19 is the identity rename of
    # std::exception's virtual dtor.
    (re.compile(r"^\?\?1CBase0044E6A0@@QAE@XZ$"),
     "?Wrap@CUnk0045C710@@QAEHXZ"),
    (re.compile(r"^\?\?1CBase0044EB80@@QAE@XZ$"),
     "?Free@CUnk0045BC40@@QAEXXZ"),
    (re.compile(r"^\?\?1CBase0044EE10@@UAE@XZ$"),
     "??1CUnk0044EE00@@UAE@XZ"),
    (re.compile(r"^\?\?1CSha38@@QAE@XZ$"),
     "??1CUnk00462950@@UAE@XZ"),
    (re.compile(r"^\?\?1CBase0044EA80@@QAE@XZ$"),
     "?Free@CUnk0045BC40@@QAEXXZ"),
    (re.compile(r"^\?\?1CExcBase19@@UAE@XZ$"),
     "??1exception@@UAE@XZ"),
    (re.compile(r"^\?\?1CQueue0045D840@@QAE@XZ$"),
     "?Free@CUnk0045BC40@@QAEXXZ"),
    # Batch 17 round 6 funclet analysis (47 uncredited classified by
    # true EH parent): TU-local member dtors of matched parents
    # (smallfuncs38 CRak38 dtor 0x00458230, smallfuncs31 ctor/dtor
    # 0x0045f3b0/0x00460940, smallfuncs18 0x0044fdb0/0x0044fe10).
    # Near-miss windows prove member offset/disp exact; only the dtor
    # symbol was unresolved. Canonicals are matched units; credit
    # still requires the original field to imply exactly that address.
    (re.compile(r"^\?\?1CMap38@@QAE@XZ$"),
     "??1CUnk00453DE0@@QAE@XZ"),
    (re.compile(r"^\?\?1CMutex38@@QAE@XZ$"),
     "?Wrap@CUnk00462990@@QAEXXZ"),
    (re.compile(r"^\?\?1CVec38@@QAE@XZ$"),
     "?Free@CUnk0045B9A0@@QAEXXZ"),
    (re.compile(r"^\?\?1CSub450990@@QAE@XZ$"),
     "?ClearList@CUnk00450A10@@QAEXXZ"),
    (re.compile(r"^\?\?1CSub450B90@@QAE@XZ$"),
     "?ClearList@CUnk00450C00@@QAEXXZ"),
    (re.compile(r"^\?\?1CSub460A60@@QAE@XZ$"),
     "?Wrap@CUnk00460B00@@QAEHXZ"),
    (re.compile(r"^\?\?1CSub4522A0@@QAE@XZ$"),
     "?Thunk00453DD0@@YAXXZ"),
    (re.compile(r"^\?\?1CSub4522A0M@@QAE@XZ$"),
     "?Thunk00453DD0@@YAXXZ"),
    (re.compile(r"^\?\?1CList38@@QAE@XZ$"),
     "?Clear@CUnk00450DC0@@QAEXXZ"),
    (re.compile(r"^\?\?1CQueue38@@QAE@XZ$"),
     "?Free@CUnk0045BC40@@QAEXXZ"),
    (re.compile(r"^\?\?1CSub0044EA10@@QAE@XZ$"),
     "?Free@CUnk0045BC40@@QAEXXZ"),
    (re.compile(r"^\?\?1CSub0045F2E0@@QAE@XZ$"),
     "??1CUnk0045F310@@QAE@XZ"),
    (re.compile(r"^\?\?1CSub0045D760@@QAE@XZ$"),
     "??1CUnk0045F360@@QAE@XZ"),
    (re.compile(r"^\?\?1CSub0045D790@@QAE@XZ$"),
     "??1CUnk0045D510@@QAE@XZ"),
    (re.compile(r"^\?\?1CSub0044D8D0@@QAE@XZ$"),
     "?Free@CUnk0044D9B0@@QAEXXZ"),
    (re.compile(r"^\?\?1CSub0045B3C0@@QAE@XZ$"),
     "?Free@CUnk0045BC40@@QAEXXZ"),
    (re.compile(r"^\?\?1CSub004637D0@@QAE@XZ$"),
     "?Thunk00463800@@YAXXZ"),
    (re.compile(r"^\?\?1CSub0045BC60B@@QAE@XZ$"),
     "?Free@CUnk0045B9A0@@QAEXXZ"),
    (re.compile(r"^\?\?1CSub0044EA80@@QAE@XZ$"),
     "??1CUnk0044EB80@@QAE@XZ"),
    # CSub0045BC60 is the +0 member; matched dtor 0x00460940 ends
    # calling 0x0045b9a0 at this+0 (not 0x0045bc40 despite the name).
    (re.compile(r"^\?\?1CSub0045BC60@@QAE@XZ$"),
     "?Free@CUnk0045B9A0@@QAEXXZ"),
    (re.compile(r"^\?\?1CMem100044FDB0@@QAE@XZ$"),
     "??1CUnk0045F3B0@@QAE@XZ"),
    (re.compile(r"^\?\?1CMem7840044FDB0@@QAE@XZ$"),
     "?Free@CUnk0044D9B0@@QAEXXZ"),
    (re.compile(r"^\?\?1CBase00463450@@QAE@XZ$"),
     "??1CUnk00463360@@QAE@XZ"),
    # CStrExc19 dtor is defined inline in smallfuncs19; the alias is
    # reached through the defined-target fallback below.
    (re.compile(r"^\?\?1CStrExc19@@QAE@XZ$"),
     "?Clear@CUnk00490740@@QAEXXZ"),
    # Batch 17 round 7: smallfuncs22 CStr22 is the TU-local std::string
    # rename (VC7.1 layout fixed this round); its dtor body is the
    # matched string clear at 0x00490740, same as CStr46/CStrExc19.
    (re.compile(r"^\?\?1CStr22@@QAE@XZ$"),
     "?Clear@CUnk00490740@@QAEXXZ"),
    # Batch 19 round 1: smallfuncs22 CStr00481450 base-split string
    # rename; dtor body is the matched string clear at 0x00490740.
    (re.compile(r"^\?\?1CStr00481450@@QAE@XZ$"),
     "?Clear@CUnk00490740@@QAEXXZ"),
    # Batch 18 round 1: compiler-generated / standard-library symbols
    # whose bodies are matched units under TU-local fake names. The
    # two uncredited eh_vector funclets (0x004b0eef, 0x004b11e4) push
    # the element dtor (DIR32) and call eh_vector_destructor_iterator
    # (REL32 to 0x004a18a8); VC7.1 emits that call as ??_M, which had
    # no alias, so an exact window could only fail as
    # unresolved-symbol. Round 2 spelling fix: the compiler-generated
    # symbol is ??_M@YGXPAXIHP6EX0@Z@Z -- the element-dtor pointer is
    # __thiscall (E), as the round-1 CI near misses showed
    # (unresolved-symbol x4). The canonical unit symbol keeps the I
    # (__fastcall) spelling because smallfuncs36 declares its fake
    # Func004A18A8 with a __fastcall dtor-pointer typedef; that only
    # changes the fake name, not the matched body at 0x004a18a8, and
    # the alias lookup must use the units.csv spelling verbatim.
    # Signature is otherwise identical (stdcall void(void *,
    # unsigned int, int, dtor)). operator
    # delete[] (??_V) is the same 5-byte jmp-to-free thunk as operator
    # delete at 0x004a1368 in this binary, and the Dinkumware
    # basic_string<char> dtor body is the matched string clear at
    # 0x00490740 (both allocator-namespace back-reference spellings
    # denote the same type; a spelling VC7.1 never emits is inert).
    # CStrC41 / CStr0049B860 are TU-local string renames with inline
    # _Tidy-lite dtors, reached through the defined-target fallback
    # like CStrExc19. Every rule still requires the original field to
    # imply exactly the canonical address.
    (re.compile(r"^\?\?_M@YGXPAXIHP6EX0@Z@Z$"),
     "?Func004A18A8@@YGXPAXIHP6IX0@Z@Z"),
    (re.compile(r"^\?\?_V@YAXPAX@Z$"),
     "?Func004A1368@@YAXPAX@Z"),
    (re.compile(r"^\?\?1\?\$basic_string@DU\?\$char_traits@D@std@@"
                r"V\?\$allocator@D@2@@std@@QAE@XZ$"),
     "?Clear@CUnk00490740@@QAEXXZ"),
    (re.compile(r"^\?\?1\?\$basic_string@DU\?\$char_traits@D@std@@"
                r"V\?\$allocator@D@std@@@std@@QAE@XZ$"),
     "?Clear@CUnk00490740@@QAEXXZ"),
    (re.compile(r"^\?\?1CStrC41@@QAE@XZ$"),
     "?Clear@CUnk00490740@@QAEXXZ"),
    (re.compile(r"^\?\?1CStr0049B860@@QAE@XZ$"),
     "?Clear@CUnk00490740@@QAEXXZ"),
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


def _is_defined_function_symbol(name, sclass):
    """True for a symbol that can bound a plain-.text function slice.

    Section symbols (.text), $L jump-table labels, and EH funclet/handler
    symbols live inside or beside a function body and must not bound it;
    every other EXTERNAL/STATIC definition in the section is treated as
    a neighbouring function for extent purposes (fail closed: an unknown
    neighbour only ever shrinks the creditable slice).
    """
    if sclass not in (2, 3):  # EXTERNAL or STATIC
        return False
    if name.startswith((".", "$")):
        return False
    if FUNCLET_SYMBOL_RE.match(name) or EHHANDLER_SYMBOL_RE.match(name):
        return False
    return True


def find_sliced_candidate(sections, symbol):
    """Locate an exact plain-.text nonzero-offset definition of symbol.

    Returns (candidate, error): candidate is {"section": sec,
    "offset": value} for the single creditable definition, or None.
    error is a fail-closed reason string when exact definitions exist
    but are ambiguous (more than one code-section definition -- the
    caller must not fall back to a substring guess), else None when the
    symbol simply has no sliced definition (absent, value-0 COMDAT
    handled by the caller, or defined only in a non-.text section such
    as .text$x, which is never sliced).
    """
    definitions = []
    for sec in sections:
        if not sec["chars"] & 0x20 or not sec["bytes"]:  # CNT_CODE
            continue
        for name, val, sclass in sec["symbols"]:
            if name == symbol and sclass in (2, 3):
                definitions.append((sec, val))
    if len(definitions) > 1:
        where = ", ".join(f"{sec['name']}+0x{val:x}"
                           for sec, val in definitions)
        return None, f"ambiguous duplicate definitions of {symbol}: {where}"
    if len(definitions) == 1:
        sec, val = definitions[0]
        if sec["name"] == ".text" and val > 0:
            return {"section": sec, "offset": val}, None
    return None, None


def missing_symbol_diagnostics(sections, symbol):
    """Extra MISSING SYM context: where the exact name is defined, if
    anywhere non-creditable, and plain-.text symbols sharing its
    pre-@@ core (the usual mangling-typo shape, e.g. units
    ?Func00420180@@YAXX@Z vs obj ?Func00420180@@YAXXZ). Diagnostics
    only; never used for crediting."""
    notes = []
    for sec in sections:
        if not sec["chars"] & 0x20:
            continue
        for name, val, sclass in sec["symbols"]:
            if name == symbol and sclass in (2, 3):
                notes.append(f"defined {sec['name']}+0x{val:x} (not sliced)")
    core = symbol.split("@@", 1)[0]
    similar = []
    for sec in sections:
        if sec["name"] != ".text" or not sec["chars"] & 0x20:
            continue
        for name, val, sclass in sec["symbols"]:
            if val > 0 and name != symbol \
                    and _is_defined_function_symbol(name, sclass) \
                    and name.split("@@", 1)[0] == core \
                    and name not in similar:
                similar.append(name)
    if similar:
        notes.append("similar .text symbols: " + ", ".join(similar[:5]))
    return "; ".join(notes)


def compare_sliced_function(orig_bytes, func_addr, sec, start, sym_addrs=None):
    """Verify a plain-.text slice sec["bytes"][start:...] against orig.

    Returns (ok, message, slice_bytes, rebased_reloc_offsets). The slice
    length is the original size, bounded by the next defined function
    symbol in the section (or the section end) as described in the
    module docstring; every ambiguity fails closed with a reason the
    coordinator can act on. Relocation offsets are rebased by -start;
    fields crossing either slice boundary, overlapping fields, and
    relocation types other than DIR32/REL32 fail closed. A relocation
    whose target resolves (in-slice same-section label/table base,
    known address set, declared alias) must imply exactly that target
    from the original field; unresolvable targets are masked, matching
    the COMDAT path's standard.
    """
    sym_addrs = sym_addrs or {}
    data = sec["bytes"]
    size = len(orig_bytes)
    if sec["name"] != ".text" or not sec["chars"] & 0x20:
        return False, f"not a plain .text code section ({sec['name']})", b"", []
    if not 0 <= start < len(data) or size == 0:
        return False, (f"slice start 0x{start:x} outside section "
                       f"({len(data)} bytes) or empty original"), b"", []

    neighbours = [(val, name) for name, val, sclass in sec["symbols"]
                  if _is_defined_function_symbol(name, sclass)
                  and start < val <= len(data)]
    next_offset, next_name = min(neighbours) if neighbours \
        else (len(data), None)
    extent = next_offset - start
    notes = []
    if extent >= size:
        length = size
        trailing = data[start + size:next_offset]
        if trailing:
            if not _is_int3_pad(trailing):
                bound = f"next symbol {next_name}" if next_name \
                    else "section end"
                return False, (f"{len(trailing)} trailing bytes before "
                               f"{bound} are not an int3 pad "
                               f"(extent {extent} vs orig {size})"), \
                    data[start:start + size], []
            notes.append(f"+{len(trailing)} obj int3 pad")
    else:
        # The slice would cross the next defined function symbol. Only
        # the alignment-pad shape is creditable: the obj body ends where
        # the next function starts and the original tail beyond it is
        # pure 0xCC pad. Any code in that tail means the obj function is
        # shorter than the original (or the extent is not this function).
        if not _is_int3_pad(orig_bytes[extent:]):
            return False, (f"slice crosses next defined symbol "
                           f"{next_name}@+0x{next_offset:x} "
                           f"(extent {extent} < orig {size}, original "
                           f"tail is not an int3 pad)"), \
                data[start:next_offset], []
        length = extent
        notes.append(f"+{size - extent} orig int3 pad")
    obj_bytes = data[start:start + length]
    if len(obj_bytes) != length:
        return False, "slice runs past section bytes", obj_bytes, []

    relocs = {}
    for off, reloc in sec["relocs"].items():
        if off < start < off + 4:
            return False, f"relocation at +0x{off:x} crosses slice start", \
                obj_bytes, []
        if off < start + length < off + 4:
            return False, (f"relocation at +0x{off - start:x} crosses "
                           f"slice end"), obj_bytes, []
        if start <= off < start + length:
            relocs[off - start] = reloc
        elif length == size and start + length <= off < next_offset:
            # A fixup inside what would have to be alignment pad: the
            # trailing bytes are data/table, not pad. Fail closed. (In
            # the orig-int3-pad case, relocations at/after the next
            # symbol belong to that function and are ignored.)
            return False, (f"relocation at +0x{off - start:x} inside "
                           f"trailing pad region"), obj_bytes, []
    offs = sorted(relocs)
    for a, b in zip(offs, offs[1:]):
        if b < a + 4:
            return False, f"overlapping relocations at +0x{a:x}/+0x{b:x}", \
                obj_bytes, sorted(relocs)

    verified = 0
    for off in offs:
        rtype, sym_name, sym_val, sym_sec = relocs[off]
        if rtype not in (0x0006, 0x0014):  # DIR32, REL32 only
            return False, (f"unsupported relocation type 0x{rtype:04x} "
                           f"at +0x{off:x} ({sym_name})"), \
                obj_bytes, sorted(relocs)
        addend = struct.unpack_from("<i", obj_bytes, off)[0]
        orig_field = struct.unpack_from("<I", orig_bytes, off)[0]
        if rtype == 0x0014:  # REL32, VC7.1 addend convention (see funclets)
            implied = (func_addr + off + 4
                       + struct.unpack_from("<i", orig_bytes, off)[0]
                       - addend) & 0xFFFFFFFF
        else:  # DIR32
            implied = (orig_field - addend) & 0xFFFFFFFF
        if sym_sec == sec["index"] and length == size:
            target_off = sym_val + addend \
                if rtype == 0x0006 and sym_name == sec["name"] else sym_val
            if start + length <= target_off < next_offset:
                return False, (f"relocation at +0x{off:x} targets the "
                               f"trailing pad region ({sym_name})"), \
                    obj_bytes, sorted(relocs)
        expected = None
        if sym_sec == sec["index"] and sym_name == sec["name"]:
            # Section-symbol base: the addend carries the target offset
            # within the section (jump-table base). Only an in-slice
            # table is verifiable; a table in the trailing region was
            # already rejected above, anything further is masked like
            # an unresolvable external.
            if rtype == 0x0006 and start <= sym_val + addend < start + length:
                expected = {(func_addr + sym_val - start) & 0xFFFFFFFF}
        elif sym_sec == sec["index"] \
                and start <= sym_val < start + length \
                and sym_name not in sym_addrs:
            # In-slice label (jump table) or same-offset alias: its
            # original address is func_addr plus its slice offset.
            expected = {(func_addr + sym_val - start) & 0xFFFFFFFF}
        elif sym_addrs.get(sym_name):
            # Known address(es): units.csv/lib_matched.csv. The implied
            # target must be one of them exactly; a symbol known at
            # several addresses (inline copies) passes only on a hit.
            expected = sym_addrs[sym_name]
        else:
            target, _canonical = resolve_funclet_alias(sym_name, sym_addrs)
            if target is not None:
                expected = {target}
        if expected is not None:
            if implied not in expected:
                want = "/".join(f"0x{a:08x}" for a in sorted(expected))
                return False, (f"relocation target mismatch at +0x{off:x}: "
                               f"{sym_name} known={want} "
                               f"orig implies 0x{implied:08x}"), \
                    obj_bytes, sorted(relocs)
            verified += 1

    diffs = []
    skip_until = -1
    for i in range(length):
        if i in relocs:
            skip_until = i + 4
        if i < skip_until:
            continue
        if orig_bytes[i] != obj_bytes[i]:
            diffs.append((i, orig_bytes[i], obj_bytes[i]))
            if len(diffs) >= 8:
                break
    if diffs:
        dstr = ", ".join(f"+0x{pos:x}: orig={o:02x} obj={c:02x}"
                         for pos, o, c in diffs[:4])
        return False, f"byte mismatch ({dstr})", obj_bytes, sorted(relocs)
    note = (" " + ", ".join(notes)) if notes else ""
    return True, (f"exact match ({length} bytes{note}, {len(relocs)} relocs "
                  f"[{verified} verified], sliced .text+0x{start:x})"), \
        obj_bytes, sorted(relocs)


def _defined_target_exact(definitions, implied, sym_addrs, load_orig_at):
    """True if any obj definition's bytes are exact at the implied target.

    definitions is [(section, offset)] for one symbol name in one obj.
    A value-0 definition is a COMDAT body compared whole (the normal
    [MATCH] criterion, int3-pad allowance included); a nonzero offset
    in a plain .text section is compared as a slice under the same
    fail-closed rules as sliced unit crediting (extent bounded by the
    next defined symbol, relocations rebased and verified whenever
    resolvable). A nonzero offset anywhere else (e.g. inside a .text$x
    funclet section) is never a definition body and is skipped. Every
    definition is tried: an obj can carry both a COMDAT copy and a
    plain-.text copy of one inline dtor, and keeping only the first
    (the old behaviour) could reject a window whose other copy is
    exact. No definition exact means no identity is proven here; the
    caller may still try a declared alias.
    """
    orig_target = load_orig_at(implied)
    if orig_target is None:
        return False
    for def_sec, def_off in definitions:
        if def_off == 0:
            def_relocs = {off: (rtype, sym_val, sym_sec)
                          for off, (rtype, _name, sym_val, sym_sec)
                          in def_sec["relocs"].items()}
            if compare_func_bytes(orig_target, def_sec["bytes"],
                                  def_relocs, implied, def_sec["index"],
                                  allow_int3_pad=True)[0]:
                return True
        if def_sec["name"] == ".text":
            # Also covers a value-0 definition in a shared plain .text
            # section (whole-section compare above cannot match there;
            # the slice extent is bounded by the next defined symbol).
            if compare_sliced_function(orig_target, implied, def_sec,
                                       def_off, sym_addrs)[0]:
                return True
    return False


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
        elif sym_name in defined and _defined_target_exact(
                defined[sym_name], implied, sym_addrs, load_orig_at):
            # Defined in this obj (e.g. inline dtor under a TU-local fake
            # name): identity is proven by exact bytes at the implied
            # target, under the same criterion as a normal [MATCH]
            # (COMDAT whole-body or plain-.text slice; see
            # _defined_target_exact).
            target = implied
        elif len(sym_addrs.get(sym_name, ())) == 1:
            # An explicit units/lib entry wins over both a non-exact
            # local definition and any alias: a canonical symbol whose
            # own TU body is not exact yet still verifies by its known
            # address, exactly as it would from any other TU.
            target = next(iter(sym_addrs[sym_name]))
            via = ""
        elif sym_name in defined:
            # Defined inline under a TU-local name whose body is not
            # the original target (e.g. string clear): a declared
            # alias may still anchor the identity. Fail closed the
            # same way: alias target must equal the implied address.
            target, canonical = resolve_funclet_alias(sym_name, sym_addrs)
            if target is None or target != implied:
                return "reloc", (f"defined-target-bytes:{sym_name}"
                                 f"->0x{implied:08x}")
            via = f" (alias {canonical})"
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


def _reloc_implied(orig_field_bytes, base_addr, off_in_base, rtype, addend):
    """Address of the relocation target symbol implied by an orig field.

    REL32 (VC7.1 addend convention, as in verify_funclet_window):
    target = field_addr + 4 + orig_field - addend.
    DIR32: target = orig_field - addend.
    For a same-section symbol the effective target offset is
    sym_val + addend (label value, or section symbol plus addend), and
    the address the original field points at for that effective offset
    is implied + addend (REL32) resp. the field itself (DIR32); the
    caller adds that correction where it needs the effective address.
    """
    if rtype == 0x0014:  # REL32
        return (base_addr + off_in_base + 4
                + struct.unpack_from("<i", orig_field_bytes, 0)[0]
                - addend) & 0xFFFFFFFF
    return (struct.unpack_from("<I", orig_field_bytes, 0)[0]
            - addend) & 0xFFFFFFFF


def compare_seh_tail_extension(orig_bytes, func_addr, sec, sym_addrs=None,
                               load_orig_at=None):
    """Verify obj body == orig parent bytes + in-symbol SEH funclet tail.

    sec is the value-0 COMDAT section dict for the unit; its bytes must
    be longer than orig_bytes, with the first len(orig_bytes) bytes the
    exact parent (non-relocation bytes exact, same-section relocations
    verified exactly, resolvable external targets verified exactly,
    unresolvable externals masked -- the COMDAT standard) and the
    remaining tail partitioned into funclet chunks at exactly the
    offsets referenced by same-section relocations from the prefix.
    The first chunk must start at len(orig_bytes) (no unreferenced
    tail bytes), every prefix reference to a chunk must imply the same
    outlined-funclet address from its original field, that address
    must lie outside the parent, and the original bytes there
    (load_orig_at) must equal the chunk bytes except for at most a
    trailing 1..15-byte 0xCC pad, with chunk relocations verified
    exactly (same-section targets placed in parent/chunk coordinates,
    resolvable externals by known address/alias). Anything else --
    crossing/overlapping/unsupported relocations, a reference into a
    chunk pad, a missing original funclet, disagreeing anchors --
    fails closed. Returns (ok, message).
    """
    sym_addrs = sym_addrs or {}
    if load_orig_at is None:
        return False, "seh-tail: no original-byte loader"
    obj = sec["bytes"]
    prefix_len = len(orig_bytes)
    if not sec["chars"] & 0x20 or sec["name"].startswith(".text$x"):
        return False, f"seh-tail: not a parent code section ({sec['name']})"
    if prefix_len == 0 or len(obj) <= prefix_len:
        return False, (f"seh-tail: obj={len(obj)} not longer than "
                       f"orig={prefix_len}")
    relocs = sec["relocs"]
    offs = sorted(relocs)
    for off in offs:
        if off < 0 or off + 4 > len(obj):
            return False, f"seh-tail: relocation at +0x{off:x} outside body"
        if off < prefix_len < off + 4:
            return False, (f"seh-tail: relocation at +0x{off:x} crosses "
                           f"parent/tail boundary")
        if relocs[off][0] not in (0x0006, 0x0014):
            return False, (f"seh-tail: unsupported relocation type "
                           f"0x{relocs[off][0]:04x} at +0x{off:x} "
                           f"({relocs[off][1]})")
    for a, b in zip(offs, offs[1:]):
        if b < a + 4:
            return False, f"seh-tail: overlapping relocations +0x{a:x}/+0x{b:x}"

    def external_ok(off, rtype, sym_name, addend, orig_field, base, rel_off):
        """(ok, verified) for a non-same-section relocation."""
        implied = _reloc_implied(orig_field, base, rel_off, rtype, addend)
        expected = sym_addrs.get(sym_name)
        if not expected:
            target, _canonical = resolve_funclet_alias(sym_name, sym_addrs)
            expected = {target} if target is not None else None
        if expected is None:
            return True, False  # masked, the COMDAT standard
        if implied not in expected:
            want = "/".join(f"0x{a:08x}" for a in sorted(expected))
            return False, (f"seh-tail: relocation target mismatch at "
                           f"+0x{off:x}: {sym_name} known={want} "
                           f"orig implies 0x{implied:08x}")
        return True, True

    def effective_addr(orig_field, base, rel_off, rtype, addend):
        """Address the orig field points at for eff = sym_val + addend."""
        if rtype == 0x0014:
            return (_reloc_implied(orig_field, base, rel_off, rtype, addend)
                    + addend) & 0xFFFFFFFF
        return struct.unpack_from("<I", orig_field, 0)[0]

    # Prefix: exact bytes; same-section refs into the tail anchor chunks.
    verified = 0
    tail_refs = {}  # chunk start offset -> set of implied funclet addrs
    for off in offs:
        if off >= prefix_len:
            continue
        rtype, sym_name, sym_val, sym_sec = relocs[off]
        addend = struct.unpack_from("<i", obj, off)[0]
        orig_field = orig_bytes[off:off + 4]
        if sym_sec == sec["index"]:
            eff = sym_val + addend
            if not 0 <= eff < len(obj):
                return False, (f"seh-tail: same-section target "
                               f"+0x{eff:x} outside body at +0x{off:x}")
            implied_eff = effective_addr(orig_field, func_addr, off,
                                         rtype, addend)
            if eff < prefix_len:
                if implied_eff != (func_addr + eff) & 0xFFFFFFFF:
                    return False, (f"seh-tail: internal target mismatch "
                                   f"at +0x{off:x}: orig implies "
                                   f"0x{implied_eff:08x}, expected "
                                   f"0x{(func_addr + eff) & 0xFFFFFFFF:08x}")
                verified += 1
            else:
                tail_refs.setdefault(eff, set()).add(implied_eff)
        else:
            ok, ver = external_ok(off, rtype, sym_name, addend, orig_field,
                                  func_addr, off)
            if not ok:
                return False, ver
            verified += bool(ver)
    skip_until = -1
    for i in range(prefix_len):
        if i in relocs:
            skip_until = i + 4
        if i < skip_until:
            continue
        if orig_bytes[i] != obj[i]:
            return False, (f"seh-tail: prefix byte mismatch at +0x{i:x}: "
                           f"orig={orig_bytes[i]:02x} obj={obj[i]:02x}")

    starts = sorted(tail_refs)
    if not starts:
        # B20R47: contiguous catch-funclet tail. A C++ catch handler
        # is referenced only from the EH scope table (another
        # section), so no prefix relocation anchors it -- e.g.
        # _Tree::_Buynode 0x004910c0 (114B hot path, ret 0x14 at
        # +0x72) whose Catch@00491132 (21B: deallocate [ebp-0x14] +
        # rethrow) sits immediately after the parent in the orig
        # binary, exactly where VC7.1 emits it inside the obj
        # symbol (136B = 114 + 21 + int3 pad). The orig obj body
        # was likewise one symbol; only the disassembly split the
        # catch out, so no source/instantiation context can shrink
        # it (40 inert doses). Anchor the tail at the parent end
        # itself -- not by searching for matching bytes -- and let
        # the chunk verification below require the tail to equal
        # the original bytes at func_addr+prefix_len exactly (plus
        # int3 pad, relocations verified/masked as usual). No orig
        # bytes there, or any byte disagreement, still fails closed.
        if load_orig_at(func_addr + prefix_len) is not None:
            starts = [prefix_len]
            tail_refs[prefix_len] = {func_addr + prefix_len}
    if not starts or starts[0] != prefix_len:
        return False, ("seh-tail: tail not anchored at parent end "
                       f"(referenced offsets: "
                       f"{[hex(s) for s in starts] or 'none'}, "
                       f"parent ends +0x{prefix_len:x})")
    chunks = []  # (start, end, funclet_addr, orig_chunk_bytes)
    for start, end in zip(starts, starts[1:] + [len(obj)]):
        implied = tail_refs[start]
        if len(implied) != 1:
            return False, (f"seh-tail: chunk +0x{start:x} anchors "
                           f"disagree: "
                           f"{sorted(hex(a) for a in implied)}")
        funclet_addr = next(iter(implied))
        if func_addr <= funclet_addr < func_addr + prefix_len:
            return False, (f"seh-tail: chunk +0x{start:x} implies "
                           f"0x{funclet_addr:08x} inside the parent")
        orig_chunk = load_orig_at(funclet_addr)
        if orig_chunk is None:
            return False, (f"seh-tail: no original bytes at implied "
                           f"funclet 0x{funclet_addr:08x} "
                           f"(chunk +0x{start:x})")
        if len(orig_chunk) > end - start:
            return False, (f"seh-tail: chunk +0x{start:x} is "
                           f"{end - start}B, original funclet "
                           f"0x{funclet_addr:08x} is {len(orig_chunk)}B")
        pad = obj[start + len(orig_chunk):end]
        if pad and not _is_int3_pad(pad):
            return False, (f"seh-tail: chunk +0x{start:x} trailing "
                           f"{len(pad)}B past original funclet "
                           f"0x{funclet_addr:08x} are not an int3 pad")
        chunks.append((start, end, funclet_addr, orig_chunk))

    def placed(eff):
        """Original address of obj offset eff, or None if in a pad."""
        if eff < prefix_len:
            return (func_addr + eff) & 0xFFFFFFFF
        for start, _end, funclet_addr, orig_chunk in chunks:
            if start <= eff < start + len(orig_chunk):
                return (funclet_addr + eff - start) & 0xFFFFFFFF
        return None

    # Tail chunks: exact bytes and relocations in funclet coordinates.
    for start, end, funclet_addr, orig_chunk in chunks:
        chunk_relocs = {off: relocs[off] for off in offs
                        if start <= off < end}
        for off, (rtype, sym_name, sym_val, sym_sec) in chunk_relocs.items():
            if off + 4 > start + len(orig_chunk):
                return False, (f"seh-tail: relocation at +0x{off:x} in "
                               f"chunk pad / crossing chunk end")
            addend = struct.unpack_from("<i", obj, off)[0]
            orig_field = orig_chunk[off - start:off - start + 4]
            if sym_sec == sec["index"]:
                eff = sym_val + addend
                want = placed(eff) if 0 <= eff < len(obj) else None
                if want is None:
                    return False, (f"seh-tail: chunk relocation at "
                                   f"+0x{off:x} targets +0x{eff:x} "
                                   f"(pad/outside body)")
                implied_eff = effective_addr(orig_field, funclet_addr,
                                             off - start, rtype, addend)
                if implied_eff != want:
                    return False, (f"seh-tail: chunk target mismatch at "
                                   f"+0x{off:x}: orig implies "
                                   f"0x{implied_eff:08x}, expected "
                                   f"0x{want:08x}")
                verified += 1
            else:
                ok, ver = external_ok(off, rtype, sym_name, addend,
                                      orig_field, funclet_addr, off - start)
                if not ok:
                    return False, ver
                verified += bool(ver)
        skip_until = -1
        for i in range(len(orig_chunk)):
            if start + i in chunk_relocs:
                skip_until = i + 4
            if i < skip_until:
                continue
            if orig_chunk[i] != obj[start + i]:
                return False, (f"seh-tail: chunk 0x{funclet_addr:08x} "
                               f"byte mismatch at +0x{i:x}: "
                               f"orig={orig_chunk[i]:02x} "
                               f"obj={obj[start + i]:02x}")
    desc = ", ".join(f"+0x{s:x}={e - s}B->0x{a:08x}"
                     for s, e, a, _o in chunks)
    return True, (f"exact match ({prefix_len} bytes + SEH funclet tail "
                  f"[{desc}], {len(offs)} relocs [{verified} verified])")


def _funclet_prefix_limit(sec):
    """End of the funclet prefix in a .text$x section (handler offset)."""
    handler_offsets = [val for name, val, _sclass in sec["symbols"]
                       if EHHANDLER_SYMBOL_RE.match(name) and val > 0]
    return min(handler_offsets) if handler_offsets else len(sec["bytes"])


def _eh_reloc_target_kind(sym_name, target_sec):
    """Classify an EH-table relocation target symbol for diagnostics."""
    if sym_name == target_sec["name"] or sym_name.startswith("."):
        return "section"
    if sym_name.startswith("$L"):
        return "$L"
    if EHHANDLER_SYMBOL_RE.match(sym_name):
        return "__ehhandler$"
    return "other"


def _collect_eh_diag(sections, diag):
    """Section-name histogram + non-code relocs into .text$x, per obj.

    Grouped by (from-section name, rtype, target-symbol kind,
    eff-in-prefix-range) plus a gate tally (name gate, assoc gate,
    rtype accepted) so one CI log shows exactly which eh_table_entries
    gate rejects the real EH tables. Diagnostics only; no crediting
    decision reads these counters.
    """
    for sec in sections:
        diag["section_names"][sec["name"]] = \
            diag["section_names"].get(sec["name"], 0) + 1
    textx = {sec["index"]: sec for sec in sections
             if sec["name"].startswith(".text$x")}
    if not textx:
        return
    for other in sections:
        if other["chars"] & 0x20:  # code sections are not EH tables
            continue
        name_gate = other["name"].startswith(".rdata$x") or any(
            EH_TABLE_SYMBOL_RE.match(name)
            for name, _val, _sclass in other["symbols"])
        for off, (rtype, sym_name, sym_val, sym_sec) \
                in other["relocs"].items():
            target_sec = textx.get(sym_sec)
            if target_sec is None:
                continue
            addend = 0
            if off + 4 <= len(other["bytes"]):
                addend = struct.unpack_from("<i", other["bytes"], off)[0]
            eff = sym_val + addend
            in_range = 0 <= eff < _funclet_prefix_limit(target_sec)
            key = (other["name"], rtype,
                   _eh_reloc_target_kind(sym_name, target_sec), in_range)
            diag["eh_relocs_into_textx"][key] = \
                diag["eh_relocs_into_textx"].get(key, 0) + 1
            assoc_gate = other["assoc_index"] is not None \
                and target_sec["assoc_index"] is not None \
                and other["assoc_index"] == target_sec["assoc_index"]
            gate_key = (name_gate, assoc_gate, rtype in (0x0006, 0x0002))
            diag["eh_reloc_gates"][gate_key] = \
                diag["eh_reloc_gates"].get(gate_key, 0) + 1


def credit_funclets(config, candidates, sym_addrs_by_target,
                    load_orig_by_target, unit_addrs_by_target):
    """Assign funclet credits from compiled obj sections.

    config: {target: {address: parent_address_or_None}}.
    candidates: [{target, source, sections}] per compiled obj.
    Returns (credits, diagnostics); credits are dicts with address, target,
    source, section, parent_symbol, detail. Every distinct parent window
    occurrence is a distinct instance (the original keeps many identical
    funclet copies, not ICF-folded, so identical windows from distinct
    parents/TUs are not deduped by pattern); a maximum bipartite
    assignment pairs instances with distinct original addresses, so an
    exact byte+relocation pattern is credited min(original copies,
    distinct obj windows) times and no original address is ever credited
    twice. Windows that are the same physical instance -- same parent
    slot recompiled from the same source under another flag variant, or
    the same external (COMDAT/inline) parent slot emitted into several
    objs, of which the linker keeps one -- are merged into one instance
    with the union of their matched originals before assignment, so one
    physical funclet can never credit two original addresses. Static or
    unknown parents in different TUs stay distinct instances.
    """
    credits = []
    diag = {"sections": 0, "textx_sections": 0, "textx_sizes": {},
             "instances": 0, "alias_credits": 0, "near_miss": {},
             "skipped_config": [], "uncredited": [],
             "uncredited_reasons": {},
             # Per-original near-miss reasons: windows whose
             # non-relocation bytes matched this original but whose
             # relocation failed verification. Diagnostics only; this
             # separates "displacement produced, target wrong/absent"
             # from "shape never produced" for each uncredited addr.
             "near_miss_by_addr": {},
             "window_sizes": {}, "anchors": {}, "symbol_kinds": {},
             "no_funclet_symbol_sections": 0, "alias_windows": 0,
             "near_miss_by_symbol": {},
             "unanchored_prefix_sections": 0,
             # EH-table split diagnostics: which sections exist at all,
             # what relocations from non-code sections point into
             # .text$x, and whether the split gates pass. The split has
             # historically never fired, so these counters exist to name
             # the failing gate from one CI log.
             "section_names": {}, "eh_relocs_into_textx": {},
             "eh_reloc_gates": {},
             "eh_split": {"considered": 0, "with_entries": 0, "split": 0,
                          "rejected_first_entry": 0, "no_entries": 0},
             # Instance-identity merging (see docstring): raw matched
             # windows vs distinct physical instances after merging
             # same-source flag-variant / external-parent duplicates.
             "raw_instances": 0, "duplicate_instances_merged": 0}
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
        window_sizes_seen = set()  # for uncredited-reason diagnostics
        for cand in candidates:
            if cand["target"] != target:
                continue
            sections = cand["sections"]
            _collect_eh_diag(sections, diag)
            # Symbols defined in this obj, for defined-target
            # verification: every code-section definition (value-0
            # COMDAT or plain-.text nonzero offset), deduplicated.
            # Funclet/handler/section/$L symbols are not definition
            # bodies; a .text$x section never defines a target body.
            defined = {}
            for sec in sections:
                if not sec["chars"] & 0x20 or not sec["bytes"] \
                        or sec["name"].startswith(".text$x"):
                    continue
                for name, val, sclass in sec["symbols"]:
                    if sclass in (2, 3) \
                            and _is_defined_function_symbol(name, sclass) \
                            and (sec, val) not in defined.get(name, ()):
                        defined.setdefault(name, []).append((sec, val))
            # Parent storage classes in this obj, for instance identity:
            # an EXTERNAL parent is one linked symbol however many objs
            # emit it (COMDAT/inline), a STATIC parent is TU-local.
            parent_sclasses = {}
            for sec in sections:
                if not sec["chars"] & 0x20 \
                        or sec["name"].startswith(".text$x"):
                    continue
                for name, _val, sclass in sec["symbols"]:
                    if _is_defined_function_symbol(name, sclass):
                        parent_sclasses.setdefault(name, set()).add(sclass)
            # Window slot ordinal per parent within this obj, assigned
            # to every window (matched or not) in section order so the
            # k-th funclet of a parent aligns across flag-variant
            # recompiles of the same source.
            slot_counters = {}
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
                windows, aliases, split_info = funclet_windows(sec, sections)
                diag["alias_windows"] += aliases
                if split_info is not None:
                    diag["eh_split"]["considered"] += 1
                    if split_info["entries"]:
                        diag["eh_split"]["with_entries"] += 1
                    else:
                        diag["eh_split"]["no_entries"] += 1
                    if split_info["split"]:
                        diag["eh_split"]["split"] += 1
                    if split_info["rejected_first_entry"]:
                        diag["eh_split"]["rejected_first_entry"] += 1
                        # Prefix bytes stay unanchored: no split, and
                        # the fallback window is the whole prefix.
                        diag["unanchored_prefix_sections"] += 1
                if windows and min(w["start"] for w in windows) > 0 \
                        and not (split_info
                                 and split_info["rejected_first_entry"]):
                    # Bytes before the first anchored window are never
                    # credited; count them so a layout surprise is
                    # visible. (A rejected prefix split already counted
                    # this section above.)
                    diag["unanchored_prefix_sections"] += 1
                for win in windows:
                    size = win["end"] - win["start"]
                    slot_key = win["parent"] or f"\x00{sec['index']}"
                    slot = slot_counters.get(slot_key, 0)
                    slot_counters[slot_key] = slot + 1
                    window_sizes_seen.add(size)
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
                            diag["near_miss_by_addr"].setdefault(
                                (target, addr), set()).add(why)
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
                    # instance even if an identical window was already
                    # seen from another parent or TU. The bipartite
                    # assignment below caps credits at the number of
                    # original copies of the pattern. The identity key
                    # names the physical instance for the merge below:
                    # same external parent slot anywhere, or same
                    # parent slot from the same source (flag-variant
                    # recompile), is one instance; a static/unknown
                    # parent in another TU is a different one. A
                    # parentless window is identified by its slot in
                    # its source. Mixed/unknown storage class never
                    # merges across sources (no proof of identity).
                    parent = win["parent"]
                    sclasses = parent_sclasses.get(parent, set()) \
                        if parent else set()
                    if parent and sclasses == {2}:  # EXTERNAL parent
                        identity = ("external-parent", parent, slot)
                    elif parent:
                        identity = ("source-parent", cand["source"],
                                    parent, slot)
                    else:
                        identity = ("source-window", cand["source"],
                                    sec["name"], win["start"], size)
                    instances.append({
                        "matches": matches, "details": details,
                        "parent": parent, "source": cand["source"],
                        "section": sec["name"],
                        "window_start": win["start"], "window_size": size,
                        "anchor": win["anchor"], "identity": identity})
        # Merge duplicate physical instances (see above) before
        # assignment: union of matched originals, first attribution
        # kept, so a merged instance earns at most one credit while
        # losing none of the patterns its copies reproduced.
        diag["raw_instances"] += len(instances)
        merged = {}
        for inst in instances:
            keep = merged.get(inst["identity"])
            if keep is None:
                merged[inst["identity"]] = inst
                continue
            diag["duplicate_instances_merged"] += 1
            for addr in inst["matches"]:
                if addr not in keep["matches"]:
                    keep["matches"].append(addr)
                    keep["details"][addr] = inst["details"][addr]
        instances = list(merged.values())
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
                # Classify why, so one CI log separates the classes
                # that need different work: an exact window exists but
                # every copy was assigned to another original
                # (multiplicity: more parent copies needed), a window
                # of this size exists but none matched exactly
                # (parent-frame displacement / unresolved symbol: see
                # near misses), or no window of this size is produced
                # at all (parent not reproduced in that shape).
                if any(addr in addrs for addrs in eligible):
                    reason = "multiplicity-capped"
                elif any(addr in inst["matches"] for inst in ordered):
                    reason = "parent-constraint"
                elif len(orig_by_addr[addr]) in window_sizes_seen:
                    reason = "no-exact-window"
                else:
                    reason = "no-window-of-size"
                diag["uncredited_reasons"][(target, addr)] = reason
    credits.sort(key=lambda c: (c["target"], c["address"]))
    return credits, diag


def run_cl(cl_exe, src_path, out_obj, flags, extra_includes=None):
    cmd = [cl_exe] + flags + [f"/Fo{out_obj}", src_path]
    if extra_includes:
        for inc in extra_includes:
            cmd.insert(1, f"/I{inc}")
    res = subprocess.run(cmd, capture_output=True, text=True)
    return res.returncode, res.stdout + res.stderr


sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))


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
    sym_addrs_cache = {}  # target -> symbol -> {known addresses}
    orig_bytes_cache = {}  # (base_dir, address) -> orig bytes or None

    compile_failures = 0
    matched_count = 0
    total_checked = 0
    mismatches = 0

    for (target, src_rel, unit_flags), funcs in sorted(by_unit.items()):
        if src_rel.startswith("lib:"):
            # Toolchain static-library units: nothing to compile.
            if args.compile_only:
                continue
            import lib_units
            lib_dir = os.environ.get("VC71_LIB") or os.path.join(
                os.path.dirname(os.path.abspath(args.cl)), "..", "lib")
            lib_path = os.path.join(lib_dir, src_rel[4:])
            for r in funcs:
                addr = int(r["address"], 16)
                total_checked += 1
                orig = load_asm_bytes(os.path.join(ROOT, "asm", "text", f"func_{addr:08x}.s"))
                if os.path.exists(lib_path) and lib_units.match(orig, lib_path, r["symbol"]) is not None:
                    matched_count += 1
                    print(f"  [MATCH]    0x{addr:08x} {r['symbol']}: {src_rel}")
                else:
                    mismatches += 1
                    print(f"  [MISMATCH] 0x{addr:08x} {r['symbol']}: {src_rel}")
            continue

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

        sections, _symbols = parse_coff_sections(out_obj)
        if target in funclet_config:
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
            # Lookup order preserves historical COMDAT crediting exactly:
            # exact value-0 COMDAT first; then an exact plain-.text
            # nonzero-offset definition (sliced); then the historical
            # unique-substring COMDAT fallback. An exact sliced
            # definition (or ambiguous duplicates) never falls through
            # to a substring guess at a different symbol.
            found = coff_funcs.get(sym)
            sliced = None
            sliced_error = None
            if not found:
                sliced, sliced_error = find_sliced_candidate(sections, sym)
                if sliced is None and sliced_error is None:
                    cands = [k for k in coff_funcs if sym in k]
                    if len(cands) == 1:
                        found = coff_funcs[cands[0]]
            if not found and sliced is None and sliced_error is None:
                diag = missing_symbol_diagnostics(sections, sym)
                # Symbols sharing the name token before @@ reveal the
                # actual mangling when the units.csv guess is wrong.
                token = sym.split("@@")[0].lstrip("?")
                similar = [k for k in coff_funcs if token and token in k]
                if src_rel.endswith("stl_inst.cpp"):
                    similar = [k for k in coff_funcs
                               if "_Insert" in k or "_Lbound" in k
                               or k.startswith(("?insert@?$map",
                                                "?insert@?$_Tree",
                                                "?_Buynode@?$_Tree"))][:40]
                print(f"  [MISSING SYM] 0x{addr:08x} {sym} (similar: {similar[:8]})"
                      + (f"; {diag}" if diag else ""))
                mismatches += 1
                continue
            orig_bytes = load_asm_bytes(asm_path)
            if sliced_error is not None:
                mismatches += 1
                print(f"  [MISMATCH] 0x{addr:08x} {sym}: {sliced_error}")
                print(f"    orig: {orig_bytes.hex()}")
                continue
            if sliced is not None:
                if target not in sym_addrs_cache:
                    sym_addrs_cache[target] = build_symbol_addresses(
                        rows, target, base_dir)
                ok, msg, obj_bytes, reloc_offs = compare_sliced_function(
                    orig_bytes, addr, sliced["section"], sliced["offset"],
                    sym_addrs_cache[target])
                if ok:
                    matched_count += 1
                    print(f"  [MATCH]    0x{addr:08x} {sym}: {msg}")
                else:
                    mismatches += 1
                    print(f"  [MISMATCH] 0x{addr:08x} {sym}: {msg}")
                    print(f"    orig: {orig_bytes.hex()}")
                    print(f"    obj:  {obj_bytes.hex()}")
                    print(f"    relocs: {reloc_offs}")
                continue
            ok, msg = compare_func_bytes(orig_bytes, found[0], found[1],
                                         addr, found[2],
                                         allow_int3_pad=True)
            if not ok and len(found[0]) > len(orig_bytes):
                # SEH funclet-tail shape: obj = orig parent + in-symbol
                # __finally funclet(s) the original outlines and calls.
                # Exact verification only (see compare_seh_tail_
                # extension); a failure here leaves the mismatch as-is.
                if target not in sym_addrs_cache:
                    sym_addrs_cache[target] = build_symbol_addresses(
                        rows, target, base_dir)

                def load_orig_at(a, base_dir=base_dir):
                    key = (base_dir, a)
                    if key not in orig_bytes_cache:
                        p = os.path.join(base_dir, "asm", "text",
                                         f"func_{a:08x}.s")
                        orig_bytes_cache[key] = load_asm_bytes(p) \
                            if os.path.exists(p) else None
                    return orig_bytes_cache[key]

                ok, seh_msg = compare_seh_tail_extension(
                    orig_bytes, addr, sections[found[2] - 1],
                    sym_addrs_cache[target], load_orig_at)
                if ok:
                    msg = seh_msg
                else:
                    msg = f"{msg}; {seh_msg}"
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
              f"({diag['instances']} distinct matched obj window "
              f"instances from {diag['raw_instances']} occurrences, "
              f"{diag['duplicate_instances_merged']} duplicate instances "
              f"merged, {diag['alias_credits']} via symbol alias, "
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
        if diag["section_names"]:
            names = ", ".join(f"{name} x{n}" for name, n in
                              sorted(diag["section_names"].items()))
            print(f"  funclet candidate section names: {names}")
        if diag["eh_relocs_into_textx"]:
            groups = "; ".join(
                f"{from_name} rtype=0x{rtype:04x} target={kind} "
                f"eff-in-range={in_range} x{n}"
                for (from_name, rtype, kind, in_range), n in sorted(
                    diag["eh_relocs_into_textx"].items(),
                    key=lambda kv: (-kv[1], kv[0])))
            print(f"  EH-table relocs into .text$x: {groups}")
            gates = "; ".join(
                f"name-gate={name_gate} assoc-gate={assoc_gate} "
                f"rtype-ok={rtype_ok} x{n}"
                for (name_gate, assoc_gate, rtype_ok), n in sorted(
                    diag["eh_reloc_gates"].items(),
                    key=lambda kv: (-kv[1], kv[0])))
            print(f"  EH-table reloc gates: {gates}")
        else:
            print("  EH-table relocs into .text$x: none")
        split = diag["eh_split"]
        print(f"  EH-table split: {split['considered']} sections "
              f"considered, {split['with_entries']} with entries, "
              f"{split['split']} split, "
              f"{split['rejected_first_entry']} rejected "
              f"(first entry != 0), {split['no_entries']} no entries")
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
            by_reason = {}
            for target, addr in diag["uncredited"]:
                reason = diag["uncredited_reasons"].get((target, addr),
                                                        "unknown")
                by_reason.setdefault(reason, []).append(addr)
            for reason in sorted(by_reason):
                addrs = ", ".join(f"0x{a:08x}" for a in by_reason[reason])
                print(f"  [FUNCLET-UNCREDITED-{reason.upper()}] "
                      f"{len(by_reason[reason])}: {addrs}")
            for target, addr in diag["uncredited"]:
                reasons = sorted(diag["near_miss_by_addr"].get(
                    (target, addr), ()))
                detail = "; ".join(reasons[:4]) if reasons else \
                    "no reloc-near window (displacement/shape not produced)"
                print(f"  [FUNCLET-UNCREDITED-DETAIL] 0x{addr:08x}: "
                      f"{detail}")

    if compile_failures > 0:
        sys.exit(1)
    if args.strict_match and mismatches > 0:
        sys.exit(1)


if __name__ == "__main__":
    main()
