#!/usr/bin/env python3
"""Split gap functions (missed by the Ghidra inventory) into asm/text/*.s.

Usage: python3 tools/split_gap.py <clean-binary> <addr> [<addr> ...]
Function end is the next known boundary (inventory start or unit address);
trailing int3 padding is trimmed. The binary is only read/disassembled,
never executed.
"""
import csv
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def boundaries():
    pts = set()
    with open(os.path.join(ROOT, "config", "functions.csv")) as f:
        for row in csv.DictReader(f):
            pts.add(int(row["address"], 16))
    natives = os.path.join(ROOT, "config", "natives.csv")
    if os.path.exists(natives):
        with open(natives) as f:
            for row in csv.DictReader(f):
                pts.add(int(row["address"], 16))
    with open(os.path.join(ROOT, "config", "units.csv")) as f:
        for row in csv.DictReader(f):
            if row["target"] == "samp-server":
                pts.add(int(row["address"], 16))
    return sorted(pts)


def main():
    binary = sys.argv[1]
    addrs = [int(a, 16) for a in sys.argv[2:]]
    pts = boundaries()
    for addr in addrs:
        end = min(p for p in pts if p > addr)
        out = subprocess.run(
            ["objdump", "-d", "-M", "intel",
             f"--start-address={addr:#x}", f"--stop-address={end:#x}", binary],
            capture_output=True, text=True, check=True).stdout
        lines = []
        for line in out.splitlines():
            m = re.match(r"\s+([0-9a-f]+):\t((?:[0-9a-f]{2} )+)\s*\t(.*)", line)
            if m:
                lines.append([int(m.group(1), 16), m.group(2).strip(), m.group(3).strip()])
                continue
            m = re.match(r"\s+([0-9a-f]+):\t((?:[0-9a-f]{2} )+)\s*$", line)
            if m and lines:  # objdump continuation of a long instruction
                lines[-1][1] += " " + m.group(2).strip()
        while lines and lines[-1][1] == "cc":
            lines.pop()
        if not lines:
            print(f"{addr:#x}: no instructions")
            continue
        size = lines[-1][0] + len(lines[-1][1].split()) - addr
        path = os.path.join(ROOT, "asm", "text", f"func_{addr:08x}.s")
        with open(path, "w") as f:
            f.write(f"; FUN_{addr:08x} @ {addr:#010x}, {size} bytes\n")
            for a, b, text in lines:
                f.write(f"{a:08x}  {b:<24} {text}\n")
        print(f"{addr:#x}: {size} bytes -> {path}")


if __name__ == "__main__":
    main()
