#!/usr/bin/env python3
"""Insert missing alignment-pad bytes into asm/text/*.s listings.

The Ghidra inventory omitted loop-alignment pads (lea-nop sequences)
inside some samp-server functions, so load_asm_bytes() in match_check.py
produced truncated original bytes that no source could match (e.g.
DoAmxLoad: 65 listed bytes vs 72 true extent). This tool reads the pad
bytes from the original binary (.text file offset = VA - 0x400000 for
samp-server) and inserts them as listing lines, then updates
config/functions.csv sizes. Gaps > 16 bytes are left alone (merged
fragments, not pads).

Usage: python3 tools/fix_asm_gaps.py [path-to-original-samp-server.exe]
"""
import csv
import glob
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LINE = re.compile(r"^([0-9a-fA-F]{8})\s+((?:[0-9a-fA-F]{2}\s)+)(.*)$")


def fix_file(path, data):
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    out = []
    prev_end = None
    added = 0
    for line in lines:
        m = LINE.match(line)
        if m:
            addr = int(m.group(1), 16)
            if prev_end is not None and 0 < addr - prev_end <= 16:
                pad = data[prev_end - 0x400000:addr - 0x400000]
                hexs = " ".join(f"{b:02x}" for b in pad)
                out.append(f"{prev_end:08x}  {hexs:<24} ; alignment pad")
                added += len(pad)
            prev_end = addr + len(m.group(2).split())
        out.append(line)
    if added:
        # refresh header byte count if present
        for i, line in enumerate(out):
            hm = re.match(r"^(; .*@ 0x[0-9a-fA-F]+, )(\d+)( bytes)$", line)
            if hm:
                out[i] = f"{hm.group(1)}{int(hm.group(2)) + added}{hm.group(3)}"
                break
        open(path, "w", encoding="utf-8").write("\n".join(out) + "\n")
    return added


def main():
    exe = sys.argv[1] if len(sys.argv) > 1 else os.path.join(
        ROOT, "original", "samp-server.exe")
    data = open(exe, "rb").read()
    fixed = {}
    for path in sorted(glob.glob(os.path.join(ROOT, "asm", "text", "*.s"))):
        added = fix_file(path, data)
        if added:
            addr = int(os.path.basename(path)[5:13], 16)
            fixed[addr] = added
    if fixed:
        csv_path = os.path.join(ROOT, "config", "functions.csv")
        rows = list(csv.reader(open(csv_path, newline="", encoding="utf-8")))
        for row in rows[1:]:
            addr = int(row[0], 16)
            if addr in fixed:
                row[1] = str(int(row[1]) + fixed[addr])
        with open(csv_path, "w", newline="", encoding="utf-8") as f:
            csv.writer(f, lineterminator="\n").writerows(rows)
    print(f"fixed {len(fixed)} asm files, {sum(fixed.values())} pad bytes inserted")


if __name__ == "__main__":
    main()
