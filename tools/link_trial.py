#!/usr/bin/env python3
"""Link trial: compile every samp-server source once with VC7.1 and link
samp-server.exe once, with an extern-unification alias layer.

Reconstructions declare per-TU invented extern names (Helper004xxxxx,
Method004xxxxx@C..., g_004xxxxx, Import004xxxxx). This script parses the
COFF symbol tables of the compiled objects, computes the undefined set,
and generates a weak-alias object mapping invented names onto the real
definition (unit symbol at the address encoded in the name, SDK import
symbol from config/import_map.csv, or a data definition filled from
config/data_globals.csv). No source is edited, so byte matching cannot
regress. A final diagnostic link adds ret-stubs for whatever remains.

The result is NOT byte-identical to the original."""
import csv, collections, os, re, struct, subprocess, sys

CL = sys.argv[sys.argv.index("--cl") + 1]
OUT = "link-trial"
os.makedirs(OUT, exist_ok=True)

rows = [r for r in csv.DictReader(open("config/units.csv"))
        if r["target"] == "samp-server" and not r["source"].startswith("lib:")]
by_src = collections.defaultdict(list)
for r in rows:
    by_src[r["source"]].append(r)

# TUs whose definitions are exact duplicates of another TU in the link:
# src/lzma/LzmaEnc.c (LitEnc_GetPrice/LenEnc_SetPrices also defined by the
# scalars-first copy) and src/big_401c90.cpp (_amx_Exec also in amx.c).
DROP_SOURCES = {"src/lzma/LzmaEnc.c", "src/big_401c90.cpp"}

def pick_flags(rs):
    flagsets = collections.Counter(r["flags"] for r in rs)
    def score(item):
        f, n = item
        return (("/D" in f or "/I" in f), n)
    return max(flagsets.items(), key=score)[0]

sources = sorted((s for s in by_src if s not in DROP_SOURCES),
                 key=lambda s: min(int(r["address"], 16) for r in by_src[s]))
# RakNet TUs with no samp-server unit rows: compile for the link only so
# RakNet::RPCMap/SocketLayer/SimpleMutex/... definitions exist.
EXTRA_SOURCES = ["src/raknet/Source/RPCMap.cpp",
                 "src/raknet/Source/SocketLayer.cpp",
                 "src/raknet/Source/DataBlockEncryptor.cpp",
                 "src/raknet/Source/SimpleMutex.cpp",
                 "src/raknet/Source/InternalPacketPool.cpp",
                 "src/raknet/Source/RakSleep.cpp",
                 "src/raknet/Source/rijndael.cpp",
                 "src/raknet/Source/CheckSum.cpp",
                 "src/sampraknet_link.cpp",
                 "src/link_defs.cpp"]
EXTRA_FLAGS = "/w /DWIN32 /D_WIN32 /Isrc/raknet/Include/raknet /Isrc/raknet/Include".split()
objs, failed = [], []
for i, src in enumerate(sources + EXTRA_SOURCES):
    obj = os.path.join(OUT, "%03d_%s.obj" % (i, os.path.basename(src).replace(".", "_")))
    flags = pick_flags(by_src[src]).split() if src in by_src else list(EXTRA_FLAGS)
    if "sqlite3.c" in src:
        flags = ["/Ob1", "/DSQ_DOSE_OPENSTAT", "/DSQ_DOSE_VDBEEXEC", "/DSQLITE_PRIVATE="]
    if "amxstring.c" in src and "/DSAMP_STRPACK" not in flags:
        flags.append("/DSAMP_STRPACK")
    cmd = [CL, "/nologo", "/c", "/O2", "/Ob2", "/GF", "/Gy", "/MT", "/EHsc",
           "/Fo" + obj] + flags + [src]
    p = subprocess.run(cmd, capture_output=True, text=True)
    if p.returncode != 0 or not os.path.exists(obj):
        failed.append(src)
        print("COMPILE FAIL", src)
        print((p.stdout + p.stderr)[-2000:])
    else:
        objs.append(obj)
print("compiled %d/%d sources (dropped %s), failed: %s"
      % (len(objs), len(sources) + len(EXTRA_SOURCES), sorted(DROP_SOURCES), failed))

LIBS = ["libcmt.lib", "libcpmt.lib", "kernel32.lib", "user32.lib",
        "gdi32.lib", "advapi32.lib", "shell32.lib", "ole32.lib",
        "oleaut32.lib", "uuid.lib", "ws2_32.lib", "winmm.lib",
        "version.lib", "psapi.lib", "dbghelp.lib", "wsock32.lib"]
def lib_symbols():
    syms = set()
    libdirs = [d for d in os.environ.get("LIB", "").split(";") if d]
    for lib in LIBS:
        path = next((os.path.join(d, lib) for d in libdirs
                     if os.path.exists(os.path.join(d, lib))), None)
        if not path:
            print("lib not found for symbol index:", lib)
            continue
        d = open(path, "rb").read()
        if d[:8] != b"!<arch>\n":
            continue
        off, seen = 8, 0
        while off + 60 <= len(d) and seen < 2:
            name = d[off:off + 16].decode(errors="replace").strip()
            size = int(d[off + 48:off + 58].decode(errors="replace").strip() or 0)
            body = d[off + 60:off + 60 + size]
            if name == "/":
                seen += 1
                if seen == 1 and len(body) >= 4:  # first linker member, BE
                    cnt = struct.unpack_from(">I", body, 0)[0]
                    strs = body[4 + 4 * cnt:]
                    syms.update(s.decode(errors="replace")
                                for s in strs.split(b"\0") if s)
                elif seen == 2 and len(body) >= 4:  # second, LE
                    nmem = struct.unpack_from("<I", body, 0)[0]
                    nsym = struct.unpack_from("<I", body, 4 + 4 * nmem)[0]
                    strs = body[8 + 4 * nmem + 2 * nsym:]
                    syms.update(s.decode(errors="replace")
                                for s in strs.split(b"\0") if s)
            off += 60 + size + (size & 1)
    return syms

