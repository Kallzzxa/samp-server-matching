#!/usr/bin/env python3
"""PE32 (.text) static function inventory and per-function disassembly splitter.

Uses Capstone (x86-32) and PE metadata (OEP, IAT, LoadConfig SEH table,
.rdata/.data code pointers, call targets, and alignment-gap prologues) to
generate:
  - <out_dir>/asm/text/func_XXXXXXXX.s
  - <out_dir>/config/functions.csv
  - <out_dir>/config/imports.csv
  - <out_dir>/config/inventory-summary.txt
  - <out_dir>/config/matched.txt (created if missing)

Can accept either a clean PE or a Mirasia-wrapped PE (with --oep 0x...).
"""
import argparse
import csv
import os
import re
import struct
from collections import deque
from capstone import Cs, CS_ARCH_X86, CS_MODE_32

WSOCK32_ORDINALS = {
    1: "accept", 2: "bind", 3: "closesocket", 4: "connect",
    5: "getpeername", 6: "getsockname", 7: "getsockopt", 8: "htonl",
    9: "htons", 10: "inet_addr", 11: "inet_ntoa", 12: "ioctlsocket",
    13: "listen", 14: "ntohl", 15: "ntohs", 16: "recv",
    17: "recvfrom", 18: "select", 19: "send", 20: "sendto",
    21: "setsockopt", 22: "shutdown", 23: "socket",
    51: "gethostbyaddr", 52: "gethostbyname", 57: "gethostname",
    111: "WSAGetLastError", 115: "WSAStartup", 116: "WSACleanup",
    151: "__WSAFDIsSet",
}


def parse_pe(data):
    e = struct.unpack_from("<I", data, 0x3c)[0]
    opt = e + 24
    num_sec = struct.unpack_from("<H", data, e + 6)[0]
    opt_sz = struct.unpack_from("<H", data, e + 20)[0]
    ep_rva = struct.unpack_from("<I", data, opt + 16)[0]
    img_base = struct.unpack_from("<I", data, opt + 28)[0]
    sec_off = opt + opt_sz
    secs = {}
    for i in range(num_sec):
        sn, vsz, va, rsz, rptr = struct.unpack_from("<8sIIII", data, sec_off + i * 40)
        sn = sn.split(b"\x00", 1)[0].decode(errors="replace")
        secs[sn] = (img_base + va, vsz, rptr, rsz, data[rptr:rptr + rsz])

    def rva_to_off(rva):
        for _, (sva, vsz, rptr, rsz, _) in secs.items():
            va = sva - img_base
            if va <= rva < va + max(vsz, rsz):
                return rptr + (rva - va)
        return None

    def read_u32(va):
        for _, (sva, _, _, _, sbytes) in secs.items():
            if sva <= va <= sva + len(sbytes) - 4:
                return struct.unpack_from("<I", sbytes, va - sva)[0]
        return None

    # Imports
    imports = {}
    imp_list = []
    imp_rva, _ = struct.unpack_from("<II", data, opt + 96 + 8)
    if imp_rva:
        off = rva_to_off(imp_rva)
        while off is not None:
            oft, tds, fc, name_rva, ft = struct.unpack_from("<IIIII", data, off)
            if not (oft or tds or fc or name_rva or ft):
                break
            noff = rva_to_off(name_rva)
            dll = data[noff:data.find(b"\x00", noff)].decode(errors="replace")
            t_rva = oft if oft else ft
            t_off = rva_to_off(t_rva)
            idx = 0
            while True:
                val = struct.unpack_from("<I", data, t_off + idx * 4)[0]
                if val == 0:
                    break
                iat_va = img_base + ft + idx * 4
                if val & 0x80000000:
                    ord_num = val & 0xffff
                    if dll.upper() == "WSOCK32.DLL" and ord_num in WSOCK32_ORDINALS:
                        fname = f"Ordinal_{ord_num}({WSOCK32_ORDINALS[ord_num]})"
                    else:
                        fname = f"Ordinal_{ord_num}"
                else:
                    foff = rva_to_off(val)
                    fname = data[foff + 2:data.find(b"\x00", foff + 2)].decode(errors="replace")
                imports[iat_va] = (dll, fname)
                imp_list.append((dll, fname, iat_va))
                idx += 1
            off += 20

    # LoadConfig SafeSEH handler table (if present)
    seh_handlers = set()
    lc_rva, lc_sz = struct.unpack_from("<II", data, opt + 96 + 10 * 8)
    if lc_rva and lc_sz >= 0x48:
        lc_off = rva_to_off(lc_rva)
        if lc_off is not None:
            seh_table_va, seh_count = struct.unpack_from("<II", data, lc_off + 0x40)
            if seh_table_va and 0 < seh_count < 10000:
                for i in range(seh_count):
                    rva = read_u32(seh_table_va + i * 4)
                    if rva:
                        seh_handlers.add(img_base + rva)

    return img_base, img_base + ep_rva, secs, imports, imp_list, seh_handlers, read_u32


