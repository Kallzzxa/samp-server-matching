#!/usr/bin/env python3
"""Permuter-style variant sweep: compile many source variants of one function
in a single CI run and byte-compare each against the original.

Manifest: config/variants.csv with columns
    address,symbol,source,flags,defines
One row per variant. `source` is a standalone TU (usually under
src/variants/) whose body switches on a macro, e.g. `#if VARIANT == 3`,
and `defines` carries that macro (`VARIANT=3`). `flags` are extra cl flags
appended to the VC7.1 defaults (same convention as config/units.csv).

Each variant compiles to its own .obj; the named symbol's COMDAT bytes are
compared against asm/text/func_<address>.s with exactly the match_check.py
rules (compare_func_bytes, int3-pad allowance). A [VARIANT-MATCH] line means
that variant's source form byte-matches and can be adopted into the real
source file. Misses report obj size and, when sizes are equal, the count of
differing non-relocation bytes -- the fitness signal for the next sweep.

Exploratory only: this never credits matches (matched.txt comes from
match_check.py alone) and exits 0 unless the manifest itself is unreadable.
"""

import argparse
import csv
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import match_check as mc

ROOT = mc.ROOT


def diff_byte_count(orig, obj, relocs):
    """Differing non-relocation bytes; None when sizes differ."""
    if len(orig) != len(obj):
        return None
    skip = set()
    for off in relocs:
        skip.update(range(off, off + 4))
    return sum(1 for i in range(len(orig)) if i not in skip and orig[i] != obj[i])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--cl", default="cl.exe", help="Path to cl.exe")
    ap.add_argument("--manifest", default=os.path.join(ROOT, "config", "variants.csv"))
    ap.add_argument("--build-dir", default=os.path.join(ROOT, "build", "variants"))
    args = ap.parse_args()

    if not os.path.exists(args.manifest):
        print(f"[VARIANTS] no manifest at {args.manifest}; nothing to sweep")
        return 0
    with open(args.manifest, newline="") as f:
        rows = [r for r in csv.DictReader(f) if r.get("address")]
    if not rows:
        print("[VARIANTS] manifest empty; nothing to sweep")
        return 0
    os.makedirs(args.build_dir, exist_ok=True)

    orig_cache = {}
    results = []  # (addr, defines, status, detail, fitness)
    for idx, r in enumerate(rows):
        addr = int(r["address"], 16)
        sym = r["symbol"].strip()
        src_rel = r["source"].strip()
        defines = (r.get("defines") or "").strip()
        flags = list(mc.DEFAULT_VC71_FLAGS)
        if (r.get("flags") or "").strip():
            flags += r["flags"].split()
        for d in defines.split(";"):
            if d.strip():
                flags.append("/D" + d.strip())
        if addr not in orig_cache:
            asm_path = os.path.join(ROOT, "asm", "text", f"func_{addr:08x}.s")
            orig_cache[addr] = mc.load_asm_bytes(asm_path) if os.path.exists(asm_path) else None
        orig = orig_cache[addr]
        if orig is None:
            results.append((addr, defines, "NO-ORIG", src_rel, None))
            continue
        obj_name = f"var_{idx:04d}_" + src_rel.replace("/", "_").replace("\\", "_") + ".obj"
        out_obj = os.path.join(args.build_dir, obj_name)
        rc, out = mc.run_cl(args.cl, os.path.join(ROOT, src_rel), out_obj, flags)
        if rc != 0:
            tail = "\n".join(out.strip().splitlines()[-6:])
            results.append((addr, defines, "COMPILE-FAIL", f"{src_rel}\n{tail}", None))
            continue
        found = mc.parse_coff_functions(out_obj).get(sym)
        if not found:
            results.append((addr, defines, "MISSING-SYM", src_rel, None))
            continue
        obj_bytes, relocs, sec_idx = found
        ok, msg = mc.compare_func_bytes(orig, obj_bytes, relocs, addr, sec_idx,
                                        allow_int3_pad=True)
        if ok:
            results.append((addr, defines, "MATCH", f"{src_rel}: {msg}", 0))
        else:
            fitness = diff_byte_count(orig, obj_bytes, relocs)
            detail = f"{src_rel}: obj={len(obj_bytes)} orig={len(orig)}"
            if fitness is not None:
                detail += f" diffbytes={fitness}"
            detail += f" ({msg})"
            results.append((addr, defines, "MISS", detail, fitness))

    matches = 0
    by_addr = {}
    for addr, defines, status, detail, fitness in results:
        by_addr.setdefault(addr, []).append((defines, status, detail, fitness))
    for addr in sorted(by_addr):
        entries = by_addr[addr]
        # Best first: matches, then equal-size by diffbytes, then the rest.
        entries.sort(key=lambda e: (0 if e[1] == "MATCH" else 1,
                                    e[3] if e[3] is not None else 1 << 30))
        print(f"[VARIANTS] 0x{addr:08x}: {len(entries)} variants")
        for defines, status, detail, _fitness in entries:
            print(f"  [VARIANT-{status}] 0x{addr:08x} {defines} {detail}")
            if status == "MATCH":
                matches += 1
    print(f"[VARIANTS] total {len(results)} variants, {matches} byte-matching")
    return 0


if __name__ == "__main__":
    sys.exit(main())
