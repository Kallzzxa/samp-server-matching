#!/usr/bin/env python3
"""Compile C/C++ translation units and compare COFF .obj function bytes against asm/text/.

Designed for GitHub Actions CI (windows-latest) and local VC7.1 matching checks:
  - With VC7.1 cl.exe (13.10.3077): compiles units, extracts per-function COFF
    section bytes + relocations, masks linker-resolved 32-bit fixups, and reports
    byte-match status against asm/text/func_XXXXXXXX.s.
  - With --compile-only (modern MSVC fallback when VC7.1 is unavailable): compiles
    all units cleanly to .obj and verifies syntax/types + unit mappings.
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


def parse_coff_functions(obj_path):
    """Return dict: symbol_name -> (raw_bytes, relocs, section_index).

    relocs maps offset -> (reloc_type, target_symbol_value, target_section).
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

    # Symbol table first: relocations reference symbols by index.
    symbols = []  # index -> (value, section_number); aux entries pad with None
    i = 0
    while i < num_syms:
        off = sym_off + i * 18
        val, sec_num, stype, sclass, n_aux = struct.unpack_from("<IhHBB", data, off + 8)
        symbols.append((val, sec_num))
        symbols.extend([None] * n_aux)
        i += 1 + n_aux

    sec_table_off = 20 + opt_sz
    sections = []
    for i in range(num_sec):
        off = sec_table_off + i * 40
        sname = read_name(data[off:off + 8])
        vsz, va, rsz, rptr, rel_ptr, _, n_rel, _, chars = struct.unpack_from("<IIIIIIII I", data, off + 8)
        relocs = {}
        for r in range(n_rel):
            rva, sym_idx, rtype = struct.unpack_from("<IIH", data, rel_ptr + r * 10)
            tgt = symbols[sym_idx] if sym_idx < len(symbols) else None
            relocs[rva] = (rtype, tgt[0] if tgt else 0, tgt[1] if tgt else 0)
        sec_bytes = data[rptr:rptr + rsz] if rptr and rsz else b""
        sections.append((sname, sec_bytes, relocs, chars))

    funcs = {}
    i = 0
    while i < num_syms:
        off = sym_off + i * 18
        name = read_name(data[off:off + 8])
        val, sec_num, stype, sclass, n_aux = struct.unpack_from("<IhHBB", data, off + 8)
        if sec_num > 0 and sec_num <= len(sections) and sclass in (2, 3):  # EXTERNAL or STATIC
            sname, sec_bytes, relocs, chars = sections[sec_num - 1]
            # Code section (IMAGE_SCN_CNT_CODE = 0x20)
            if chars & 0x20 and val == 0 and sec_bytes:
                if name not in funcs:
                    funcs[name] = (sec_bytes, relocs, sec_num)
        i += 1 + n_aux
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

    if compile_failures > 0:
        sys.exit(1)
    if args.strict_match and mismatches > 0:
        sys.exit(1)


if __name__ == "__main__":
    main()