def load_crt_signatures(samp_server_root):
    """Build exact-byte prefix signatures for named CRT functions from samp-server."""
    sigs = {}  # (length, bytes) or prefix -> name
    csv_path = os.path.join(samp_server_root, "config", "functions.csv")
    asm_dir = os.path.join(samp_server_root, "asm", "text")
    if not os.path.exists(csv_path) or not os.path.isdir(asm_dir):
        return {}
    named = {}
    with open(csv_path, newline="") as f:
        for row in csv.DictReader(f):
            name = row["name"]
            if not name.startswith("FUN_") and "::" not in name and not name.startswith("thunk_"):
                named[int(row["address"], 16)] = (int(row["size"]), name)
    for addr, (sz, name) in named.items():
        if sz < 12:
            continue
        sfile = os.path.join(asm_dir, f"func_{addr:08x}.s")
        if not os.path.exists(sfile):
            continue
        raw = bytearray()
        with open(sfile, encoding="utf-8", errors="replace") as sf:
            for line in sf:
                if line.startswith(";"):
                    continue
                m = re.match(r"^[0-9a-fA-F]{8}\s+((?:[0-9a-fA-F]{2}\s)+)", line)
                if m:
                    raw.extend(bytes.fromhex(m.group(1)))
        if len(raw) >= 12:
            # Mask rel32 / imm32? Only store exact for small CRT or masked first 16 bytes
            key = bytes(raw[:min(len(raw), 24)])
            if key not in sigs:
                sigs[key] = name
    return sigs


