#!/usr/bin/env python3
"""Report decompilation progress across SA-MP 0.3.DL-R1 binaries.

Reads config/functions.csv and config/matched.txt for each target
(samp-server at repo root, plus samp-npc/ and announce/ subdirectories),
then prints matched/total for functions and bytes.
"""
import argparse
import csv
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

TARGETS = {
    "samp-server": ROOT,
    "samp-npc": os.path.join(ROOT, "samp-npc"),
    "announce": os.path.join(ROOT, "announce"),
}


def report_target(name, base_dir):
    csv_path = os.path.join(base_dir, "config", "functions.csv")
    if not os.path.exists(csv_path):
        print(f"[{name}] missing {csv_path}", file=sys.stderr)
        return 0, 0, 0, 0

    functions = {}
    with open(csv_path, newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            functions[int(row["address"], 16)] = int(row["size"])

    matched = set()
    matched_path = os.path.join(base_dir, "config", "matched.txt")
    if os.path.exists(matched_path):
        with open(matched_path, encoding="utf-8") as f:
            for line in f:
                line = line.split("#", 1)[0].strip()
                if line:
                    matched.add(int(line, 16))

    # Gap functions missed by the Ghidra inventory have asm files but no
    # functions.csv row; count them from the asm byte listing.
    for addr in matched - functions.keys():
        asm_path = os.path.join(base_dir, "asm", "text", f"func_{addr:08x}.s")
        if os.path.exists(asm_path):
            size = 0
            with open(asm_path, encoding="utf-8") as f:
                for line in f:
                    tokens = line.split()
                    if tokens and len(tokens[0]) == 8:
                        for tok in tokens[1:]:
                            if len(tok) == 2 and all(c in "0123456789abcdef" for c in tok):
                                size += 1
                            else:
                                break
            functions[addr] = size
    unknown = matched - functions.keys()
    if unknown:
        print(
            f"[{name}] warning: {len(unknown)} matched address(es) not in functions.csv: "
            + ", ".join(f"0x{a:08x}" for a in sorted(unknown)),
            file=sys.stderr,
        )
    matched &= functions.keys()

    total_funcs = len(functions)
    total_bytes = sum(functions.values())
    matched_bytes = sum(functions[a] for a in matched)

    f_pct = (100.0 * len(matched) / total_funcs) if total_funcs else 0.0
    b_pct = (100.0 * matched_bytes / total_bytes) if total_bytes else 0.0
    print(f"[{name}]")
    print(f"  functions matched: {len(matched)}/{total_funcs} ({f_pct:.2f}%)")
    print(f"  bytes matched:     {matched_bytes}/{total_bytes} ({b_pct:.2f}%)")
    return len(matched), total_funcs, matched_bytes, total_bytes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--target", choices=["all", "samp-server", "samp-npc", "announce"], default="all")
    args = ap.parse_args()

    keys = list(TARGETS.keys()) if args.target == "all" else [args.target]
    tot_mf = tot_tf = tot_mb = tot_tb = 0
    for k in keys:
        mf, tf, mb, tb = report_target(k, TARGETS[k])
        tot_mf += mf
        tot_tf += tf
        tot_mb += mb
        tot_tb += tb

    if len(keys) > 1 and tot_tf > 0:
        print("[total]")
        print(f"  functions matched: {tot_mf}/{tot_tf} ({100.0 * tot_mf / tot_tf:.2f}%)")
        print(f"  bytes matched:     {tot_mb}/{tot_tb} ({100.0 * tot_mb / tot_tb:.2f}%)")


if __name__ == "__main__":
    main()
