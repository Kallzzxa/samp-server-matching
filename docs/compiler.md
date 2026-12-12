# Compiler / toolchain identification

## Rich header

Decoded from `samp-server.exe` (Rich header at file offset 0xe0, key
0xd88b4e6d):

| prodId | build | count | identification |
|---|---|---|---|
| 105 | 2067 | 10 | Microsoft tool/library objects |
| 15 | 3077 | 44 | **linker, build 3077** |
| 93 | 2067 | 2 | Microsoft tool/library objects |
| 93 | 2179 | 6 | Microsoft tool/library objects |
| 1 | 0 | 179 | import library objects |
| 25 | 9210 | 3 | Microsoft tool/library objects |
| 95 | 3077 | 189 | **C++ compiler objects, build 3077** |
| 96 | 3077 | 128 | **C compiler objects, build 3077** |
| 94 | 3052 | 1 | Microsoft tool/library objects |
| 90 | 3077 | 1 | Microsoft tool/library objects |

Build 3077 across the C/C++ compiler and the linker, plus the PE optional
header's linker version field **7.10**, identifies the toolchain as
**Visual C++ .NET 2003 (VC7.1)**: `cl.exe` 13.10.3077, `link.exe` 7.10.3077.
Corroborating evidence: Ghidra's Function ID database matched 546 functions
with VC7.1-era CRT names (`_printf`, `__flush`, `__lock_file`, `__input`, …),
and there is no `MSVCR71.dll` import, so the CRT is statically linked (`/MT`).

## What byte-matching requires

Byte-identical output is only possible with the exact original toolchain:

- `cl.exe` 13.10.3077 and `link.exe` 7.10.3077 (VC7.1), with the VC7.1 CRT
  headers and static libraries.
- The original compiler flags, which are **unknown yet**. Typical candidates
  to test by matching experiments: `/O2` vs `/Ox`, `/Ob1`/`/Ob2`, `/GF`,
  `/Gy`, `/GS` (load config directory is present at RVA 0xc5700, suggesting
  `/GS` security cookies), `/MT`, exception model `/EHsc`.
- Source layout close enough to the original that codegen decisions (inlining,
  register allocation, constant pooling) come out identical. This is the hard
  part and is per-function work, as in every matching decompilation.

## Practical routes (honest assessment)

This VM cannot execute 32-bit code at all, and wine32 does not work here, so
the VC7.1 tools (32-bit Windows binaries) cannot run locally. Options:

1. **GitHub Actions Windows runner** — CI downloads an archived VC7.1
   toolchain (not committed to the repo) and runs matching checks. The
   toolchain's provenance/licensing is the project owner's problem to solve;
   VC7.1 is long out of support and normally only available via old MSDN
   media.
2. **The owner's Windows PC** — run matching checks locally there.
3. **Non-matching first** — decompile to readable C++ with any modern compiler
   for understanding, and only chase byte-identity where it matters. This
   needs no old toolchain but does not produce a byte-identical binary.

No route is set up yet. The foundation (inventory + asm split) does not depend
on this choice.
