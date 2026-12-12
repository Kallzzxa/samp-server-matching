#!/usr/bin/env python3
"""Probe: does VC7.1 emit register-argument convention for static
functions (this in EAX, plain RET) like the original samp-server,
with plain /O2, or only with /GL + /LTCG?

Runs in CI after the toolchain is set up. Never fails the build;
prints obj function bytes and DLL disassembly for each variant.
Original reference patterns:
  get_d : 0f b6 40 0d c3   movzx eax, byte [eax+0xd]; ret
  inc16 : 66 ff 40 16 c3   inc word [eax+0x16]; ret
  get0  : 8b 00 c3         mov eax, [eax]; ret
"""
import argparse
import os
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from match_check import parse_coff_functions

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, "src", "probe_ltcg.cpp")
BASE = ["/nologo", "/O2", "/Ob2", "/GF", "/Gy", "/MT", "/EHsc"]


def run(cmd):
    print("+", " ".join(cmd), flush=True)
    res = subprocess.run(cmd, capture_output=True, text=True)
    out = (res.stdout + res.stderr).strip()
    if out:
        print(out[:4000], flush=True)
    print("exit", res.returncode, flush=True)
    return res.returncode


def dump_obj(path):
    if not os.path.exists(path):
        print("no obj at", path)
        return
    for name, (data, relocs) in sorted(parse_coff_functions(path).items()):
        print(f"OBJ {name} ({len(data)}B): {data.hex(' ')} relocs={sorted(relocs)}")


def dump_dll(dumpbin, path):
    if not os.path.exists(path):
        print("no dll at", path)
        return
    res = subprocess.run([dumpbin, "/nologo", "/disasm", path],
                         capture_output=True, text=True)
    lines = [l for l in res.stdout.splitlines()
             if "probe" in l or (l.strip() and l[0] == " " and ":" in l)]
    print("\n".join(lines[:300]))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--cl", required=True)
    args = ap.parse_args()
    cl = args.cl
    bindir = os.path.dirname(cl)
    dumpbin = os.path.join(bindir, "dumpbin.exe")
    work = os.path.join(ROOT, "build", "probe")
    os.makedirs(work, exist_ok=True)

    stub = os.path.join(work, "probe_stub.cpp")
    with open(stub, "w") as f:
        f.write("void probe_tail(void *) {}\n")

    print("=== A: plain /O2 obj ===")
    obj_a = os.path.join(work, "probe_a.obj")
    run([cl] + BASE + ["/c", f"/Fo{obj_a}", SRC])
    dump_obj(obj_a)

    print("=== B: plain /O2 DLL link ===")
    dll_b = os.path.join(work, "probe_b.dll")
    run([cl] + BASE + ["/LD", SRC, stub, f"/Fe{dll_b}",
                       "/link", "/INCREMENTAL:NO"])
    dump_dll(dumpbin, dll_b)

    print("=== C: /GL obj + /LTCG DLL link ===")
    dll_c = os.path.join(work, "probe_c.dll")
    run([cl] + BASE + ["/GL", "/LD", SRC, stub, f"/Fe{dll_c}",
                       "/link", "/LTCG", "/INCREMENTAL:NO"])
    dump_dll(dumpbin, dll_c)

    print("=== D: /O2 /Ob1 DLL link ===")
    dll_d = os.path.join(work, "probe_d.dll")
    run([cl] + [f if f != "/Ob2" else "/Ob1" for f in BASE] +
        ["/LD", SRC, stub, f"/Fe{dll_d}", "/link", "/INCREMENTAL:NO"])
    dump_dll(dumpbin, dll_d)
    return 0


if __name__ == "__main__":
    sys.exit(main())