LIB_SYMBOLS = lib_symbols()
print("library-provided symbols:", len(LIB_SYMBOLS))

# Duplicate-definition shadowing, second half of the 2026-12-17 silent
# 0xC0000005: CRT reconstruction TUs (smallfuncs23/25/26/27) define real
# CRT symbols (_printf, _fclose, _free, __get_osfhandle, __getptd, ...)
# whose bodies reference invented per-TU globals (zero-filled data
# layer), not libcmt's real _osfhnd/_iob/heap state. Objects precede
# libraries on the link line and /FORCE:MULTIPLE keeps the first
# definition, so the reconstructions win over libcmt and the first
# logprintf/fopen dereferences zeroed invented state before any output.
# Rename every library-provided definition in our objects to recon_*;
# references (including relocations inside the defining object) are
# redirected to a fresh undefined symbol of the original name, so the
# real libcmt/import-lib definition is pulled instead. Matching source
# and byte compare are untouched (link layer only).
def rename_lib_definitions(path):
    d = bytearray(open(path, "rb").read())
    if len(d) < 20:
        return []
    _, nsec, _, symoff, nsym, _, _ = struct.unpack_from("<HHIIIHH", d, 0)
    strtab_off = symoff + nsym * 18
    if strtab_off + 4 > len(d):
        return []
    strtab_size = struct.unpack_from("<I", d, strtab_off)[0]
    def name(raw):
        if raw[:4] == b"\0\0\0\0":
            off = struct.unpack_from("<I", raw, 4)[0]
            end = d.find(b"\0", strtab_off + off)
            return d[strtab_off + off:end].decode("latin1")
        return raw.rstrip(b"\0").decode("latin1")
    entries = []  # (index, name, value, sec, cls, naux)
    i = 0
    while i < nsym:
        raw = d[symoff + i * 18: symoff + (i + 1) * 18]
        value, sec, typ, cls, naux = struct.unpack_from("<IhHBB", raw, 8)
        entries.append((i, name(raw[:8]), value, sec, cls, naux))
        i += 1 + naux
    targets = [e for e in entries
               if e[4] == 2 and (e[3] > 0 or e[2] > 0)
               and e[1] in LIB_SYMBOLS and e[1] != "_main"]
    if not targets:
        return []
    old_strtab = bytes(d[strtab_off:strtab_off + strtab_size])
    extra_strs = bytearray()
    def str_off(text):
        off = len(old_strtab) + len(extra_strs)
        extra_strs.extend(text.encode("latin1") + b"\0")
        return off
    symtab = bytearray(d[symoff:strtab_off])
    new_entries = bytearray()
    index_map = {}
    for idx, nm, value, sec, cls, naux in targets:
        # rename the definition in place to recon_<name>
        struct.pack_into("<II", symtab, idx * 18, 0, str_off("recon_" + nm))
        # fresh undefined symbol with the original name
        index_map[idx] = nsym + len(new_entries) // 18
        new_entries += struct.pack("<II", 0, str_off(nm))
        new_entries += struct.pack("<IhHBB", 0, 0, 0, 2, 0)
    # redirect this object's relocations from definition to undefined
    for si in range(nsec):
        raw = d[20 + si * 40: 20 + (si + 1) * 40]
        _, _, _, _, relocptr, _, nreloc, _, _ = struct.unpack_from(
            "<IIIIIIHHI", raw, 8)
        if not relocptr or not nreloc:
            continue
        if nreloc == 0xFFFF:
            nreloc = struct.unpack_from("<I", d, relocptr)[0]
            relocptr += 10
        for ri in range(nreloc):
            at = relocptr + ri * 10 + 4
            symidx = struct.unpack_from("<I", d, at)[0]
            if symidx in index_map:
                struct.pack_into("<I", d, at, index_map[symidx])
    new_strtab = bytearray(old_strtab + bytes(extra_strs))
    struct.pack_into("<I", new_strtab, 0, len(new_strtab))
    struct.pack_into("<I", d, 12, nsym + len(targets))  # NumberOfSymbols
    out = bytes(d[:symoff]) + bytes(symtab) + bytes(new_entries) + bytes(new_strtab)
    open(path, "wb").write(out)
    return [e[1] for e in targets]

renamed_all = []
for obj in objs:
    renamed_all += rename_lib_definitions(obj)
print("library definitions renamed in our objs (libcmt wins):",
      len(renamed_all), sorted(set(renamed_all))[:20])