def recover_functions(data, oep_override=None, crt_sigs=None):
    img_base, pe_oep, secs, imports, imp_list, seh_handlers, read_u32 = parse_pe(data)
    oep = oep_override if oep_override is not None else pe_oep
    t_va, t_vsz, _, _, t_bytes = secs[".text"]
    t_code = t_bytes[:t_vsz]
    t_end = t_va + t_vsz
    md = Cs(CS_ARCH_X86, CS_MODE_32)

    def in_text(va):
        return t_va <= va < t_end

    def looks_like_func_start(va):
        off = va - t_va
        if off < 0 or off >= len(t_code):
            return False
        b0 = t_code[off]
        prev_pad = (off == 0) or (t_code[off - 1] in (0xcc, 0x90, 0xc3))
        aligned = (va & 0xf) == 0
        if t_code[off:off + 2] == b"\xff\x25":
            return True
        if t_code[off:off + 3] == b"\x55\x8b\xec":
            return True
        if t_code[off:off + 2] in (b"\x83\xec", b"\x81\xec"):
            return True
        if b0 == 0x6a and off + 3 < len(t_code) and t_code[off + 2] == 0x68:
            return True
        if (prev_pad or aligned) and b0 in (
            0x53, 0x55, 0x56, 0x57, 0x6a, 0x68, 0x8b, 0x83, 0x81, 0xa1, 0xb8, 0x33, 0xe9
        ):
            return True
        return False

    def disasm_one(va):
        off = va - t_va
        if off < 0 or off >= len(t_code):
            return None
        for insn in md.disasm(t_code[off:off + 15], va, count=1):
            return insn
        return None

    seeds = {oep}
    seeds.update(va for va in seh_handlers if in_text(va))

    # Pointers in .rdata / .data
    for sn in (".rdata", ".data"):
        if sn not in secs:
            continue
        sva, svsz, _, _, sbytes = secs[sn]
        for off in range(0, min(svsz, len(sbytes)) - 3, 4):
            val = struct.unpack_from("<I", sbytes, off)[0]
            if in_text(val) and looks_like_func_start(val):
                seeds.add(val)

    # IAT jump thunks
    for off in range(len(t_code) - 5):
        if t_code[off:off + 2] == b"\xff\x25":
            target = struct.unpack_from("<I", t_code, off + 2)[0]
            if target in imports:
                seeds.add(t_va + off)

    known_funcs = set(seeds)
    visited = set()
    work = deque(sorted(known_funcs))

    while work:
        fva = work.popleft()
        if fva in visited:
            continue
        visited.add(fva)
        q = deque([fva])
        seen = set()
        while q:
            va = q.popleft()
            if va in seen or not in_text(va):
                continue
            insn = disasm_one(va)
            if insn is None:
                continue
            seen.add(va)
            mnem = insn.mnemonic
            if mnem in ("ret", "retn", "retf", "int3", "ud2"):
                continue
            if mnem == "call":
                op = insn.op_str
                if op.startswith("0x"):
                    tgt = int(op, 16)
                    if in_text(tgt) and tgt not in known_funcs:
                        known_funcs.add(tgt)
                        work.append(tgt)
                q.append(va + insn.size)
            elif mnem == "jmp":
                op = insn.op_str
                if op.startswith("0x"):
                    tgt = int(op, 16)
                    if tgt in known_funcs or (in_text(tgt) and t_code[tgt - t_va:tgt - t_va + 2] == b"\xff\x25"):
                        if tgt not in known_funcs:
                            known_funcs.add(tgt)
                            work.append(tgt)
                    elif in_text(tgt):
                        # Only treat an unconditional jmp as a tail call if the target is preceded by
                        # padding/ret (0xcc/0xc3) or is an IAT thunk; never split a local aligned label.
                        t_off = tgt - t_va
                        has_boundary = (t_off == 0) or (t_code[t_off - 1] in (0xcc, 0xc3))
                        if has_boundary and looks_like_func_start(tgt):
                            if tgt not in known_funcs:
                                known_funcs.add(tgt)
                                work.append(tgt)
                        else:
                            q.append(tgt)
                elif "dword ptr [" in op and "*" in op:
                    m = re.search(r"\+\s*0x([0-9a-fA-F]+)\]", op)
                    if m:
                        jt = int(m.group(1), 16)
                        cur = jt
                        while in_text(cur):
                            ent = read_u32(cur)
                            if ent is not None and in_text(ent) and abs(ent - fva) < 0x4000:
                                q.append(ent)
                                cur += 4
                            else:
                                break
                continue
            elif mnem.startswith("j"):
                op = insn.op_str
                if op.startswith("0x"):
                    tgt = int(op, 16)
                    if in_text(tgt):
                        q.append(tgt)
                q.append(va + insn.size)
            else:
                q.append(va + insn.size)

    # Alignment-gap prologues
    off = 0
    while off < len(t_code) - 4:
        if t_code[off] == 0xcc:
            while off < len(t_code) and t_code[off] == 0xcc:
                off += 1
            if off < len(t_code) and (t_va + off) not in known_funcs:
                va = t_va + off
                if t_code[off] != 0x90 and looks_like_func_start(va):
                    known_funcs.add(va)
        else:
            off += 1

    sorted_funcs = sorted(known_funcs)
    functions = []
    flow_refs_outside = 0
    for idx, fva in enumerate(sorted_funcs):
        next_fva = sorted_funcs[idx + 1] if idx + 1 < len(sorted_funcs) else t_end
        q = deque([fva])
        seen = set()
        jt_starts = set()
        max_end = fva
        while q:
            va = q.popleft()
            if va in seen or va < fva or va >= next_fva or va in jt_starts:
                continue
            insn = disasm_one(va)
            if insn is None or va + insn.size > next_fva:
                continue
            seen.add(va)
            if va + insn.size > max_end:
                max_end = va + insn.size
            mnem = insn.mnemonic
            if mnem in ("ret", "retn", "retf", "int3", "ud2"):
                continue
            if mnem == "jmp":
                op = insn.op_str
                if op.startswith("0x"):
                    tgt = int(op, 16)
                    if not in_text(tgt):
                        flow_refs_outside += 1
                    elif fva <= tgt < next_fva:
                        q.append(tgt)
                elif "dword ptr [" in op and "*" in op:
                    m = re.search(r"\+\s*0x([0-9a-fA-F]+)\]", op)
                    if m:
                        jt = int(m.group(1), 16)
                        if fva <= jt < next_fva:
                            cur = jt
                            while cur < next_fva:
                                ent = read_u32(cur)
                                if ent is not None and fva <= ent < next_fva:
                                    jt_starts.add(cur)
                                    q.append(ent)
                                    cur += 4
                                else:
                                    break
                            if cur > max_end:
                                max_end = cur
                elif "dword ptr [" in op:
                    flow_refs_outside += 1
                continue
            elif mnem == "call":
                op = insn.op_str
                if op.startswith("0x"):
                    tgt = int(op, 16)
                    if not in_text(tgt):
                        flow_refs_outside += 1
                elif "dword ptr [" in op:
                    flow_refs_outside += 1
                q.append(va + insn.size)
            elif mnem.startswith("j"):
                op = insn.op_str
                if op.startswith("0x"):
                    tgt = int(op, 16)
                    if not in_text(tgt):
                        flow_refs_outside += 1
                    elif fva <= tgt < next_fva:
                        q.append(tgt)
                q.append(va + insn.size)
            else:
                q.append(va + insn.size)

        sz = max_end - fva
        if sz <= 0:
            continue

        # Assign name
        off0 = fva - t_va
        name = f"FUN_{fva:08x}"
        if fva == oep:
            name = "_CRTStartup"
        elif sz == 6 and t_code[off0:off0 + 2] == b"\xff\x25":
            iat = struct.unpack_from("<I", t_code, off0 + 2)[0]
            if iat in imports:
                _, imp_name = imports[iat]
                clean_imp = re.sub(r"[^A-Za-z0-9_]", "_", imp_name)
                name = f"thunk_{clean_imp}"
        elif crt_sigs:
            key = t_code[off0:off0 + min(sz, 24)]
            if key in crt_sigs:
                name = crt_sigs[key]

        functions.append((fva, sz, name, jt_starts))

    return img_base, oep, t_va, t_vsz, t_code, imp_list, functions, flow_refs_outside


