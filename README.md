# samp-server-matching

Byte-matching decompilation of the SA-MP **0.3.DL-R1** dedicated server
(`samp-server.exe`), private research project. The goal is C/C++ source that
compiles — with the original VC7.1 toolchain — to the same bytes as the
original program.

No binaries are committed to this repository. Put your own copy in
`original/` (gitignored) to work on it.

## Target binary

| File | Size | SHA-256 |
|---|---|---|
| `samp-server.exe` | 3,555,328 | `e8f548300c9a9d146f6c19042db5a5f2a6331e34243fb8483a3913fb52e77736` |
| `samp-npc.exe` | 3,776,512 | `eed05e7a4778bc3184c22d7697f9c2eb3e8e6194e07eae0f85316deaf09c7ace` |
| `announce.exe` | 3,534,848 | `bda354385089c331f8467848301b19c5af7307b9530510bf7a20647736e204bd` |

Current focus is `samp-server.exe` only; the other two are inventoried for
later.

**Important:** the distributed binary is wrapped in a protector (a `UPX1`
section that is not actually UPX, plus a dropper stub that extracts and runs a
small downloader — do not run this binary outside a sandbox). The matching
target is the original program code in `.text`/`.rdata`/`.data`, not the
wrapper. See [docs/protector.md](docs/protector.md) for the full analysis and
what is proven vs. still open.

`samp-server.exe` sections (ImageBase 0x400000, entry point 0x78f000 in the
wrapper stub, TimeDateStamp 2018-01-26, linker 7.10):

| Section | VA | Virtual size | Notes |
|---|---|---|---|
| `.text` | 0x401000 | 0xb0e2a | original program code |
| `.rdata` | 0x4b2000 | 0x178c6 | IAT at 0x4b2000, strings, vtables |
| `.data` | 0x4ca000 | 0x53a64 | large BSS tail |
| `.rsrc` | 0x51e000 | 0x370 | resources |
| `UPX1` | 0x51f000 | 0x270000 | protector VM / encrypted data (not UPX) |
| stub | 0x78f000 | 0x5000 | dropper stub, PE entry point |

Compiler: Visual C++ .NET 2003 (VC7.1, `cl` 13.10.3077, static CRT) — see
[docs/compiler.md](docs/compiler.md).

## Status

Foundation phase, done:

- Protector/wrapper statically analyzed ([docs/protector.md](docs/protector.md)).
- Function inventory of `.text` via Ghidra 12.2 headless analysis:
  **3,395 functions**, covering 607,301 of 724,522 `.text` bytes (**83.82%**);
  546 functions already carry real names (VC7.1 CRT, import thunks, catch
  handlers). Details in `config/inventory-summary.txt`.
- Split disassembly: one file per function in `asm/text/func_XXXXXXXX.s`
  (address, raw bytes, instruction), 3,395 files.
- Import inventory: 159 imports in `config/imports.csv` (DLL, name, IAT
  address). IAT at 0x4b2000, size 0x290.
- Progress tracker: `python3 tools/progress.py` → currently
  **0/3395 functions matched (0.00%)**.

Not done yet: no function has been decompiled to C/C++ or matched. The
original entry point (CRT startup) is not identified yet, and whether the
protector patches `.text`/`.data` at runtime is unverified (static analysis
shows no call/jump references from `.text` into the wrapper).

## Layout

- `asm/text/func_XXXXXXXX.s` — per-function disassembly split (the shared
  state of the work; functions leave this directory as they get matched).
- `config/functions.csv` — function inventory (`address,size,name`).
- `config/imports.csv` — import inventory (`dll,name,iat_address`).
- `config/matched.txt` — addresses of functions matched to C/C++ (empty).
- `config/inventory-summary.txt` — coverage/gap/largest-function summary.
- `docs/` — protector and compiler analysis.
- `tools/progress.py` — matched/total report.
- `original/`, `unpacked/`, `build/` — gitignored working directories.

## Roadmap

1. **Foundation** (this commit): wrapper analysis, inventory, asm split.
2. **Reconstruction**: identify CRT startup/OEP, verify `.text` completeness,
   produce a wrapper-free reference binary layout (entry point, section table)
   that the matching build must reproduce.
3. **Toolchain**: get VC7.1 `cl`/`link` running somewhere usable (Windows CI
   runner or local PC; this VM cannot run 32-bit tools) and determine the
   original compiler flags by matching experiments on known CRT functions.
4. **Matching loop**: decompile functions module by module (CRT first, then
   Pawn AMX, RakNet, game logic), each verified byte-identical before it
   moves from `asm/` to source and into `config/matched.txt`.
5. **Later**: repeat the inventory for `samp-npc.exe` and `announce.exe`.

This is a long-term project: ~3.4k functions with no existing matching source
base. Progress is measured by `tools/progress.py`, not by promises.