# ---- COFF symbol tables -------------------------------------------------
def coff_symbols(path):
    d = open(path, "rb").read()
    if len(d) < 20:
        return [], []
    _, nsec, _, symoff, nsym, _, _ = struct.unpack_from("<HHIIIHH", d, 0)
    strtab_off = symoff + nsym * 18
    def name(raw):
        if raw[:4] == b"\0\0\0\0":
            off = struct.unpack_from("<I", raw, 4)[0]
            end = d.find(b"\0", strtab_off + off)
            return d[strtab_off + off:end].decode("latin1")
        return raw.rstrip(b"\0").decode("latin1")
    defined, undefined = [], []
    i = 0
    while i < nsym:
        raw = d[symoff + i * 18: symoff + (i + 1) * 18]
        nm = name(raw[:8])
        value, sec, typ, cls, naux = struct.unpack_from("<IhHBB", raw, 8)
        if cls == 2:  # EXTERNAL
            if sec > 0 or value > 0:
                defined.append(nm)
            else:
                undefined.append(nm)
        i += 1 + naux
    return defined, undefined

def coff_relocs(path):
    """(container_symbol, offset_in_container, reloc_type, target_symbol)
    for every relocation against an undefined external symbol."""
    d = open(path, "rb").read()
    if len(d) < 20:
        return []
    _, nsec, _, symoff, nsym, _, _ = struct.unpack_from("<HHIIIHH", d, 0)
    strtab_off = symoff + nsym * 18
    def name(raw):
        if raw[:4] == b"\0\0\0\0":
            off = struct.unpack_from("<I", raw, 4)[0]
            end = d.find(b"\0", strtab_off + off)
            return d[strtab_off + off:end].decode("latin1")
        return raw.rstrip(b"\0").decode("latin1")
    syms = []  # index -> (name, value, section, class)
    i = 0
    while i < nsym:
        raw = d[symoff + i * 18: symoff + (i + 1) * 18]
        nm = name(raw[:8])
        value, sec, typ, cls, naux = struct.unpack_from("<IhHBB", raw, 8)
        syms.append((nm, value, sec, cls))
        for _ in range(naux):
            syms.append(None)
        i += 1 + naux
    undef = {s[0] for s in syms if s and s[0] and s[3] == 2 and s[2] == 0 and s[1] == 0}
    by_sec = collections.defaultdict(list)
    for s in syms:
        if not s:
            continue
        nm, v, sec, cls = s
        if nm and sec > 0 and cls in (2, 3):
            by_sec[sec].append((v, nm))
    for sec in by_sec:
        by_sec[sec].sort()
    out = []
    for si in range(nsec):
        raw = d[20 + si * 40: 20 + (si + 1) * 40]
        secname = raw[:8].rstrip(b"\0").decode("latin1")
        _, _, _, _, relocptr, _, nreloc, _, _ = struct.unpack_from("<IIIIIIHHI", raw, 8)
        if not relocptr or not nreloc:
            continue
        if nreloc == 0xFFFF:  # overflow count in first reloc entry
            nreloc = struct.unpack_from("<I", d, relocptr)[0]
            relocptr += 10
        for ri in range(nreloc):
            off, symidx, typ = struct.unpack_from("<IIH", d, relocptr + ri * 10)
            if symidx >= len(syms) or not syms[symidx]:
                continue
            tgt = syms[symidx][0]
            if tgt not in undef:
                continue
            cont, delta = None, None
            for v, nm in by_sec.get(si + 1, []):
                if v <= off:
                    cont, delta = nm, off - v
                else:
                    break
            out.append((secname, cont, delta, typ, tgt))
    return out

defined_in = collections.defaultdict(list)
undefined_all = set()
for obj in objs:
    dfn, und = coff_symbols(obj)
    for s in dfn:
        defined_in[s].append(obj)
    undefined_all.update(und)
undefined = sorted(s for s in undefined_all if s not in defined_in)
dup_defined = {s: v for s, v in defined_in.items() if len(v) > 1}
print("obj symbols: defined=%d undefined-not-defined=%d defined-in->1-obj=%d"
      % (len(defined_in), len(undefined), len(dup_defined)))

# ---- alias generation ---------------------------------------------------
units_by_addr = collections.defaultdict(list)
for r in csv.DictReader(open("config/units.csv")):
    if r["target"] == "samp-server":
        units_by_addr[int(r["address"], 16)].append(r)

def unit_symbol(addr, want_prefix=None):
    cands = units_by_addr.get(addr, [])
    if want_prefix:
        cands = [r for r in cands if r["symbol"].startswith(want_prefix)]
    if not cands:
        return None
    # Prefer a symbol actually defined in the compiled objects, then a
    # lib: unit (CRT, pulled from libcmt), then anything.
    for r in cands:
        if r["symbol"] in defined_in:
            return r["symbol"]
    for r in cands:
        # CRT reconstruction definitions were renamed recon_* so the
        # library definition wins; alias invented names straight to it.
        if r["symbol"] in LIB_SYMBOLS:
            return r["symbol"]
    for r in cands:
        if r["source"].startswith("lib:"):
            # CRT internals are not pullable from libcmt.lib.
            if r["symbol"].startswith("__") or r["symbol"] in (
                    "_doexit", "_strtoxl", "_siglookup", "_report_failure",
                    "_xtoa"):
                return None
            return r["symbol"]
    return None  # definition exists but is static in its TU

import_map = {r["placeholder"]: r for r in csv.DictReader(open("config/import_map.csv"))}
iat_map = {}
for r in import_map.values():
    iat_map.setdefault(int(r["iat_va"], 16), r["lib_symbol"])