def write_outputs(out_dir, pe_info):
    img_base, oep, t_va, t_vsz, t_code, imp_list, functions, flow_outside = pe_info
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    asm_dir = os.path.join(out_dir, "asm", "text")
    cfg_dir = os.path.join(out_dir, "config")
    os.makedirs(asm_dir, exist_ok=True)
    os.makedirs(cfg_dir, exist_ok=True)

    # Clear old .s files in asm_dir to keep state clean
    for fn in os.listdir(asm_dir):
        if fn.endswith(".s"):
            os.remove(os.path.join(asm_dir, fn))

    # Write per-function .s
    for fva, sz, name, jt_starts in functions:
        off0 = fva - t_va
        chunk = t_code[off0:off0 + sz]
        lines = [f"; {name} @ 0x{fva:08x}, {sz} bytes"]
        pos = 0
        while pos < len(chunk):
            cur_va = fva + pos
            if cur_va in jt_starts:
                val = struct.unpack_from("<I", chunk, pos)[0]
                bhex = chunk[pos:pos + 4].hex(" ")
                lines.append(f"{cur_va:08x}  {bhex:<24s} dd 0x{val:08x}")
                pos += 4
                continue
            insns = list(md.disasm(chunk[pos:pos + 15], cur_va, count=1))
            if not insns:
                lines.append(f"{cur_va:08x}  {chunk[pos]:02x}                       db 0x{chunk[pos]:02x}")
                pos += 1
                continue
            insn = insns[0]
            bhex = insn.bytes.hex(" ")
            op_text = f"{insn.mnemonic} {insn.op_str}".strip()
            lines.append(f"{insn.address:08x}  {bhex:<24s} {op_text}")
            pos += insn.size
        with open(os.path.join(asm_dir, f"func_{fva:08x}.s"), "w", encoding="utf-8", newline="\n") as f:
            f.write("\n".join(lines) + "\n")

    # Write functions.csv
    with open(os.path.join(cfg_dir, "functions.csv"), "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(["address", "size", "name"])
        for fva, sz, name, _ in functions:
            w.writerow([f"0x{fva:08x}", sz, name])

    # Write imports.csv
    with open(os.path.join(cfg_dir, "imports.csv"), "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(["dll", "name", "iat_address"])
        for dll, iname, iat_va in imp_list:
            w.writerow([dll, iname, f"0x{iat_va:08x}"])

    # Write matched.txt if missing
    matched_path = os.path.join(cfg_dir, "matched.txt")
    if not os.path.exists(matched_path):
        with open(matched_path, "w", encoding="utf-8", newline="\n") as f:
            f.write("# Matched function addresses, one per line (e.g. 0x00401000).\n")
            f.write("# A function goes here when its C/C++ replacement compiles byte-identical.\n")

    # Summary
    covered = sum(sz for _, sz, _, _ in functions)
    named_cnt = sum(1 for _, _, n, _ in functions if not n.startswith("FUN_"))
    largest = sorted(functions, key=lambda x: -x[1])[:15]
    summary = [
        f"functions in .text: {len(functions)}",
        f".text range: 0x{t_va:08x}-0x{t_va + t_vsz:08x} ({t_vsz} bytes)",
        f"original entry point (OEP): 0x{oep:08x}",
        f"bytes covered by function bodies: {covered} ({100.0 * covered / t_vsz:.2f}%)",
        f"gap bytes: {t_vsz - covered}",
        f"asm files written: {len(functions)}",
        f"flow refs from .text to outside .text: {flow_outside}",
        "largest functions:",
    ]
    for fva, sz, name, _ in largest:
        summary.append(f"  0x{fva:08x}  {sz:5d} bytes {name}")
    summary.append(f"functions with non-FUN_ names: {named_cnt}")

    with open(os.path.join(cfg_dir, "inventory-summary.txt"), "w", encoding="utf-8", newline="\n") as f:
        f.write("\n".join(summary) + "\n")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("binary", help="Path to clean/unwrapped PE32 executable")
    ap.add_argument("out_dir", help="Target output directory (e.g. announce/ or samp-npc/)")
    ap.add_argument("--oep", help="Override OEP hex VA (e.g. 0x00402038) if binary is wrapped")
    ap.add_argument("--crt-ref", help="Path to samp-server repo root for CRT name matching")
    args = ap.parse_args()

    with open(args.binary, "rb") as f:
        data = f.read()
    oep_ov = int(args.oep, 16) if args.oep else None
    crt_sigs = load_crt_signatures(args.crt_ref) if args.crt_ref else None
    pe_info = recover_functions(data, oep_override=oep_ov, crt_sigs=crt_sigs)
    write_outputs(args.out_dir, pe_info)
    print(f"Generated {len(pe_info[6])} functions in {args.out_dir}")


if __name__ == "__main__":
    main()
