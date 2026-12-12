#!/usr/bin/env python3
"""Strip the Mirasia protector wrapper (UPX1 + dropper stub) from SA-MP 0.3.DL-R1 binaries.

Reads wrapped executables from an input directory (e.g. original/ or MirasiaGamemodeLASTUP),
removes the appended UPX1 and stub sections, shrinks SizeOfImage, and restores the
known Original Entry Point (OEP) into <out_dir>/<name>.

Never executes any input binary.
"""
import argparse
import os
import struct

TARGETS = {
    "samp-server.exe": 0x004a3427,
    "samp-npc.exe": 0x00427707,
    "announce.exe": 0x00402038,
}


def strip_pe(data, oep_va):
    buf = bytearray(data)
    e = struct.unpack_from("<I", buf, 0x3c)[0]
    num_sec = struct.unpack_from("<H", buf, e + 6)[0]
    opt_off = e + 24
    opt_sz = struct.unpack_from("<H", buf, e + 20)[0]
    img_base = struct.unpack_from("<I", buf, opt_off + 28)[0]
    sec_off = opt_off + opt_sz

    keep_secs = []
    for i in range(num_sec):
        off = sec_off + i * 40
        sn = buf[off:off + 8].split(b"\x00", 1)[0].decode(errors="replace")
        if sn in (".text", ".rdata", ".data", ".rsrc"):
            vsz, va, rsz, rptr = struct.unpack_from("<IIII", buf, off + 8)
            keep_secs.append((i, sn, va, vsz, rptr, rsz))
        else:
            # Zero out removed section header
            buf[off:off + 40] = b"\x00" * 40

    if not keep_secs:
        raise ValueError("No standard PE sections (.text/.rdata/.data/.rsrc) found")

    # Compute new SizeOfImage (aligned to SectionAlignment 0x1000) and file end
    _, _, last_va, last_vsz, last_rptr, last_rsz = keep_secs[-1]
    sec_align = struct.unpack_from("<I", buf, opt_off + 32)[0]
    new_img_sz = ((last_va + last_vsz + sec_align - 1) // sec_align) * sec_align
    new_file_end = last_rptr + last_rsz

    # Update NumberOfSections, AddressOfEntryPoint, SizeOfImage
    struct.pack_into("<H", buf, e + 6, len(keep_secs))
    struct.pack_into("<I", buf, opt_off + 16, oep_va - img_base)
    struct.pack_into("<I", buf, opt_off + 56, new_img_sz)
    # Zero SizeOfCode / SizeOfInitializedData? Leave intact or keep original alignment;
    # truncating file to end of last kept section removes wrapper payload completely.
    return bytes(buf[:new_file_end])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("in_dir", help="Directory containing wrapped .exe files")
    ap.add_argument("out_dir", help="Output directory for wrapper-free .exe files (e.g. unpacked/)")
    args = ap.parse_args()

    os.makedirs(args.out_dir, exist_ok=True)
    for name, oep in TARGETS.items():
        in_path = os.path.join(args.in_dir, name)
        if not os.path.exists(in_path):
            continue
        with open(in_path, "rb") as f:
            raw = f.read()
        clean = strip_pe(raw, oep)
        out_path = os.path.join(args.out_dir, name)
        with open(out_path, "wb") as f:
            f.write(clean)
        print(f"Wrote {out_path} ({len(clean)} bytes, OEP=0x{oep:08x})")


if __name__ == "__main__":
    main()