aliases = {}          # invented name -> real symbol
alias_kind = collections.Counter()
for s in undefined:
    if s in import_map:
        aliases[s] = import_map[s]["lib_symbol"]; alias_kind["import_map"] += 1
        continue
    if s.startswith("__imp_"):
        hit = [int(x, 16) for x in re.findall(r"00[0-9A-Fa-f]{6}", s)
               if int(x, 16) in iat_map]
        if hit:
            aliases[s] = iat_map[hit[0]]; alias_kind["imp_iat_addr"] += 1
        elif s.startswith("__imp_?inet_ntoa@@"):
            aliases[s] = "__imp__inet_ntoa@4"; alias_kind["imp_named"] += 1
        continue
    if "@@3" in s:
        continue  # data, handled below
    m = re.match(r"^\?\?([01])[A-Za-z0-9_]*?(00[0-9A-Fa-f]{6})@@", s)
    if m:
        tgt = unit_symbol(int(m.group(2), 16), "??" + m.group(1))
        if tgt and tgt != s:
            aliases[s] = tgt; alias_kind["ctor_dtor_addr"] += 1
        continue
    m = re.match(r"^\?([A-Za-z_][A-Za-z0-9_]*?)(00[0-9A-Fa-f]{6})[0-9A-Za-z_]*(@|@@)", s)
    if m and not m.group(1).startswith("g") and m.group(1) != "Import":
        tgt = unit_symbol(int(m.group(2), 16))
        if tgt and tgt != s and "@@3" not in tgt:
            aliases[s] = tgt; alias_kind["func_addr"] += 1
        continue
    m = re.match(r"^\?([A-Za-z_][A-Za-z0-9_]*)@@YA", s)
    if m and (("_" + m.group(1)) in defined_in or ("_" + m.group(1)) in LIB_SYMBOLS):
        aliases[s] = "_" + m.group(1); alias_kind["cpp_to_c"] += 1
        continue
# Orig call-target aliases: config/orig_aliases.csv maps invented
# undefined symbols to the unit at the address the original code
# actually calls (derived from COFF relocations in matched caller
# units + orig exe call targets; see matching-notes).
if os.path.exists("config/orig_aliases.csv"):
    for r in csv.DictReader(open("config/orig_aliases.csv")):
        s, tgt = r["symbol"], r["target_symbol"]
        if s in undefined and s not in aliases and "@@3" not in s:
            aliases[s] = tgt
            alias_kind["orig_call_target"] += 1
print("aliases:", dict(alias_kind), "total", len(aliases))

# ---- data definitions ---------------------------------------------------
data_rows = {}
if os.path.exists("config/data_globals.csv"):
    for r in csv.DictReader(open("config/data_globals.csv")):
        data_rows[r["symbol"]] = r

def type_size(s):
    typ = s.split("@@3", 1)[1] if "@@3" in s else ""
    return {"HA": 4, "IA": 4, "MA": 4, "NA": 8, "DA": 1, "EA": 1,
            "FA": 2, "GA": 2, "_JA": 8, "_NA": 1}.get(typ, 256 if typ in
            ("PADA", "PBDB", "QADA") else 4 if typ.startswith(
            ("PA", "PB", "QA", "QB", "P6", "Q6")) else 64)

data_defs = {}   # canonical name -> bytes
data_kind = collections.Counter()

# Real globals defined in named TUs (main.cpp pNetGame/pConsole/...,
# concmds.cpp ConsoleCommands) have known original addresses (main.h
# comments). Invented per-TU names for the same address must alias to
# the real definition, not to a separate zero blob: otherwise main()
# stores pConsole/pNetGame into the real globals while reconstruction
# TUs keep reading their own zero copies and dereference NULL.
real_globals = {}  # orig addr -> defined symbol
for hdr in ("src/main.h",):
    for line in open(hdr):
        m = re.search(r"extern\s+[\w\s\*]+?\b(\w+)\s*;\s*//\s*(0x[0-9a-fA-F]+)", line)
        if not m:
            continue
        cands = [s for s in defined_in
                 if s.startswith("?" + m.group(1) + "@@3")]
        if len(cands) == 1:
            real_globals[int(m.group(2), 16)] = cands[0]
for addr, name in ((0x4EA848, "ConsoleCommands"),):
    cands = [s for s in defined_in if s.startswith("?" + name + "@@3")]
    if len(cands) == 1:
        real_globals[addr] = cands[0]
print("real globals by orig addr:", len(real_globals),
      sorted(hex(a) for a in real_globals))

for s in undefined:
    if "@@3" not in s or s in aliases:
        continue
    r = data_rows.get(s)
    if r:
        raw = bytes.fromhex(r["hex"])
        addr = int(r["addr"], 16)
        if addr in real_globals and s != real_globals[addr]:
            aliases[s] = real_globals[addr]
            data_kind["real_global_alias"] += 1
            continue
        if addr >= 0x4B2000:
            canon = "?gdata%08X@@3PADA" % addr
            if canon not in data_defs or len(raw) > len(data_defs[canon]):
                data_defs[canon] = raw
            if canon != s:
                aliases[s] = canon
            data_kind[r["kind"]] += 1
            continue
        data_defs[s] = raw
        data_kind[r["kind"]] += 1
    else:
        data_defs[s] = b"\0" * type_size(s)
        data_kind["zero_stub"] += 1
print("data definitions:", dict(data_kind), "canonical blobs", len(data_defs))


# Method-name unification: invented per-TU class names (CBit38, CId31...)
# for the same real class. Match on method name + exact signature suffix
# against defined symbols; alias only when unique, or when a class hint
# makes it unique.
HINTS = [("CBit", "BitStream"), ("CId", "PlayerID"), ("CMutex", "SimpleMutex"),
         ("CQueue", "Queue"), ("CList", "List"), ("CVec", "Vector"),
         ("CMap", "Map"), ("CPool", "Pool"), ("CConsole", "Console"),
         ("CNetGame", "NetGame"), ("CFilterScripts", "FilterScripts"),
         ("CGameMode", "GameMode"), ("CSha", "SHA1"), ("CHuff", "Huffman"),
         ("CReliability", "ReliabilityLayer"), ("CSocket", "SocketLayer"),
         ("CPacket", "Packet"), ("CStr", "basic_string"), ("CArtwork", "Artwork")]
