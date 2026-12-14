# samp-server-matching

Byte-matching decompilation of the SA-MP **0.3.DL-R1** dedicated server
(`samp-server.exe`), private research project. The goal is C/C++ source that
compiles — with the original VC7.1 toolchain — to the same bytes as the
original program.

No binaries are committed to this repository. Put your own copy in
`original/` (gitignored) to work on it.

## Target binary

| File | Wrapped Size | Clean Size | OEP | `main` / `WinMain` | Wrapped SHA-256 |
|---|---|---|---|---|---|
| `samp-server.exe` | 3,555,328 | 978,944 | `0x004a3427` | `0x00492420` | `e8f548300c9a9d146f6c19042db5a5f2a6331e34243fb8483a3913fb52e77736` |
| `samp-npc.exe` | 3,776,512 | 282,624 | `0x00427707` | `0x00424330` | `eed05e7a4778bc3184c22d7697f9c2eb3e8e6194e07eae0f85316deaf09c7ace` |
| `announce.exe` | 3,534,848 | 40,960 | `0x00402038` | `0x00401000` | `bda354385089c331f8467848301b19c5af7307b9530510bf7a20647736e204bd` |

All three executables are built with **VC7.1 (`cl` 13.10.3077, `link` 7.10.3077, static CRT `/MT`, LoadConfig present)**, and their original `.text`/`.rdata`/`.data`/`.rsrc` sections are verified bit-for-bit identical to clean SA-MP **0.3.DL-R1**.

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

Foundation & analysis complete for all three binaries:

- **`samp-server.exe`** (repo root):
  - Protector/wrapper analyzed ([docs/protector.md](docs/protector.md)), OEP `0x004a3427`, `main` `0x00492420`.
  - **3,741 functions** inventoried (3,712 in `config/functions.csv` + 29 gap functions; 652,767 / 724,522 `.text` bytes, **90.10%**; 1988 named, incl. all 443 Pawn natives in `config/natives.csv`).
  - **159 imports** in `config/imports.csv`.
- **`samp-npc.exe`** (`samp-npc/`):
  - OEP `0x00427707`, `main` `0x00424330`.
  - **1,373 functions** in `samp-npc/asm/text/func_XXXXXXXX.s` (180,644 / 212,058 `.text` bytes, **85.19%**; 101 CRT/thunk named).
  - **117 imports** in `samp-npc/config/imports.csv`.
- **`announce.exe`** (`announce/`):
  - OEP `0x00402038`, `WinMain` `0x00401000`.
  - **130 functions** in `announce/asm/text/func_XXXXXXXX.s` (21,204 / 23,228 `.text` bytes, **91.29%**; 42 named including all 10 application functions).
  - **62 imports** in `announce/config/imports.csv`.
  - All 10 non-CRT application functions (`WinMain`, `CHttpClient`, `stristr`) decompiled into `announce/src/` (`main.cpp`, `httpclient.h`, `httpclient.cpp`).
