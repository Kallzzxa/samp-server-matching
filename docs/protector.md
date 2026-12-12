# Protector / wrapper analysis — samp-server.exe (0.3.DL-R1)

The distributed `samp-server.exe` is **not** a plain MSVC binary. The original
program (`.text` / `.rdata` / `.data` / `.rsrc`, complete import table, VC7.1
Rich header) has a protector wrapper appended: a `UPX1` section (2.5 MB) and a
small stub section that holds the PE entry point. This document records what
the wrapper does, statically. Nothing here was executed; the analysis VM cannot
run 32-bit code.

> **Warning:** the wrapper drops and executes a small downloader program (see
> below). Treat this binary as untrusted. Do not run it outside a sandbox.
> The wrapper is not part of the original SA-MP server and is **excluded from
> the matching target**.

## Layout

| Section | VA | Virtual size | Raw size | Entropy | Notes |
|---|---|---|---|---|---|
| `.text` | 0x401000 | 0xb0e2a | 0xb1000 | 6.59 | original program code, int3 padding |
| `.rdata` | 0x4b2000 | 0x178c6 | 0x18000 | 5.93 | IAT at 0x4b2000, strings, vtables |
| `.data` | 0x4ca000 | 0x53a64 | 0x24000 | 4.75 | large BSS tail (normal for this program) |
| `.rsrc` | 0x51e000 | 0x370 | 0x1000 | 0.92 | icon/manifest-sized resource |
| `UPX1` | 0x51f000 | 0x270000 | 0x270000 | 7.95 | RWX; protector VM bytecode / encrypted data |
| stub (garbage name) | 0x78f000 | 0x5000 | 0x5000 | 6.04 | RWX; PE entry point is 0x78f000 |

ImageBase 0x400000, SizeOfImage 0x394000, linker version 7.10,
TimeDateStamp 2018-01-26 (0x5a6a4f79). Despite the section name, this is not
UPX: `upx -d` refuses with `NotPackedException` and there are no UPX
signatures in the file.

## What the entry stub does (proven by disassembly)

The stub at 0x78f000 is hand-written, position-independent code:

1. Writes the string `EzIGhh.exe` on the stack.
2. Self-modifies: patches the bytes at 0x78f269 (its own `ret` and the first
   bytes of the embedded PE, see below) with `add esp, 4; jmp 0x51f000`.
3. Walks the PEB (`fs:[0x30]` → Ldr → module list) to find kernel32, parses
   its export table and resolves seven APIs by name: `GetModuleHandleA`,
   `WinExec`, `CloseHandle`, `WriteFile`, `CreateFileA`, `GetTempPathA`,
   `lstrcatA`.
4. Builds `%TEMP%\EzIGhh.exe` (`GetTempPathA` + `lstrcatA`), creates it with
   `CreateFileA(..., GENERIC_WRITE, CREATE_ALWAYS, ...)`, scans forward from
   0x78f269 for an `MZ` header (found at 0x78f271), writes **0x3e00 bytes**
   from there into the file, closes it, and runs it with `WinExec(path, 5)`.
5. Falls through into the self-patched code: `add esp, 4; jmp 0x51f000`.

At 0x51f000 there is a single `jmp 0x78e000`. At 0x78e000 begins protector VM
code (`call`/`ret 0` trampoline, then a handler that pushes all registers and
dispatches on computed values). The bulk of `UPX1` is VM bytecode and/or
encrypted data (entropy 7.95).

A second copy of the dropper stub sits at 0x51f009 (it would drop
`gQuSdsx.exe`); the `jmp` at 0x51f000 skips over it. Whether the VM invokes
it later is unknown.

## The dropped file (proven by static inspection)

The embedded 0x3e00-byte PE at 0x78f271 is ASPack-packed (`.aspack` / `.adata`
sections), linker 9.0, TimeDateStamp 2013-11-25. Its import table is small and
downloader-shaped: `URLDownloadToFileA` (urlmon), `PathFileExistsA` (shlwapi),
`SHGetSpecialFolderPathA` (shell32), `OpenProcessToken` (advapi32),
`wsprintfA` (user32), `operator new` (msvcrt), plus
`GetProcAddress`/`GetModuleHandleA`/`LoadLibraryA`. It was not unpacked or run.
Whatever it downloads is outside the scope of this project; the important fact
for us is that it is **not** part of the original server.

## Is `.text` the complete original program?

Evidence that it is (proven / strongly supported):

- Complete, plausible import table: 159 imports across SHELL32, KERNEL32
  (~140 functions: console, file, thread, CRT support), USER32, WSOCK32
  (21 ordinals), WINMM. IAT at 0x4b2000 in `.rdata`; import descriptors in
  `.rdata`. No `MSVCR71.dll` import → static CRT (`/MT`).
- Rich header consistent with a VC7.1 build (see `docs/compiler.md`).
- Strings are the real program's: `SA-MP Dedicated Server`, `0.3.DL-R1`,
  debug paths `c:\sampcvs\main\ttmath\...`, ~4730 strings total.
- Ghidra auto-analysis found 3395 functions in `.text` covering 83.82% of its
  bytes; 546 already have real names (Function ID matches for VC7.1 CRT
  internals, import thunks, C++ catch handlers).
- **Zero** flow references (call/jump) from `.text` into the wrapper sections
  (`UPX1` + stub). The original code does not call into the protector, i.e.
  it is not patched with wrapper jumps as far as static references show. The
  453 flow references leaving `.text` are IAT calls and similar.

Not proven / open questions:

- Update (verified against clean `samp03DL_svr_R1_win32.zip`): **all** original
  sections (`.text`, `.rdata`, `.data`, `.rsrc`) in the wrapped binaries are
  **100% bit-for-bit identical** to the official clean SA-MP 0.3.DL-R1 server
  package across all three executables (`samp-server.exe`, `samp-npc.exe`,
  `announce.exe`). The wrapper performs zero static patches to `.text`/`.data`.
- Original Entry Points (OEP) and application entry points are now identified:
  - `samp-server.exe`: OEP `_mainCRTStartup` = `0x004a3427`, `main` = `0x00492420` (clean size 978,944 bytes)
  - `samp-npc.exe`: OEP `_mainCRTStartup` = `0x00427707`, `main` = `0x00424330` (clean size 282,624 bytes; wrapped stub drops `sjWrUk.exe`)
  - `announce.exe`: OEP `_WinMainCRTStartup` = `0x00402038`, `WinMain` = `0x00401000` (clean size 40,960 bytes; wrapped stub drops `mBqMQn.exe`)
- The remaining uncovered bytes in `.text` are `int3` padding, jump tables,
  and unreferenced/vtable-only helper blocks.

## What a reconstructed "original" binary would need

Use `tools/strip_wrapper.py <wrapped_dir> unpacked/` to produce clean,
wrapper-free reference executables automatically:

- Entry point restored to the CRT OEP in `.text`.
- `UPX1` and stub sections removed; `SizeOfImage` shrunk accordingly.
- No import rebuild needed: the import directory and IAT are intact.

That reconstruction is the matching target. The wrapper sections are
documented here and otherwise ignored.