def method_key(sym):
    m = re.match(r"^\?\?([01])([A-Za-z0-9_]+)@@(.*)$", sym)
    if m:
        return ("ctor" if m.group(1) == "0" else "dtor", m.group(3)), m.group(2)
    m = re.match(r"^\?([A-Za-z_][A-Za-z0-9_]*)@([A-Za-z0-9_@]+)@@(.*)$", sym)
    if m and "@@3" not in sym:
        return (m.group(1), m.group(3)), m.group(2)
    return None, None

defined_by_method = collections.defaultdict(set)
for sym in defined_in:
    key, cls = method_key(sym)
    if key:
        defined_by_method[key].add(sym)

for s in undefined:
    if s in aliases or s in data_defs or s.startswith("__imp_"):
        continue
    key, cls = method_key(s)
    if not key:
        continue
    cands = sorted(c for c in defined_by_method.get(key, ()) if c != s)
    if len(cands) == 1:
        aliases[s] = cands[0]; alias_kind["method_unique"] += 1
        continue
    if len(cands) > 1 and cls:
        for pre, hint in HINTS:
            if cls.startswith(pre):
                f = [c for c in cands if hint in c]
                if len(f) == 1:
                    aliases[s] = f[0]; alias_kind["method_hint"] += 1
                break
print("aliases after method pass:", dict(alias_kind), "total", len(aliases))

# Second pass with normalized signatures: bool/uchar and struct-tag
# backreferences differ between invented declarations and real ones
# (e.g. CBit ctor (char*,uint,uchar) vs BitStream (char*,uint,bool)).
# Hint-required, never unique-only.
def norm_suffix(suf):
    suf = suf.replace("_N", "E")
    suf = re.sub(r"PA[UV][A-Za-z0-9_]+@@", "PAU@@", suf)
    suf = re.sub(r"AA[UV][A-Za-z0-9_]+@@", "AAU@@", suf)
    return suf

defined_by_norm = collections.defaultdict(set)
for sym in defined_in:
    key, cls = method_key(sym)
    if key:
        defined_by_norm[(key[0], norm_suffix(key[1]))].add(sym)

for s in undefined:
    if s in aliases or s in data_defs or s.startswith("__imp_"):
        continue
    key, cls = method_key(s)
    if not key or not cls:
        continue
    cands = sorted(c for c in defined_by_norm.get((key[0], norm_suffix(key[1])), ())
                   if c != s)
    for pre, hint in HINTS:
        if cls.startswith(pre):
            f = [c for c in cands if hint in c]
            if len(f) == 1:
                aliases[s] = f[0]; alias_kind["method_norm_hint"] += 1
            break
print("aliases after norm pass:", dict(alias_kind), "total", len(aliases))

# Symbols provided by the link libraries (libcmt/libcpmt/import libs).
# These must NEVER be aliased to a zero slot or ret-stubbed: defining
# them in zzz_aliases/zzz_stubs shadows the library definition, the
# member is never pulled, and calls go through a zero pointer / bare
# ret (silent 0xC0000005 before any console output, 2026-12-17 PC
# test). Parse each .lib archive's linker-member symbol index.
shadowed = [s for s in aliases if s in LIB_SYMBOLS]
for s in shadowed:
    del aliases[s]
print("aliases dropped (library-provided, would shadow):", len(shadowed),
      shadowed[:10])
# Plain C names whose libcmt symbol carries a second underscore
# (_fileno -> __fileno, _getch, _kbhit, _lseek, _stricmp, _strlwr):
# alias instead of ret-stubbing them.
for s in undefined:
    if s not in aliases and re.match(r"^_[A-Za-z]\w*$", s) \
            and ("_" + s) in LIB_SYMBOLS:
        aliases[s] = "_" + s
        alias_kind["crt_underscore"] += 1
print("crt underscore aliases:", alias_kind.get("crt_underscore", 0))

# __imp_ placeholders with no IAT slot: plain-function / function-pointer
# declarations. Define a pointer slot (relocated to the unit at the encoded
# address when there is one, zero for .data callback slots) and alias the
# placeholder to it, so call [__imp_X] reads the right address.
imp_slots = {}   # canonical slot name -> target symbol or None
for s in undefined:
    if not s.startswith("__imp_") or s in aliases or s in LIB_SYMBOLS:
        continue
    addrs = [int(x, 16) for x in re.findall(r"00[0-9A-Fa-f]{6}", s)]
    tgt = None
    for a in addrs:
        tgt = unit_symbol(a) or unit_symbol(a - 1)
        if tgt:
            break
    if tgt and tgt not in defined_in and not tgt.startswith("_"):
        tgt = None
    canon = "?impslot%08X@@3PAXA" % (addrs[0] if addrs else 0)
    if canon in imp_slots and imp_slots[canon] != tgt:
        canon = "?impslot%08X_%d@@3PAXA" % (addrs[0], len(imp_slots))
    imp_slots[canon] = tgt
    aliases[s] = canon
    alias_kind["imp_slot"] += 1