- Progress tracker: `python3 tools/progress.py` → currently **4000/5243 functions matched (76.29%)**, 582703/854616 bytes (68.18%): samp-server 3561/3740 (95.21%, 557176/652768 bytes = 85.36%), announce 47/130, samp-npc 392/1373. Denominator corrected 2026-12-13 (Batch 20 round 9): the 326 Pawn natives missing from the Ghidra inventory are now bounded and inventoried, so samp-server progress is 94.36% after the round-9 mass-template attack (+127 natives first shot, +48/+40/+22/+9 in four fix rounds) and Batch 20 round 10 (+10 natives, then +8 in the chained fix round incl. sqlite3Update 3172B, 64 workers each over the whole mismatch pool; see docs/matching-notes.md) and Batch 20 round 11 (+2 at 128 workers incl. sqlite3_blob_open, then +3 natives in the chained fix round; see docs/matching-notes.md) and Batch 20 round 12 (+3 at 48 workers focused on the 131 closest mismatches, incl. MoveObject 712B; see docs/matching-notes.md) and Batch 20 round 13 (+2 natives at 48 workers over the 144 closest mismatches; see docs/matching-notes.md) and Batch 20 round 14 (+1 native SetPlayerTime at 48 workers over the 144 closest mismatches; see docs/matching-notes.md) and Batch 20 round 15 (+0 at 48 workers), Batch 20 round 16 (+1, 0x49dcc0), Batch 20 round 17 (+0), relayed-zip adoption (+2 template natives GetPlayerTargetPlayer/Actor), Batch 20 round 18 (+1 GetPlayerWeaponData), and Batch 20 round 19 (+3 incl. 0x40fda0 via the relay zip union-alias form + /G7, gpci, SetPlayerSkillLevel), Batch 20 round 20 (+0 at 48 workers over the 139 closest mismatches), and Batch 20 round 21 (+0 at 48 workers over the 139 closest mismatches), and Batch 20 round 22 (+0 at 48 workers over the 139 closest mismatches), and Batch 20 round 23 (+1 native CreateActor at 48 workers over the 139 closest mismatches), and Batch 20 round 24 (+0 at 48 workers over the 138 closest mismatches), and Batch 20 round 25 (+1 native TextDrawSetPreviewRot at 48 workers over the 138 closest mismatches), and Batch 20 round 26 (+0 at 48 workers over the 137 closest mismatches), and Batch 20 round 27 (+0 at 48 workers over the 137 closest mismatches), and Batch 20 round 28 (+0 at 48 workers over the 137 closest mismatches), and Batch 20 rounds 29-30 (+0, struct-layout then rotated-pool twin-transplant), and Batch 20 round 31 (+3 natives via orig-asm-guided reconstruction at 48 workers over the 136 closest mismatches), and Batch 20 round 32 (+1 native DeletePlayer3DTextLabel via orig-asm-guided reconstruction at 48 workers over the 134 closest mismatches), and Batch 20 round 33 (+1 native HideMenuForPlayer via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 34 (+4 natives GetPlayerVersion/GetPlayerCameraMode/GetPlayerCameraAspectRatio/GetPlayerCameraZoom via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 35 (+4: natives GetPlayerCameraPos/GetPlayerCameraFrontVector/SetPlayerObjectPos + CUnk00492E90 ctor via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 36 (+4: natives GetPlayerLastShotVectors/SetPlayerScore/SetPlayerSkin + CUnk0049B060 ctor via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 37 (+1 native MovePlayerObject via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 38 (+3: natives IsVehicleStreamedIn/IsActorStreamedIn + CUnk00483490 dtor via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 39 (+0 at 48 workers over the 117 closest mismatches), and Batch 20 round 40 (+1 native GetPlayerName via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 41 (+1 native Ban via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 42 (+1 native AttachObjectToObject via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 43 (+1 native GetPlayerVehicleSeat via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 44 (+2 CUnk0049B8F0/CUnk0049B970 Wrap via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 45 (+1 native TogglePlayerSpectating via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 46 (+2 natives TextDrawSetPreviewVehCol/db_field_name via orig-asm-guided reconstruction at 48 workers), and Batch 20 round 47 (+2: native db_get_field + _Tree::_Buynode via orig-asm-guided reconstruction at 47 workers), and Batch 20 round 48 (+0 at 45 workers over the 106 closest mismatches), and Batch 20 round 49 (+0 at 45 workers over the 105 closest mismatches), and Batch 20 round 50 (+1 native SpawnPlayer via orig-asm-guided reconstruction at 45 workers over a rotated mismatch pool), and Batch 20 round 51 (+1 native PlayerSpectateVehicle via orig-asm-guided reconstruction at 45 workers over the rotated mismatch pool), and Batch 20 round 52 (+0 at 45 workers over the rotated mismatch pool), and Batch 20 round 53 (+0 at 45 workers over a further-rotated mismatch pool), and Batch 20 round 54 (+0 at 45 workers over the closest mismatch pool), and Batch 20 round 55 (+0 at 43 workers over natives + rotated tier), and Batch 20 round 56 (+0 at 43 workers over natives + further-rotated tier), and Batch 20 round 57 (+0 at 40 workers over natives + further-rotated tier), and Batch 20 round 58 (+0 at 40 workers over natives + further-rotated tier), and Batch 20 round 59 (36 workers, doses committed bdd0dfc but CI verification blocked — Actions jobs fail instantly with no runner, incl. docs-only commits; numbers remain last CI-verified), Batch 20 round 71 (2026-12-14, repo public, CI unblocked): round 59 doses had broken compile in smallfuncs16/33/39 (fixed 14f65e7); CI-verified net vs round 51 = +3 SQLite relay units (sqlite3MallocAlarm, sqlite3BtreeMutexArrayInsert, releaseMemArray) +2 natives (Func0047B650/0047B730) +1 funclet, -11 funclet credits lost to round 59 parent changes; relay doses then flipped openStatTable + amx_StrPack (7b0b1d7). Batch 20 round 72 (+3 at 24 workers: native 0x485db0 + funclets 0x4b1650/0x4b1670 restored via GameTextForAll/Player frame layout; lost-funclet parents identified from original EH tables: 0x4587f0 RunUpdateCycle holds the 8-funclet 0x4b0fc0.. series, 0x47a490 SetPlayerName, 0x498340; zero losses). Batch 20 round 73 (+0 at 28 workers; sqlite3.c VdbeExec dose regressed sqlite3_blob_open via TU coupling, reverted 0ab036e, CI-verified zero losses; RunUpdateCycle same-size but 8 funclets still uncredited). Batch 20 round 74 (+0 at 28 workers; funclet-parent doses lost 2 funclet credits, reverted 6505d1e, CI-verified zero losses; isolated SQ_DOSE_VDBEEXEC dose kept sqlite3_blob_open matched, VdbeExec still mismatched; amx_Exec /TC C front-end inert on entry seat swap). Batch 20 round 75 (+0 at 96 workers over the whole 181-unit mismatch pool; smallfuncs41 doses lost funclet 0x4b16f0 via TU coupling, reverted 5a75c79, CI-verified zero losses; isolated VdbeExec dose kept blob_open matched). Batch 20 round 76 (+2 net at 96 workers: unit 0x49dfc0 via pack(1) clone layout, funclets 0x4b1610/0x4b1690 gained, funclet 0x4b1650 lost to smallfuncs41 TU coupling and kept lost since reverting the file would lose the gains; units.csv 0x465320 symbol fixed to ctor; VdbeExec diff down to one byte at +0x4be0, blob_open still matched). Batch 20 round 77 (+8 net at 96 workers: sqlite3VdbeExec matched via isolated SQ_DOSE_VDBEEXEC #line dose shifting the SQLITE_CORRUPT_BKPT __LINE__ push 61575->61576, blob_open still matched; funclet 0x4b1650 recovered via GameTextForAll plain time/slen with 0x4b1610/0x4b1690 retained; RunUpdateCycle align(8) BitStream wrapper credited 6 of its 7 uncredited funclets plus 0x4b1c20, parent still mismatched obj 4806 vs orig 4780; funclet 0x4b0e30 lost, kept given net gain; funclets 177/183), and Batch 20 round 78 (+2 net at 96 workers: unit 0x467860 via byte-len home correction, funclet 0x4b0e30 recovered via SendList guard revert; RunUpdateCycle plain i/isState5 grew obj 4806->4836 with funclets retained, CSha1 rename did not credit 0x4b0ff7, Packet_ClientJoin align(8) overshot obj 1633 vs orig 1646 and its 4 funclets stay uncredited; funclets 178/183), and Batch 20 round 79 (+0 at 96 workers over the whole 178-unit mismatch pool; 195 patch pairs applied across 48 files, zero losses, funclets still 178/183; RunUpdateCycle obj 4836->4802 vs orig 4780 after volatile i/isState5 revert + plain bits, Packet_ClientJoin CBig46 pad +0x20 frame-anchor dose did not credit its 4 funclets, amx_Exec register-amx dose did not fix the entry seat swap), and Batch 20 round 80 (+6 net at 96 workers over the whole 178-unit mismatch pool, zero losses: units 0x465320/0x471c40/0x47d7a0/0x48adc0/0x48aeb0/0x48c070; funclets still 178/183, RunUpdateCycle align(8) SHA-type and Packet_ClientJoin frame-geometry doses did not credit the 5 remaining funclets; ___convertcp inventory gap restored, obj 460 vs orig 457). Batch 20 round 81 (+1 real at 96 workers: unit 0x47b970; round-80 matched.txt corrected -- 5 phantom matches 0x471c40/0x47d7a0/0x48adc0/0x48aeb0/0x48c070 were MISSING SYM in CI due to const/ref param mangling vs units.csv, rows now carry actual symbols and byte-compare; funclets still 178/183)., and Batch 20 round 82 (+0 at 96 workers over the whole 176-unit mismatch pool, 268 hunks applied across 45 files; funclet 0x4b0dd0 lost to smallfuncs38.cpp TU coupling, that file reverted, CI-verified zero losses, funclets still 178/183; 5 units.csv symbols updated to actual mangling in the same commit, all byte-compared, no phantom matches), and Batch 20 round 83 (+0 at 96 workers over the whole 176-unit mismatch pool, 218 hunks applied across 45 files; funclet 0x4b1690 lost to smallfuncs41.cpp TU coupling, that file reverted, CI-verified zero losses, funclets still 178/183), and Batch 20 round 84 (+1 at 96 workers over the whole 176-unit mismatch pool, 222 hunks applied across 45 files, zero losses: unit 0x46d3a0 via split dot-copy tail dec/inc/test order; funclets still 178/183, uncredited 0x4b0ff7 + Packet_ClientJoin 4), and Batch 20 round 85 (+0 at 96 workers over the whole 175-unit mismatch pool, 204 hunks applied across 46 files, zero gains zero losses after brace-fix commit 55ef563; funclets still 178/183), and Batch 20 round 87 (+0 at 96 workers over the whole 175-unit mismatch pool, 164 units dosed, zero gains zero losses; funclets still 178/183), and Batch 20 round 88 (+0 at 96 workers over the whole 175-unit mismatch pool, 175 units dosed, zero gains zero losses; funclets still 178/183), and Batch 20 round 89 (+0 at 96 workers, 175 units dosed, zero gains zero losses; funclets still 178/183), and Batch 20 round 90 (+0 at 96 workers, 175 units dosed; funclet 0x4b0dd0 lost to smallfuncs38.cpp TU coupling, that file reverted, CI-verified zero losses; funclets still 178/183), and Batch 20 round 91 (+1 at 96 workers over the whole 175-unit mismatch pool, 45 files dosed, zero losses: unit 0x469140 (1148B, SHA transform in smallfuncs40.cpp) via x2-local elimination so s1 reads the w[i-2] reference directly; funclets still 178/183), and Batch 20 round 92 (+0 at 96 workers over the whole 174-unit mismatch pool, 171 units dosed, 3 skipped on worker 429; 16 units.csv symbols corrected to actual VC7.1 Q-encoded top-level-const mangling, 9 pool units had been MISSING SYM unjudged, pool missing now zero; zero gains, zero losses; funclets still 178/183) Not the previously reported 94.73% of the incomplete inventory. Batch 20 round 8 recorded 2026-12-13 (variant sweep gen 2, 680 variants over 28 closest mismatches, +0/-0; see docs/matching-notes.md). Batch 20 round 7 recorded 2026-12-13 (variant sweep harness, 264 variants over 11 closest mismatches, +1/-0; see docs/matching-notes.md). Batch 20 round 6 recorded 2026-12-13 (43 workers, +0/-0; see docs/matching-notes.md). Batch 20 round 5 recorded 2026-12-13 (see docs/matching-notes.md). 4151 functions are mapped in `config/units.csv` and checked in CI with VC7.1 `cl.exe 13.10.3077` (exact build from the VS.NET 2003 Disc 1 ISO) + Platform SDK Feb 2003 headers, flags `/O2 /Ob2 /GF /Gy /MT /EHsc` (no `/GS` — see docs/matching-notes.md). CI fetches both packages from archive.org and caches the toolchain tree; no secret needed.

## Layout

- `asm/text/`, `config/` — `samp-server.exe` disassembly & inventories.
- `samp-npc/asm/text/`, `samp-npc/config/` — `samp-npc.exe` disassembly & inventories.
- `announce/asm/text/`, `announce/config/`, `announce/src/` — `announce.exe` disassembly, inventories, and decompiled C++ application source.
- `docs/` — protector and compiler analysis.
- `tools/strip_wrapper.py` — strips the protector wrapper from `original/` binaries into `unpacked/`.
- `tools/disasm_pe.py` — Capstone-based PE `.text` function inventory and `.s` splitter.
- `tools/progress.py` — matched/total report (`--target all|samp-server|samp-npc|announce`).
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
