#!/usr/bin/env python3
"""Report decompilation progress.

Reads config/functions.csv (address,size,name) and config/matched.txt
(one matched function address per line, e.g. 0x00401000; '#' comments and
blank lines allowed), then prints matched/total for functions and bytes.
"""
import csv
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    functions = {}
    with open(os.path.join(ROOT, "config", "functions.csv"), newline="") as f:
        for row in csv.DictReader(f):
            functions[int(row["address"], 16)] = int(row["size"])

    matched = set()
    matched_path = os.path.join(ROOT, "config", "matched.txt")
    if os.path.exists(matched_path):
        with open(matched_path) as f:
            for line in f:
                line = line.split("#", 1)[0].strip()
                if line:
                    matched.add(int(line, 16))

    unknown = matched - functions.keys()
    if unknown:
        print(f"warning: {len(unknown)} matched address(es) not in functions.csv: "
              + ", ".join(f"0x{a:08x}" for a in sorted(unknown)), file=sys.stderr)
    matched &= functions.keys()

    total_funcs = len(functions)
    total_bytes = sum(functions.values())
    matched_bytes = sum(functions[a] for a in matched)

    print(f"functions matched: {len(matched)}/{total_funcs} "
          f"({100.0 * len(matched) / total_funcs:.2f}%)")
    print(f"bytes matched:     {matched_bytes}/{total_bytes} "
          f"({100.0 * matched_bytes / total_bytes:.2f}%)")


if __name__ == "__main__":
    main()