print("imp slots:", len(imp_slots),
      "with target", sum(1 for v in imp_slots.values() if v))

with open(os.path.join(OUT, "symbols.txt"), "w") as fh:
    for s in sorted(defined_in):
        fh.write("DEF %s %s\n" % (s, ",".join(os.path.basename(o) for o in defined_in[s])))
    for s in undefined:
        fh.write("UND %s\n" % s)
    for s in sorted(aliases):
        fh.write("ALIAS %s %s\n" % (s, aliases[s]))
    for obj in objs:
        for secname, cont, delta, typ, tgt in coff_relocs(obj):
            fh.write("RELOC %s %s %s %s %04x %s\n" % (
                os.path.basename(obj), secname, cont, delta, typ, tgt))

remaining = [s for s in undefined
             if s not in aliases and s not in data_defs
             and s not in LIB_SYMBOLS]
print("remaining undefined after aliases+data:", len(remaining))
for s in remaining:
    print("  REMAIN", s.encode("ascii", "backslashreplace").decode())
rem_set = set(remaining)
for obj in objs:
    for secname, cont, delta, typ, tgt in coff_relocs(obj):
        if tgt in rem_set:
            print("  RRELOC %s %s %s %s %04x %s" % (
                os.path.basename(obj), secname, cont, delta, typ,
                tgt.encode("ascii", "backslashreplace").decode()))

# ---- weak-alias + data + stub COFF object -------------------------------
def build_obj(path, alias_map, data_map, stub_names, slot_map=None):
    # sections: .data (data_map), .text (stubs, one ret each)
    data_blob = bytearray()
    data_syms = []   # (name, offset)
    for nm in sorted(data_map):
        while len(data_blob) % 8:
            data_blob.append(0)
        data_syms.append((nm, len(data_blob)))
        data_blob += data_map[nm]
    text_blob = b"\xc3" * len(stub_names)
    slot_syms = []
    if slot_map:
        for nm in sorted(slot_map):
            while len(data_blob) % 4:
                data_blob.append(0)
            slot_syms.append((nm, len(data_blob), slot_map[nm]))
            data_blob += b"\0\0\0\0"
    sections = []
    if data_map or slot_map:
        sections.append((b".data", bytes(data_blob), 0xC0000040))
    if stub_names:
        sections.append((b".text", text_blob, 0x60000020))
    sec_index = {nm: i + 1 for i, (nm, _, _) in enumerate(sections)}

    symbols = []     # (name, value, section, cls, aux_bytes or None)
    # alias targets first so TagIndex is known; index filled in below
    target_index = {}
    for tgt in sorted(set(alias_map.values())):
        if tgt in data_map or (slot_map and tgt in slot_map):
            continue  # defined below, index resolved later
        target_index[tgt] = len(symbols)
        symbols.append([tgt, 0, 0, 2, None])
    data_index = {}
    for nm, off in data_syms:
        data_index[nm] = len(symbols)
        symbols.append([nm, off, sec_index[b".data"], 2, None])
    for nm, off, tgt in slot_syms:
        data_index[nm] = len(symbols)
        symbols.append([nm, off, sec_index[b".data"], 2, None])
        if tgt and tgt not in target_index and tgt not in data_index:
            target_index[tgt] = len(symbols)
            symbols.append([tgt, 0, 0, 2, None])
    for i, nm in enumerate(sorted(stub_names)):
        symbols.append([nm, i, sec_index[b".text"], 2, None])
    for nm in sorted(alias_map):
        tgt = alias_map[nm]
        tag = data_index.get(tgt, target_index.get(tgt))
        aux = struct.pack("<II", tag, 3) + b"\0" * 10  # SEARCH_ALIAS, 18B aux
        symbols.append([nm, 0, 0, 105, aux])  # WEAK_EXTERNAL

    strtab = bytearray(b"\0\0\0\0")
    def name_field(nm):
        b = nm.encode("latin1")
        if len(b) <= 8:
            return b.ljust(8, b"\0")
        off = len(strtab)
        strtab.extend(b + b"\0")
        return struct.pack("<II", 0, off)

    header_size = 20 + 40 * len(sections)
    offset = header_size
    sec_headers = b""
    sec_data = b""
    reloc_blob = b""
    for nm, blob, chars in sections:
        relocs = []
        if nm == b".data":
            for snm, soff, tgt in slot_syms:
                if tgt:
                    tag = data_index.get(tgt, target_index.get(tgt))
                    relocs.append(struct.pack("<IIH", soff, tag, 0x0006))  # DIR32
        reloc_off = offset + len(blob) if relocs else 0
        sec_headers += nm.ljust(8, b"\0") + struct.pack(
            "<IIIIIIHHI", 0, 0, len(blob), offset, reloc_off, 0,
            len(relocs), 0, chars)
        sec_data += blob + b"".join(relocs)
        offset += len(blob) + 10 * len(relocs)
    sym_bytes = b""
    nsym = 0
    for nm, value, sec, cls, aux in symbols:
        sym_bytes += name_field(nm) + struct.pack("<IhHBB", value, sec, 0, cls,
                                                  1 if aux else 0)
        nsym += 1
        if aux:
            sym_bytes += aux
            nsym += 1
    struct.pack_into("<I", strtab, 0, len(strtab))
    header = struct.pack("<HHIIIHH", 0x14C, len(sections), 0, offset, nsym, 0, 0)
    open(path, "wb").write(header + sec_headers + sec_data + sym_bytes + bytes(strtab))

# Weak-alias targets do not pull library members by themselves (wsock32
# imports collapsed to a bogus address in the map). Add a relocated
# pointer slot per lib target to force the pull.
pull_slots = {}
for tgt in sorted(set(aliases.values())):
    if tgt not in defined_in and tgt not in data_defs and tgt not in imp_slots:
        pull_slots["?pullslot%08X@@3PAXA" % (len(pull_slots) + 0x50000000)] = tgt
print("pull slots for lib alias targets:", len(pull_slots))
all_slots = dict(imp_slots)
all_slots.update(pull_slots)
alias_obj = os.path.join(OUT, "zzz_aliases.obj")
build_obj(alias_obj, aliases, data_defs, [], all_slots)
stub_obj = os.path.join(OUT, "zzz_stubs.obj")
build_obj(stub_obj, {}, {}, remaining)

# ---- link attempts ------------------------------------------------------
link = os.path.join(os.path.dirname(CL), "link.exe")
libs = LIBS

def try_link(name, extra, extra_objs, obj_list=None):
    exe = os.path.join(OUT, name)
    cmd = [link, "/nologo", "/OUT:" + exe, "/MAP:" + exe + ".map",
           "/SUBSYSTEM:CONSOLE", "/MACHINE:X86", "/INCREMENTAL:NO"] + extra + (objs if obj_list is None else obj_list) + extra_objs + libs
    p = subprocess.run(cmd, capture_output=True, text=True)
    out = p.stdout + p.stderr
    open(os.path.join(OUT, name + ".log"), "w").write(out)
    unres = re.findall(r"error LNK2019: unresolved external symbol \"[^\"]*\" \(([^)]+)\)", out)
    unres += re.findall(r"error LNK2019: unresolved external symbol (_\S+) referenced", out)
    dup = re.findall(r"error LNK2005:.*already defined", out)
    print("=== link %s rc=%d unresolved_lines=%d unresolved_unique=%d duplicate_lines=%d"
          % (name, p.returncode, len(unres), len(set(unres)), len(dup)))
    if name == "samp-server-diag.exe" and p.returncode != 0:
        print("DIAG LINK LOG TAIL:", out[-1500:])
    if name == "samp-server.exe":
        for s in sorted(set(unres)):
            print("  UNRES", s.encode("ascii", "backslashreplace").decode())
    if os.path.exists(exe):
        print("EXE %s size=%d (orig 978944)" % (exe, os.path.getsize(exe)))
    return p.returncode, out

# 1. Does link.exe 7.10 accept /ALTERNATENAME? Test with the import map.
alt = ["/ALTERNATENAME:%s=%s" % (k, v) for k, v in sorted(aliases.items())
       if k in import_map]
rc_alt, out_alt = try_link("samp-server-alternatename.exe", alt, [])
print("ALTERNATENAME accepted:", "LNK1117" not in out_alt and "unrecognized" not in out_alt.lower())

# 2. Strict link with the weak-alias + data layer.
rc, out = try_link("samp-server.exe", [], [alias_obj])
if rc != 0:
    # 3. Diagnostic: force past duplicates (CRT reconstructions vs libcmt)
    #    and stub whatever remains, to prove the rest links.
    try_link("samp-server-forced.exe", ["/FORCE:MULTIPLE"], [alias_obj])
    try_link("samp-server-stubbed.exe", ["/FORCE:MULTIPLE"], [alias_obj, stub_obj])


# Diagnostic build: stage markers around CRT startup so a silent
# 0xC0000005 on the user's PC pinpoints the crash stage. DIAG1 prints
# from a custom entry point before _mainCRTStartup (proves the loader
# + imports work); DIAG2 prints from a static initializer in this TU
# (proves CRT init reached C++ static init; link order puts this obj
# last, so DIAG2 is late static init, just before main). No marker =
# loader/import/CRT-init crash; DIAG1 only = CRT init or an earlier
# static initializer; DIAG1+DIAG2 = main() or later. Link layer only.
diag_src = os.path.join(OUT, "diag_entry.cpp")
open(diag_src, "w").write(r"""
typedef void *HANDLE;
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) HANDLE __stdcall GetStdHandle(DWORD);
extern "C" __declspec(dllimport) int __stdcall WriteFile(
    HANDLE, const void *, DWORD, DWORD *, void *);
extern "C" int mainCRTStartup();
static void marker(const char *text, DWORD len) {
    DWORD written = 0;
    WriteFile(GetStdHandle((DWORD)-11), text, len, &written, 0);
}
struct DiagInit {
    DiagInit() { marker("DIAG2 static-init reached\r\n", 27); }
};
static DiagInit g_diag_init;
extern "C" void DiagMarker(const char *text) {
    DWORD len = 0;
    while (text[len]) len++;
    marker(text, len);
}
extern "C" void __stdcall DiagEntry() {
    marker("DIAG1 entry reached\r\n", 21);
    mainCRTStartup();
}
""")
diag_obj = os.path.join(OUT, "diag_entry.obj")
p = subprocess.run([CL, "/nologo", "/c", "/O2", "/MT", "/EHsc",
                    "/Fo" + diag_obj, diag_src],
                   capture_output=True, text=True)
if p.returncode == 0 and os.path.exists(diag_obj):
    # Diag-only copy of src/main.cpp with stage markers inside main()
    # (matching source untouched; diag exe swaps main.obj for this).
    # Stage map: DIAG3 after banner, DIAG4 CConsole created, DIAG5
    # before Execute("exec server"), DIAG6 after it, DIAG7 rcon check
    # passed, DIAG8 before plugins, DIAG9 plugins loaded, DIAG10
    # before CNetGame::Init, DIAG11 Init returned.
    diag_main_src = os.path.join(OUT, "diag_main.cpp")
    text = open("src/main.cpp").read()
    text = ('extern "C" void DiagMarker(const char *);\n' + text)
    for anchor, mark in (
        ('logprintf("v0.3.DL-R1, (C)2005-2018 SA-MP Team\\n");',
         'DiagMarker("DIAG3 after banner\\r\\n");'),
        ("pConsole = new CConsole();",
         'DiagMarker("DIAG4 console created\\r\\n");'),
        ('pConsole->Execute("exec server");',
         'DiagMarker("DIAG5 before exec server\\r\\n");'),
        ('pConsole->SetVariableFlags("maxplayers", CON_VARFLAG_READONLY);',
         'DiagMarker("DIAG7 rcon check passed\\r\\n");'),
        ("pPlugins = new CPlugins();",
         'DiagMarker("DIAG8 before plugins\\r\\n");'),
        ("pNetGame = new CNetGame();",
         'DiagMarker("DIAG10 before netgame init\\r\\n");'),
    ):
        if anchor in text:
            # DIAG5/8/10 go before their anchor, the rest after.
            if mark.startswith('DiagMarker("DIAG5') or \
               mark.startswith('DiagMarker("DIAG8') or \
               mark.startswith('DiagMarker("DIAG10'):
                text = text.replace(anchor, mark + "\n    " + anchor, 1)
            else:
                text = text.replace(anchor, anchor + "\n    " + mark, 1)
        else:
            print("DIAG ANCHOR MISSING:", anchor)
    text = text.replace('pConsole->Execute("exec server");',
                        'pConsole->Execute("exec server");\n'
                        '    DiagMarker("DIAG6 after exec server\\r\\n");', 1)
    text = text.replace('pPlugins->LoadPlugins("plugins");',
                        'pPlugins->LoadPlugins("plugins");\n'
                        '    DiagMarker("DIAG9 plugins loaded\\r\\n");', 1)
    text = text.replace("pNetGame->Init(TRUE);",
                        "pNetGame->Init(TRUE);\n"
                        '    DiagMarker("DIAG11 netgame init done\\r\\n");', 1)
    open(diag_main_src, "w").write(text)
    diag_main_obj = os.path.join(OUT, "diag_main.obj")
    p2 = subprocess.run([CL, "/nologo", "/c", "/O2", "/Ob2", "/GF", "/Gy",
                         "/MT", "/EHsc", "/w", "/Isrc",
                         "/Fo" + diag_main_obj, diag_main_src],
                        capture_output=True, text=True)
    diag_objs = [o for o in objs if not o.endswith("_main_cpp.obj")]
    if p2.returncode == 0 and os.path.exists(diag_main_obj) \
            and len(diag_objs) == len(objs) - 1:
        diag_objs = diag_objs + [diag_main_obj]
    else:
        print("DIAG MAIN BUILD FAIL", (p2.stdout + p2.stderr)[-1000:],
              "objs", len(objs), len(diag_objs))
        diag_objs = objs
    try_link("samp-server-diag.exe",
             ["/FORCE:MULTIPLE", "/ENTRY:DiagEntry@0"],
             [alias_obj, stub_obj, diag_obj], obj_list=diag_objs)
else:
    print("DIAG BUILD FAIL", (p.stdout + p.stderr)[-1000:])

# Per-placeholder import verification from the map file: every mapped
# placeholder must have resolved to its import_map lib symbol.
map_path = os.path.join(OUT, "samp-server-stubbed.exe.map")
if not os.path.exists(map_path):
    map_path = os.path.join(OUT, "samp-server.exe.map")
if os.path.exists(map_path):
    maptxt = open(map_path, errors="replace").read()
    addr = {}
    for line in maptxt.splitlines():
        m = re.match(r"\s*\d+:[0-9a-f]+\s+(\S+)\s+([0-9a-f]{8})\s", line)
        if m:
            addr.setdefault(m.group(1), m.group(2))
    ok = miss = diff = 0
    for r in import_map.values():
        a, b = addr.get(r["placeholder"]), addr.get(r["lib_symbol"])
        if a and b and a == b:
            ok += 1
        elif not a or not b:
            miss += 1
        else:
            diff += 1
            print("  PLACEHOLDER ADDR DIFF", r["placeholder"], a, b)
    print("import placeholders at lib symbol address: %d/%d (missing %d, diff %d)"
          % (ok, len(import_map), miss, diff))
    # Shadowing check: no library __imp_ symbol may resolve into the
    # alias/stub objects (zero slot), and no plain CRT name may be a stub.
    shadow = [ln.strip() for ln in maptxt.splitlines()
              if re.search(r"\s__imp__\w+@\d+\s+[0-9a-f]{8}\s+zzz_", ln)]
    stubs = [ln.strip() for ln in maptxt.splitlines()
             if "zzz_stubs.obj" in ln and re.search(r"\s_[A-Za-z]\w*\s", ln)]
    print("shadowed lib __imp_ in alias/stub objs:", len(shadow), shadow[:5])
    print("plain C symbols in stub obj:", len(stubs), stubs[:5])
    dlls = sorted(set(re.findall(r"\s(\w+):(\w+\.dll)\s*$", maptxt, re.M)))
    print("import dlls in map:", dlls)
print("LINK_TRIAL_DONE strict_rc=%d" % rc)
