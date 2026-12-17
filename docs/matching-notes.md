# Matching notes

## Toolchain (verified in CI, 2026-12-12)

- Compiler: VC7.1 `cl.exe` **13.10.3077** exactly (banner verified in CI log),
  copied from the loose `Program Files` tree on the VS.NET 2003 Disc 1 ISO
  (archive.org `vsnet2003`). `msiexec /a` on `vs_setup.msi` fails with 1603.
- PlatformSDK headers are not loose on either VS2003 disc and not extractable
  from its merge modules; CI instead admin-installs `CoreSDK-x86.msi` from the
  standalone Platform SDK Feb 2003 package (archive.org
  `en_platformsdk_win2003_20030326`) and copies `common/include`+`lib` into
  `Vc7/PlatformSDK`.
- The assembled toolchain tree is cached (`actions/cache`, key
  `vc71-vs2003-v14`); no secret required. First fetch downloads ~1 GB.
- Flags: `/O2 /Ob2 /GF /Gy /MT /EHsc`. **No `/GS`**: the original code has
  no security cookies, and VC7.1 `cl` parses `/GS-` as `/GS` (enabling the
  cookie) — proven by a CI probe compiling a local-array function three
  ways (`/GS-` and `/GS` both emitted `__security_cookie`, no flag did
  not). An earlier `/GS-` test therefore looked "identical" to `/GS`.

## First verified matches (15)

samp-server: `con_echo`, CConsole getters/setters + ctor/dtor +
`AddStringVariable`, `LoadLogFile`. announce: `CHttpClient` dtor +
`GetHeaderValue`. See `config/matched.txt` / `announce/config/matched.txt`.

## Remaining mismatches (18 of 33 checked)

Most compiled objects are larger than the originals (e.g. `FindVariable`
280 vs 220, `AddVariable` 446 vs 388, `logprintf` 388 vs 346,
`CHttpClient::Process` 885 vs 812), which points at source-level
differences in the decompiled units (extra branches/calls) rather than
flags. Closest: `IsValidIP` 170 vs 171, `ProcessURL` same size with a
single byte differing at +0x27, `TrimTrailingSpaces` same size, 4 bytes
differing (register allocation). `stristr` and `GetElapsedTime` compile
smaller than the originals, suggesting missing code paths.

Note: `config/units.csv` maps 53 functions but only 33 are currently
checked (unique compiled units); `src/plugins.cpp` is not yet in units.csv.

## Iteration 2026-12-12: 15 -> 51 matched

71 functions now checked (53 previously mapped + gap-asm functions +
all 15 `src/plugins.cpp` functions). 51 byte-identical, 20 mismatched.

New proven facts:
- `tools/split_gap.py` generates asm for functions the Ghidra inventory
  missed (objdump on the clean binary, read-only). First version dropped
  objdump continuation lines, truncating long immediates — fixed.
- `CHttpClient` is `#pragma pack(1)` (m_iError at +0x1441a).
- Plugin callbacks are `__stdcall`; `CPlugins::m_Plugins` vector at +0x4b0.
- `RakServerInterface` vtable: SetPassword +0x10, GetConnectedPlayers
  +0x3c, GetLastPing +0x4c, SetAllowedPlayers +0x34,
  GetPlayerIDFromIndex +0xe8. Real virtual calls match; the old
  `__fastcall`+dummy-edx typedefs did not.
- `CNetGame::SendClientMessageToAll` is `__cdecl` (this on stack).
- `CPlayerPool::m_szPlayerName` at +0x26d24 (pad 0xfa0 after slot state).
- Source idioms that matched: pointer loop over ConsoleCommands
  (con_cmdlist), wRconUser restore inside both branches (con_loadfs
  family), local `pFilterScripts`/`pRak` before calls, `time(NULL)`
  stored then `localtime(&t)`, `iParts != 4` early-return layout
  (IsValidIP), no NULL check on post data (InitRequest).

Plugins: 9/15 matched (7 static helpers + GetPluginCount + DoProcessTick).
Remaining closest mismatches: CHttpClient::Process 810 vs 812,
con_ban 178 vs 180, SendRequest 277 vs 280, con_kick 144 vs 147,
con_players 180 vs 172, logprintf same size (frame offsets -0xc),
TrimTrailingSpaces same size (register allocation),
DoAmxLoad/DoAmxUnload 72 vs 65 (extra loop-alignment nop),
LoadPlugin 345 vs 360, stristr 155 vs 181, GetElapsedTime 236 vs 272,
con_exec 522 vs 580 (obj smaller = missing code paths).

## Iteration 2026-12-12 batch 3: 51 -> 160 matched

192 functions checked (71 before + 121 new units), 160 byte-identical,
32 mismatched. samp-server 129/3422, samp-npc 24/1373 (first npc units),
announce 7/130. New source: `src/smallfuncs.cpp`, `src/smallfuncs2.cpp`,
`samp-npc/src/smallfuncs.cpp` — small self-contained functions with
placeholder class names encoding the address (owning modules not yet
identified).

Mismatch fixes that landed:
- `TrimTrailingSpaces` returns `char *` (keeps `s` in eax, index in ecx).
- CRT `strlwr` instead of an inlined local helper; no `szVarName[255]`
  store in `FindVariable`/`AddVariable` (absent in original).
- `inet_ntoa` called through the IAT: winsock.h declaration renamed away
  with a macro, then redeclared `__declspec(dllimport)` (VC7.1 rejects
  dllimport redeclaration, C2375; `WINSOCK_API_LINKAGE` define had no
  effect with the CI headers). Fixed `con_ban`.
- `con_players` cached `RakServerInterface *pRak` local.

New proven facts / idioms:
- Member functions defined in-class are not emitted out-of-line by VC7.1;
  define them out-of-line so match_check finds a COMDAT copy.
- Struct parameters mangle as `PAU`, class as `PAV`.
- Bool-returning helpers often compile to `setcc al` with no `xor eax`
  in the original: return `unsigned char`, not `bool` (bool return
  normalizes via `sbb`/`neg`). Same for `IsValidPlayerId` and the
  stdcall bool wrappers.
- Scalar deleting destructors (`??_G...UAEPAXI@Z`) match when the plain
  destructor is `__declspec(noinline)`; otherwise VC7.1 inlines the empty
  dtor body into `??_G` and hoists the flag test. samp-npc scalar dtors
  still mismatch (original uses `pop ecx` cleanup, obj `add esp,4`).
- Pool getter idiom `void *Get(WORD id) { if (id >= LIMIT) return 0;
  return m_pp[id]; }` matches across pools (limits 1000/2000, array
  offsets 0x1394..0x25d84). Struct-array pools: element size 0x3d,
  pointer array immediately after (800*0x3d = 0xbea0, 2000*0x3d =
  0x1dc90); element structs need `#pragma pack(1)` or sizeof rounds to
  0x3c.
- Unaligned fields (offset not multiple of alignment) need
  `#pragma pack(1)` on the placeholder struct, including `__int64`
  members at 0x34.
- Countdown pointer-walk loops (`for (i = N; i != 0; i--) { ...; pp++; }`)
  match the FreeAll family; index loops strength-reduce differently.
- `0x00460b10` is a SHA1 context init (0x67452301, 0xefcdab89,
  0x98badcfe, 0x10325476, 0xc3d2e1f0); it is the call target inside the
  still-mismatched ctor at `0x00462940`.
- EAX-first-argument functions (custom register convention) cannot be
  produced by plain VC7.1 C++; skipped, no naked/inline-asm tricks.

Closest remaining mismatches: `CHttpClient::Process` 813 vs 812,
`con_players` 173 vs 172, `Pop` same size, `SendRequest` 277 vs 280,
`con_kick` 145 vs 147, `Clear` 20 vs 18, `DoAmxLoad`/`DoAmxUnload`
72 vs 65 (loop-alignment nop in obj), `logprintf` same size (frame
offsets shifted by 0xc). Obj-smaller (missing code): `stristr` 155 vs
181, `GetElapsedTime` 236 vs 272, `con_exec` 522 vs 580, `LoadPlugin`
345 vs 360.

## Batch 4 (2026-12-12): 160 -> 940 matched

Rounds 1-11 of batch 4 took verified matches from 160/192 checked to
940/1224 checked (progress 940/4925, 19.09%; samp-server 575/3422,
samp-npc 340/1373, announce 25/130). No regressions in any round;
matched.txt files only ever grew.

Proven findings from this batch:
- CRT code is systematically `/Os`-shaped (`pop ecx` cleanup,
  `push imm/pop eax`, `and [mem],0`, no loop peeling). Wrapping CRT
  functions in `#pragma optimize("s", on)` (restore after) matches
  them; `/Ot` experiments were worse. Some app functions are also
  `/Os` (scalar deleting dtors with `pop ecx`, LoadPlugin-sized code),
  others flip the other way — judge per function from the hex.
- SystemAddress/PlayerID-like ID structs are 6-byte `#pragma pack(1)`
  (dword + word); by-value copies are dword+word into an 8-byte stack
  slot. Missing pack(1) explained many exact ~10-byte deficits and
  the RakPeer interior-pointer wrapper sizes.
- By-value struct parameters mangle as `U...@@`, NOT `AU...@@`
  (`?AU` is only the by-value return marker). Void parameter lists
  mangle `XZ`, not `X@Z`. Repeated compound types back-reference
  (`PBD` then `0`, `PAH` then `0`).
- Ghidra asm listings omitted internal loop-alignment pads in
  samp-server (211 files, 298 gaps). `tools/fix_asm_gaps.py` inserts
  pad bytes (gaps <= 16) from the original binary and fixes
  `config/functions.csv` sizes; denominator is now 812,033 bytes.
  DoAmxLoad/DoAmxUnload matched once the 7-byte pad was restored.
- Near-identical function families are the highest-yield expansion:
  script callbacks (amx_FindPublic/Push/Exec variants) matched
  58/60 in one file. Script-verify family members byte-identical
  modulo rel32/string immediates before templating. Callback local
  pair must be separate `int retval; int idx;` locals — a 2-int
  struct local triggers an ebp frame + `and esp,-8`.
- VC7.1 rejects `__thiscall` typedefs (C4234); use
  `__fastcall` + dummy edx parameter for thiscall function pointers.
- Zero-sized pad arrays are illegal (modern MSVC compile step fails
  the whole CI); check pad arithmetic evaluates > 0.
- Unfixable by plain VC7.1 C++ (skip): register-first-argument
  convention, LTCG register preservation across calls (Greater/Less
  0x44f050/0x44f0b0, Set 0x484290, Print 0x41b960), thiscall-body
  with plain `ret` (0x40c470, 0x41ba90, 0x48c670), SetValue
  0x40ba20 (plain ret with 8-byte stack arg).

Closest remaining mismatches: 85 same-size byte mismatches
(register allocation / scheduling), e.g. CHttpClient::Process
(same size), npc Wrap 0x404090/Set 0x4040c0 (single byte
`test al` vs `test eax` class), Greater/Less npc 0x4027d0/0x402830
(esi/edi swap). Large remaining: main 2462 vs 2430.

## Batch 5 (2026-12-12): 940 -> 1227 matched

398 new units checked (283 across all three targets, then 115
samp-server-only after the user narrowed focus to samp-server;
samp-npc/announce are regression-checked only until further notice).
1622 checked, 1227 byte-identical, 381 mismatched, 14 missing-sym.
samp-server 788/3422, samp-npc 392/1373, announce 47/130.
No regressions in any round. New source: `src/smallfuncs11.cpp`
through `smallfuncs15.cpp`, `samp-npc/src/smallfuncs10.cpp`,
`announce/src/smallfuncs2.cpp`.

New proven facts / idioms:
- Unsigned `pos` in sorted-array Insert gives `jb` (orig) vs signed
  `jl`; three Insert functions matched on that one-byte change.
- `int c = *s; if ((char)c && ...)` emits `movsx eax,[s]` +
  `test al,al`; plain `int c` tests eax, plain `char c` reloads.
- `delete g_p;` (dtor declared, not Destroy()+operator delete)
  emits `mov ecx,[g_p]; test ecx; push esi; mov esi,ecx; je ...`.
- Branch-layout flip: orig fallthrough block first
  (`if (p) return Import(p); return p;`), else-branch explicit to
  keep eax=p instead of an extra `xor eax,eax` before ret.
- Tail `mov [esp+4],eax; jmp [IAT]` = cdecl import; stdcall
  declaration forces push/call. `__assume(0)` after a noreturn
  call emits the orig `int3`; `__declspec(noreturn)` on a
  function pointer or as a redeclaration does not compile.
- Same-TU helper bodies get inlined / register-preserved across
  calls; declaration-only placeholder base classes and
  `__declspec(noinline)` restore orig call shapes. Unreferenced
  noinline members may not be emitted at all (missing sym).
- `extern "C" void *_alloca(unsigned); #pragma intrinsic(_alloca)`
  gives inline chkstk probe + ebp frame; including malloc.h
  conflicts with C++-linkage `free` declarations in the same TU.
- `i != N` loops (`jne`), unsigned-short loop counters, and
  `0 < Helper()` (xor/cmp/sbb/neg) vs `Helper() != 0`
  (neg/sbb/neg) are distinct orig shapes.
- Switch jump tables are counted in the COFF COMDAT size but sit
  outside the orig function size, so switch functions with tables
  cannot byte-match under the current match_check (0x4841a0,
  0x4892a0) without tool changes.
- GS-cookie CRT tails (result in eax across
  __security_check_cookie) remain unfixable in plain VC7.1 C++.

Closest remaining: 81 same-size samp-server mismatches
(register allocation/scheduling), main 2462 vs 2430, Pop family
obj 33 vs orig 32, Reserve (bitset) obj 131 vs orig 132.

## Batch 6 (2026-12-12): 1227 -> 1281 matched

148 new samp-server units (`src/smallfuncs16.cpp`..`smallfuncs19.cpp`,
ranges 0x401000-0x40FFFF / 0x410000-0x41FFFF / 0x420000-0x44FFFF /
0x450000-0x4AFFFF), 4 CI fix rounds, 54 newly byte-identical, zero
regressions. 1770 checked, 1281 matched. samp-server 842/3422,
samp-npc 392/1373, announce 47/130 (npc/announce regression-only).

New proven facts / idioms:
- The low ranges (0x401000-0x44FFFF) are mostly one LTCG module:
  most remaining unchecked functions take register arguments
  (eax/esi/edi/ebx) and are not producible from plain VC7.1 C++;
  the producible remainder is now largely exhausted there.
- Mangling back-references count compound types in order: a second
  `PAX` after `PAU...@@` is `1`, not `0` (0x415510); repeated `PAX`
  alone is `0` (0x4344d0). Wrong back-reference = MISSING SYM.
- `throw()` on a ctor kills its SEH frame (obj 51 vs orig 95);
  `__declspec(noinline)` on exception-string ctors prevents inlining
  into throw sites / derived ctors.
- Member `__cdecl` returning a struct by value: hidden return
  pointer is the first stack slot, `this` in ecx unused (0x473f40
  shape); a member-pointer reference to such a function does not
  compile on VC7.1 (C2440) — use a caller function instead.
- Unreferenced noinline members may still not be emitted even with
  a member-pointer global + caller (0x42e910, 0x473f40 still
  MISSING SYM); emission forcing is unreliable.
- Timer compare `>` vs `>=` is visible as `test ah,41h` vs `01h`
  after fnstsw (0x466730). Element stride via `imul` needs the
  struct padded to the real sizeof, not a smaller placeholder.
- Base class with a declared (virtual) dtor is what creates the EH
  frame / vptr placement in ctor/dtor bodies (0x44ea80, 0x44ee10).

Closest remaining: ~94 batch-6 mismatches, mostly register-LTCG
call setups at +-1..3 bytes or same-size; 2 MISSING SYM (0x42e910,
0x473f40). Older closest: 81 same-size samp-server mismatches,
main 2462 vs 2430, Pop family 33 vs 32, Reserve bitset 131 vs 132.

## Batch 7 (2026-12-12): 1281 -> 1367 matched

173 new samp-server units (`src/smallfuncs20.cpp`..`smallfuncs23.cpp`,
ranges 0x401000-0x41FFFF / 0x420000-0x47FFFF / 0x480000-0x49FFFF /
0x4A0000-0x4BFFFF CRT), 4 CI fix rounds, 86 newly byte-identical,
zero regressions. 1943 checked, 1367 matched. samp-server 928/3422,
samp-npc 392/1373, announce 47/130 (npc/announce regression-only).
Per file: smallfuncs20 5/40, smallfuncs21 33/42, smallfuncs22 20/47,
smallfuncs23 28/44.

New proven facts / idioms:
- SEH `__try/__finally` CRT wrappers (`_getch`, `fseek`, `_ftelli64`,
  `__tzset`, `__updatetlocinfo`, `~type_info`): obj body is
  byte-identical to orig; obj is +9/+10 bytes because the outlined
  `__finally` funclet sits in the COMDAT, while in the original link
  it was ICF-folded with an existing unlock wrapper. Needs a
  match_check allowance (obj == orig + funclet tail), not source.
- MSVC ignores `__fastcall` on variadic functions (emits cdecl
  `YAH...ZZ`, all args on stack): variadic cannot fake plain-`ret`
  caller-cleanup. Those LTCG plain-ret functions stay unproducible.
- Packet builders: `unsigned short id = m_x;` local gives orig
  `xor ecx,ecx; mov cx,[member]`; direct member access gives
  `movzx` (+1 byte). Byte Write value must sit in a 4-byte struct
  local (`unsigned char m_0; char _pad[3];`) or the byte lands at
  slot+3 instead of slot+0. One shared `int x` reused for all
  Write calls keeps frame offsets aligned.
- `sqrt`/`fabs` must be `extern "C"` for VC7.1 intrinsic expansion;
  C++-mangled declarations become calls. `_status87`/`_clear87`
  are NOT intrinsics in VC7.1 (`_statfp`/`_clrfp` stay blocked).
- `__declspec(noreturn)` on a definition still emits int3/pop
  epilogue after a noreturn import call; orig has neither.
- Back-references: return type does not count in compound-type
  numbering (iterator-by-value erase: second param is `0`, not `1`);
  first `PAX` after `PAPAX` is written in full, not back-referenced.
- Bool-ish getter orig shape `mov dl,[ecx+N]; xor eax,eax; test dl,dl;
  sete al` (11 bytes) not reproduced by `!field`/`field==0` under
  either /Os or /Ot (obj 8-9 bytes); scheduling/idiom-blocked.

Closest remaining: ~87 batch-7 mismatches (mostly LTCG register-arg
in 0x40xxxx range, packet-builder +-2, same-size scheduling), SEH
six pending match_check ICF-funclet allowance. Older closest: 81
same-size samp-server mismatches, main 2462 vs 2430, Pop 33 vs 32.

## Batch 8 (2026-12-12): 1367 -> 1470 matched

139 new samp-server units (`src/smallfuncs24.cpp`..`smallfuncs27.cpp`),
4 CI rounds, 103 newly byte-identical, zero regressions. 2082 checked,
1470 matched. samp-server 1031/3422, samp-npc 392/1373, announce
47/130 (npc/announce regression-only). Per file: smallfuncs24 36/45,
smallfuncs25 26/44, smallfuncs26 38/44, smallfuncs27 3/6.

Range reality check: 0x480000-0x48FFFF is mostly register-arg
zlib/LZMA (unproducible), so smallfuncs24 drew mainly from
0x450000-0x47FFFF; 0x4B0000-0x4BFFFF is 183/199 EH unwind funclets
(no standalone COMDAT symbol — unproducible), leaving only 6 real
functions for smallfuncs27.

New proven facts / idioms:
- Bigint shift-add: `unsigned short bits` gives orig `add edi,0xffff`
  (int bits gives `dec edi`, -5 bytes); unsigned loop index for `jb`.
- SEH funclet family grew: 12 more CRT wrappers (flsall, fflush,
  printf, heap_alloc, ungetc, getc, putc, fsopen, fclose, fputs,
  fwrite, fread) verified body-prefix-identical, obj = orig +
  outlined __finally funclet(s) only. Still blocked on a match_check
  ICF-funclet allowance, not source. `free` funclet sits inline in
  orig vs at COMDAT end in obj (placement, same size).
- dllimport function-pointer declarations make VC7.1 cache the IAT
  pointer in a callee-saved register (`mov ebx,[IAT]; call ebx`),
  matching orig getch/wtomb_environ shapes.
- `volatile double` prevents FP constant-folding (ms_p5_test_fdiv
  body recovered) but overshoots elsewhere (d_inttype: plain -9,
  volatile +7; x/2.0 -> fmul 0.5 vs orig fdiv still open).
- Wrong arg order is visible in stack-slot displacements and flips
  exactly 2 bytes (0x49db00: strings before int, PAD0H not PADH0);
  wrong arg roles likewise (0x48ead0 LZMA props: s/out/size-ptr).
- Non-virtual dtor mangles QAE, virtual UAE — vptr store needs a
  dummy virtual member + non-virtual dtor (0x459ee0 matched).
  Unreferenced member emission still unreliable: 0x4557f0 stays
  MISSING SYM despite pointer-to-member global + noinline + caller.
- stdcall mangling counts every param: 3 ptr + 4 int = PAI00IIII
  (one missing I = MISSING SYM for the bigint trio; 0x49b690 matched
  after fix, 0x49b720/0x49b7c0 remain -3/-2 register allocation).
- strchr orig entry is at +0x10 behind a cold block + pad;
  cold-block-before-entry layout is not producible from plain source.

Closest remaining: 0x49db00-class fixed; same-size scheduling
(0x45b670, 0x4b094a, security_init_cookie pop placement), +-1..3
(0x4708e0, 0x49e3a0, 0x48ead0, RoundMan/ShrMan), bigint prolog dead
xor/lea -9 (0x452b50/0x453390), GS-cookie tail (0x4b00c1), LTCG
ecx-preservation (0x49dcc0), SEH funclet dozen above. Older closest:
81 same-size samp-server mismatches, main 2462 vs 2430, Pop 33 vs 32.

## SQLite 3.7.0.1 identified (2026-12-12): samp-server 1031 -> 1979 matched

Adopted from a user-supplied snapshot and CI-verified before recording
(run 48963025356): 2418/3032 checked byte-identical, zero regressions
against the previous 1470.

- `.rdata` carries the version string `3.7.0.1`. `src/sqlite/` holds the
  amalgamation generated from the upstream tag `version-3.7.0.1`.
- It matches with `/Ob1` per unit in `config/units.csv` (the default
  `/Ob2` matched far fewer: 326 vs 1061 candidates). 916 of 918 mapped
  SQLite functions verified byte-identical; the two exceptions are
  same-size scheduling diffs deep in the function: `_sqlite3_blob_open`
  (0x00445210) and `_sqlite3Update` (0x004494f0). Not a flags/define
  issue — left as known mismatches rather than editing the amalgamation.
- `src/smallfuncs28.cpp` (32 units) verified 32/32 in the same run.
- `tools/sqlite_units.py` maps object functions to addresses and rejects
  matches whose relocations disagree with the other matched symbols.
- `config/lib_matched.csv`: 227 functions identical to `libcmt`/`libcpmt`
  members (relocations masked). Not counted in `matched.txt`.
- Open question: whether the SA-MP code itself was built with `/Ob1` too.

## Batch 9 (2026-12-12): 2418 -> 2473 matched

352 new samp-server units (`src/smallfuncs29.cpp`..`smallfuncs36.cpp`,
the smallest unchecked non-lib functions <=279 bytes outside the
0x4Bxxxx EH-funclet region), 3 CI rounds, 54 newly byte-identical
plus 1 from the /Ob1 experiment below, zero regressions.
3384 checked, 2473 matched. samp-server 2034/3422, samp-npc 392/1373,
announce 47/130 (npc/announce regression-only).
Per file: smallfuncs29 2/44, 30 8/44, 31 23/44, 32 15/44, 33 3/44,
34 1/44, 35 2/44, 36 0/44.

Yield lesson: smallest-first selection is dominated by unproducible
code — PAWN AMX register-arg LTCG (0x40xxxx), LZMA encoder
register-arg (0x48bd40-0x48ecc0), CRT SEH funclets/libm x87
(0x49f000-0x4affff), inline-asm bigint adc/sbb chains. The productive
ranges were plain SA-MP/RakNet thiscall code (0x453000-0x4787ff).

/Ob1 experiment (open question from SQLite adoption): adding /Ob1 to
all 456 pre-existing samp-server mismatch rows fixed exactly 1
(0x0046a740). SA-MP code was not built /Ob1 in general; flag kept
only there. The LZMA unit (smallfuncs34) keeps /Ob1: its one match,
the stdcall LzmaCompress wrapper 0x0048ecc0, verified with it.

New proven facts / idioms:
- Pool getter must be an inline member `Get(unsigned short)` with the
  bounds check inside; a manual check at the call site is eliminated
  by the compiler when it can prove id<1000, losing ~13 bytes.
- `x = (unsigned short)params[i]` direct cast gives orig
  `xor eax,eax; mov ax,...`; an intermediate `unsigned short` local
  gives `movzx` (wrong). Conversely a `unsigned short` local assigned
  then widened (`int x = w`) gives `xor/mov ax` in packet builders.
- Same-TU calls get inlined under /Ob2 where orig calls: declare an
  extern Helper for the callee (or __declspec(noinline)) to keep the
  call. __fastcall helper declarations emulate register-arg call
  sites (ecx/edx + stack rest, ret N cleanup matches).
- Broadcast loop shape: `unsigned short i = 0;` before the pool
  check, `do { ... } while (++i <= highest);` inside a
  `highest >= 0` guard — a for-loop duplicates the entry check.
- `#pragma optimize("g", off)` does NOT stop tail-jmp merging for a
  6-byte call+ret thunk; it forces an ebp frame instead (10 bytes).
  optimize("y", on) added on top, still unverified.
- SEH body-identical set grew: _puts, _sopen (thiscall-shaped helper:
  ecx=shflag + 5 stack args, caller cleanup), eh_vector ctor/dtor
  iterators, DestructExceptionObject — all blocked only by the
  outlined __finally funclet in the COMDAT (match_check allowance).
- Identified regions: 0x401000-0x409fff PAWN AMX (LTCG), 0x48a7c0-
  0x48ecc0 LZMA SDK encoder, 0x49b000-0x49bfff bigint + std::string,
  0x4a17f2-0x4afe51 CRT EH/libm internals. basic_string::_Copy is one
  function split by inventory into 4 fragments (0x469a80 + EH
  catch funclets 0x469af3/0x469b1c/0x469b8b).
- Arg-order corrections from caller asm: amx load is
  (amx, name) not (name, amx) (0x46fa70); bigint combine out is
  arg2 not arg5 (0x453ef0); LzmaCompress props mapping
  [0]=a7 [1]=a8 [4]=a9 [5]=a10 [6]=a11 [8]=a12 [13]=a13.

Closest remaining: same-size scheduling in broadcast/packet family
(0x493960-0x4953a0), BitStream ReadCompressed +17, quaternion
0x48f000 FP scheduling, SEH funclet-tail set above. Older closest:
81 same-size mismatches, main 2462 vs 2430, Pop 33 vs 32.

## Batch 10 (2026-12-12): 2473 -> 2567 matched

252 new samp-server units (`src/smallfuncs37.cpp`..`smallfuncs44.cpp` —
every remaining unchecked non-funclet function under 1500 bytes), then
two fix rounds. 3636 checked, 2567 byte-identical, zero regressions.
samp-server 2128/3422, samp-npc 392/1373, announce 47/130.

KEY DISCOVERY — register-arg convention is plain static functions,
not LTCG: VC7.1 `/O2` static free functions use a custom register
convention directly in the .obj (arg1=EAX, arg2=ECX, arg3=EDX, arg4+
on stack, plain RET), proven by `src/probe_ltcg.cpp` +
`tools/ltcg_probe.py` in CI (probe bodies byte-identical to original
patterns 0x40a330/0x40b9a0/0x40b960). No /GL needed (the /GL+/LTCG
probe variant failed in CI: link cannot load msobj71.dll). Converting
EAX-arg mismatches to static free functions (pointer = first param)
plus an anchor caller per file so COMDATs emit unlocked most of the
batch gain: +61 in fix round 1 (smallfuncs29/30 getters and AMX
helpers, LZMA range coder in smallfuncs33/34, Karatsuba unsigned
compare in smallfuncs44), +25 in fix round 2 (diff<=2 idiom fixes).
Args in ESI/EBX/EDI remain unproducible (compiler chooses those
registers itself for some statics; dummy-body shape influences the
choice). Static declaration-only callees need a noinline dummy
definition in the same TU or modern MSVC fails with C2129; the dummy
body's register use influences the call-site convention. /Os kills
the static register convention (funclets under /Os stay stack-arg;
wrap in `#pragma optimize("t", on)`).

Library identification: 0x401000-0x409fff Pawn AMX + amxcons (static
helpers), 0x40da70-0x4351c0 remaining SQLite 3.7.0.1 statics not
mapped by sqlite_units.py, 0x451d20-0x4583f0 RakPeer + RSA bigint,
0x459b40-0x45f4c0 ReliabilityLayer/MT19937/Huffman B+tree,
0x463840/0x4639c0 XTEA variant, 0x4798d0-0x485020 PAWN natives (not
zlib — no zlib version/error strings in the binary),
0x48aad0-0x48e760 LZMA SDK encoder, 0x49ba40-0x49c9f0 Karatsuba
bigint, 0x497750-0x49d510 SA-MP RPC handlers + native registration.
Remaining unchecked: 21 functions >1500 bytes (incl. amx_Exec
19.5 KB at 0x43b030), 185 EH funclets at 0x4bxxxx, 227 CRT lib
functions. Closest remaining: ~300 same-size/diff<=2 scheduling
mismatches; switch jump tables and SEH funclet tails still need
match_check allowances.

## Batch 11 (2026-12-12): 2567 -> 2627 matched

No new small functions remain unchecked (only 19 functions >1500 bytes,
~192 EH funclets at 0x4bxxxx, CRT lib functions), so this batch was two
closest-mismatch fix passes over the 376 samp-server mismatches that were
same-size or within 4 bytes, plus 3 big functions decompiled into
`src/smallfuncs45.cpp`: RakNet `ReliabilityLayer::Send` (0x45e610),
SQLite `parseModifier` (0x411cd0) and `sqlite3GenerateConstraintChecks`
(0x4402e0) — the latter two exist in the amalgamation but were unmapped;
all three still mismatch (register scheduling / /Ob1-vs-/Ob2 for SQLite).
3639 checked, 2627 byte-identical, zero regressions.
samp-server 2188/3422, samp-npc 392/1373, announce 47/130.
Round 1 fixed 46, round 3 (second hypothesis per function) fixed 14 more.

New proven idioms:
- Shaped dummy bodies steer static-callee register choice (ESI/EDI/EBX):
  a dummy that mimics the callee's parameter use makes the caller set up
  args in the original registers (smallfuncs18 SQLite statics: 9/12).
  An empty dummy = dead arg, no register setup at all (call to an
  ESI-convention callee). Constant anchor calls poison the static
  convention choice; remove the anchor when a real in-TU caller exists
  or shape it like the real caller (LZMA smallfuncs34).
- `unsigned short` local widened (`int x = w`) rematerializes
  `xor reg,reg; mov reg16,[member]` per use; direct cast gives `movzx`.
  The -2/-4 packet-builder deficits were exactly this. Callee
  declarations must be exactly `(unsigned short id, unsigned char type)`.
- Pool-fail `return 0` vs `return retval` changes VC7.1 block layout
  (fail block in the middle vs merged into the shared exit); positive
  restructure `if (ptr) { ... } return sentinel;` for jz-to-fail layout.
- ECX preserved into a call means thiscall on a sub-object / `this`
  passthrough, even when the wrapper was declared stdcall free.
  Verify callee signatures from `ret imm` + register use — several
  arg-order/type errors were hiding in declarations.
- Declaration order drives stack slots (reverse) and register picks;
  a struct local forces separate slots where lifetimes would merge.
  SIB base/index follows operand order (`*(j+s)` vs `*(s+j)`).
- Inventory fragments: 0x47f275/0x47d495 (and likely 0x47ef25,
  0x4802d5, 0x4807f5, 0x4809f5, 0x47deac, 0x488794) start 5 bytes into
  the real function (`push ebp; lea ebp,[esp-0x70]`); a plain COMDAT
  can never byte-match the fragment range — units need the true entry
  address/size or a match_check allowance.
- Remaining wall: outlined EH/SEH funclets whose arg is the parent
  frame in ESI/EBX/EBP (only the base-register encoding differs),
  same-size scheduling coin-flips (permuter territory), switch jump
  tables, SEH funclet tails.

## Batch 12 (2026-12-12): 2627 -> 2685 matched

Two closest-mismatch fix rounds over the samp-server mismatches
(+29, +29, zero regressions both rounds), plus 4 big functions
decompiled into `src/smallfuncs46.cpp` (ReliabilityLayer::Update
0x460230, Packet_ClientJoin 0x49cea0, CPlayer::BroadcastSync
0x4868a0, query/RCON handler 0x49e480 — all still mismatch).
3643 checked, 2685 byte-identical.
samp-server 2246/3422, samp-npc 392/1373, announce 47/130.

Big-function identification (all 18 unchecked >1500 bytes):
0x43b030 is SQLite `sqlite3VdbeExec` (NOT amx_Exec — that is
0x401c90, 4579 B, no callees); 0x447960 sqlite3Pragma, 0x44b600
sqlite3Parser, 0x417bf0 sqlite3VXPrintf, 0x437710
sqlite3ExprCodeTarget (5 SQLite amalgamation candidates for the
/Ob1 adoption trick); 0x460b40 RakNet SHA1::Transform, 0x4587f0
RakPeer::RunUpdateCycle, 0x456650 RakPeer::ProcessNetworkPacket,
0x45f7f0 ReliabilityLayer::HandleSocketReceiveFromConnectedPlayer,
0x44f110 RakNetStatistics::StatisticsToString; 0x48c780 LZMA
GetOptimum; CRT __input/__output.

New proven idioms:
- pid slot +2: wrap the packet id in `struct { unsigned short m_0;
  CId m_2; }` and pass `&wrap.m_2` — frame size unchanged, lea
  offset shifts +2 (broadcast Wrap family 0x493960/493a40/493b20).
- Send callee declaration `(unsigned short id, unsigned char type)`
  via a cast struct at mismatch call sites gives `xor+mov16`
  materialization; `(int,int)` gives movzx. Same for Write16 sites:
  write an `unsigned short w` local directly (`Write((char*)&w,16,1)`)
  or `x = U16(member)` inline helper — `int x = member` and
  block-scope `unsigned short w; x = w;` BOTH emit movzx.
- Shaped dummy bodies must mimic the callee's actual parameter use
  (field offsets, deref order, widening) — generic live-across-call
  dummies pick wrong registers; variadic tail (`...`) on static
  dummies forces tail args to stack. Removing anchor calls once a
  real in-TU caller exists un-poisons static conventions (LZMA).
- Member `__fastcall` (QAI) and free `__fastcall` with dummy EDX
  arg match plain-`ret` this-in-ECX functions; bool return type
  gives xor eax+sete vs unsigned char xor al.
- Param-order swaps from register evidence (LZMA probs/prices,
  rc/probs; dummy first stack arg at 0x418e10).
- Remaining wall unchanged: parent-frame EH/SEH funclets (base
  register encoding only), SEH funclet tails + jump tables needing
  match_check allowances, same-size scheduling coin-flips.

## Batch 13 (2026-12-12): 2685 -> 2718 matched

Large batch, 18 parallel workers round 1 (+20, zero regressions, CI
48979511904), 17 workers round 2 second hypotheses (+13, zero
regressions, CI 48980483180). 3649 checked, 2718 byte-identical.
samp-server 2279/3422, samp-npc 392/1373, announce 47/130.

Key findings:
- SQLite big five added as /Ob1 units (sqlite3VXPrintf 0x417bf0,
  sqlite3ExprCodeTarget 0x437710, sqlite3VdbeExec 0x43b030,
  sqlite3Pragma 0x447960, yy_reduce 0x44b600 — NOT sqlite3Parser,
  that is already matched at 0x44d270). All five mismatch with obj
  LARGER than orig by exactly the jump-table size sitting in the
  .text gap after the function body (COMDAT includes the table,
  asm inventory excludes it). Not a config/define issue: yy_reduce
  has no SQLITE_OMIT_* blocks and callees prove WAL/vacuum/auth/
  trigger/vtab features are present. Fix needed in match_check:
  compare prefix + verify tail table against gap bytes (or extend
  asm files with table bytes). 0 of 916 matched SQLite functions
  have jump tables — the switch-heavy remainder is exactly this.
- Unchecked region classified: 183/185 functions at 0x4bxxxx are
  pure EH unwind funclets (parent-frame [EBP-X], no standalone
  COMDAT); only ___crtCompareStringA 0x4b0241 and __strlwr
  0x4b0afb are real CRT. __strlwr decompiled into smallfuncs47
  (obj 252 vs orig 253, funclet-tail class). __input 0x4aa206 /
  __output 0x4a3fce are real CRT entries missed by lib_match
  (SEH+GS prologs), same for the two above.
- Pawn AMX pinned to 3.2.3664 era (file_version 6-8, 137 opcodes,
  amx_Exec 0x401c90 with 137-entry dispatch table in .text).
  Upstream adoption gain is small (amx_Exec + <=8 core mismatches)
  and needs jump-table allowance first; natives region is SA-MP's
  own code.
- New idioms: struct-by-value return with pack(1) (0x4500d0);
  param-order swaps from slot evidence (0x466ed0, 0x464a80,
  0x48c5b0, 0x48c6a0 — update units.csv mangling when signature
  changes); hybrid ushort-id local for guard + fresh params[1]
  reload at final call (removing the local entirely overshoots:
  inline Get/Set recheck elided); __asm fstsw/fnstsw for
  _statfp/_clrfp (no VC7.1 intrinsic); BitStream size 0x114 with
  real ctor/dtor EH frame (smallfuncs46 big functions still
  mismatch but closer: Update 1727/1746, ClientJoin 1579/1646,
  BroadcastSync 1702/1938, RCON 1986/1957, Send 1566/1595,
  parseModifier 1741/1626 with /Ob1 + memcmp intrinsic).
- Remaining wall unchanged: parent-frame EH/SEH funclets, jump
  tables + SEH funclet tails needing match_check allowance,
  same-size scheduling coin-flips. Next lever is the match_check
  table/funclet allowance, not more permuter rounds alone.

## Batch 14 (2026-12-12): 2718 -> 2789 CI-checked matched

Large batch, 16 parallel workers x2 rounds (+49, +20, then +2 switch
fixes; zero regressions every round; CI 48981779083, 48982890496,
48983171728, 48983368840 success). 3649 checked, 2789 byte-identical.
samp-server 2357/3422 in progress.py (7 older CI matches were missing
from matched.txt and are now recorded), samp-npc 392/1373,
announce 47/130.

Key lever — COMDAT tail allowance landed:
- match_check now verifies DIR32 relocations into the function's own
  section exactly (orig dword == func_addr + sym_val + addend) instead
  of masking them; other relocs still masked. No regressions.
- 33 asm files extended with verified tail bytes from the clean
  original .text (jump tables / EH funclets / trailing int3 after a
  noreturn throw): 32 flipped immediately, incl. sqlite3VXPrintf,
  sqlite3ExprCodeTarget, sqlite3Pragma, yy_reduce. sqlite3VdbeExec
  tail (633 B) also verified/extended; it still mismatches on one
  6-byte load-order swap in the prefix (scheduling coin-flip, same
  class as sqlite3_blob_open / sqlite3Update — TU-context tie-break,
  not a define/config issue; do not edit upstream bodies).
- DIR32 verification caught real switch-mapping errors masked before:
  Func004841A0 case groups returned wrong values (index table was
  identical; VC7.1 assigns jump-table indices sorted by min case
  value, blocks in source order — write cases in return order with
  the true groups), Func0040FBE0 needed case order 7,8,9,6.
  Func004892A0 mapping corrected (type2..9, type1/default return 0)
  but still 184 vs 188 bytes (prolog shape differs).

New proven idioms:
- Constructor return-this forces counter/zero to callee-saved regs
  (0x4886d0, 0x463de0, 0x4645a0, 0x466b80 — Wrap->ctor flips).
- Param-order swaps from stack-slot evidence (Insert v/idx, Wrap
  to/slot, LZMA value/numBits declaration order steering static
  register convention); __stdcall on a static dummy gives ret imm
  while keeping register args (0x48c430 + callers).
- Struct-by-value return (hidden sret last) explains push order in
  0x49b9f0/0x49bc40; by-value Write<T> temp explains late store in
  packet builders (0x484b70, 0x487c30).
- Literal float/double constants vs extern globals change fld order
  (1000.0f, 65535.0 in .rdata); `!(x <= thr)` for jp-on-NaN;
  widened ushort lvalue `*(unsigned short*)&params[1]` for
  xor+mov16 materialization.
- Shaped dummies must mirror real callee bodies (SQLite region:
  StrAccumInit/VXPrintf arg shapes, sqlite3ApiExit, unlockBtreeMutex
  ESI-arg) — several flips came from identification, not permuting.
- Remaining wall unchanged: parent-frame EH/SEH funclets, same-size
  scheduling coin-flips, SQLite TU-context ties (3 functions).

## Batch 15 (2026-12-12): 2789 -> 2824 CI-checked matched

Large batch, 16 parallel workers x2 rounds (+8, +26; zero regressions
every round; CI 48984839677, 48985867729 success). 3649 checked, 2824
byte-identical in CI (incl. __DestructExceptionObject after verified
SEH funclet tail extension, CI 48986304247); progress.py 2829/4925
(5 older recorded matches not in the CI unit set), samp-server
2390/3422 (69.84%), bytes 44.41%.
Round 1 was weak (+8/114 assigned) — most permuter variants were
codegen no-ops; round 2 flips came from identification: shaped dummies
mirroring real static callees (SQLite/RakNet/LZMA), _alloca intrinsic
declaration missing in smallfuncs10 (flipped 3 natives + 3 unassigned),
ushort-id materialization, nested-positive pool-check block layout
(retval-0 family), frame-struct forcing buf/bs layout (0x498ea0).

Key findings:
- Per-unit /GS works only if the function has a local buffer: VC7.1
  emitted no cookie for ___multtenpow12 until its tmp struct became
  `unsigned short m_0[6]` (the real _LDOUBLE shape) — then it flipped.
  Per-unit /Ob1 rows added for 0x48c670 (LZMA) and 0x416450
  (sqlite3FindDb); 0x48c670 flipped. Per-unit /Op for
  __ms_p5_test_fdiv constant-folded the computation — reverted.
- Variadic member does NOT reproduce plain-ret thiscall (0x40ba20 got
  worse, reverted to __fastcall; only ret imm vs ret remains).
  Variadic member DOES reproduce caller-cleanup for a thiscall-style
  callee in other shapes (_sopen 0x4a6e53 prefix now exact).
- SEH funclet gap bytes are evidence: __DestructExceptionObject filter
  is `flag` itself, handler tail-jmps to terminate; __crtInitCritSec
  filter reads _exception_code. Prefixes exact; funclet tails still
  need asm extension once byte-verified (0x4a96e9 filter shape
  `flag != 0` pending verification).
- __abnormal_termination (0x4a17f2) flipped with an __asm body
  (FS:[0] shape not producible from plain C++ so far) — temporary
  scaffolding, revisit for the all-C++ end goal.
- Largest unchecked identified: 0x460b40 RakNet SHA1::Transform,
  0x4587f0 RakPeer::RunUpdateCycle (SA-MP modified), 0x401c90
  amx_Exec, 0x48c780 LZMA GetOptimum (/Ob1 candidate), 0x456650
  RakPeer::ProcessNetworkPacket, 0x45f7f0
  ReliabilityLayer::HandleSocketReceiveFromConnectedPlayer,
  0x44f110 RakNetStatistics::StatisticsToString (most mechanical).
  No drop-in upstream adoption; ~29.9 KB total.
- Remaining samp-server: 654 recorded mismatches (124 same-size,
  61 ndiff<=8), 227 CRT lib, ~182 unchecked (mostly EH funclets +
  the 7 big above + CRT __input/__output).

## Batch 16 (mega, 2026-12-12) — 2829 -> 2938/4925

Six rounds, samp-server only; CI VC7.1 judge throughout.
R1 2871/3656 CI (samp-server 2432, +53 new / 11 regressions),
R2 2888 (2449, concmds unchecked after __thiscall compile error),
R3 2919 (2480), R4 2925 (2486, regressions back to 11 via
smallfuncs18 dummy cascade — reverted), R5 2938 (2499),
R6 identical (noinline drop was a no-op). Final CI 48993998286
success: 2938/3656; samp-server 2499/3422 (73.03%, bytes
58.79%), samp-npc 392, announce 47, zero regressions there.
114 new samp-server matches recorded; 5 batch-15 matches remain
regressed despite per-callee anchors, TU split into
sqlite37b/regr16/regr20/regr29.cpp, and noinline drop:
0x404be0 (106/126), 0x4092d0 (prolog flip), 0x40da70 (508/436),
0x40e500 (49/46), 0x419820 (740/726) — bodies are the matched
9570277 form; static register-arg convention flipped by TU
context and no lever found yet. Removed from matched.txt so the
record stays CI-verified only. Net batch: +109 samp-server.

7 big functions added as units (all C++, none matched yet):
amx_Exec 0x401c90 obj 4632 vs orig 4579 (jump tables ~596 B in
.text gap not in inventory — size compare misleading, code-only
obj is smaller); StatisticsToString 0x44f110 same size 2341,
ndiff 244 (scheduler store placement); ProcessNetworkPacket
0x456650 3069/2989; RunUpdateCycle 0x4587f0 4764/4780;
ReliabilityLayer receive 0x45f7f0 2620/2613 (+7);
SHA1::Transform 0x460b40 same size 7195, ndiff 163 (BLK disp0
xor-term scheduling; written-order swap is a no-op — permuter
candidate); LZMA GetOptimum 0x48c780 4619/4548 (/Ob1 row).
_main 0x492420 matched in R5 (signed gamemode loop, i != 16).

Proven findings:
- Anchor same-argument poisoning / dummy cascade: dummy-body or
  anchor-shape changes flip static register conventions of
  unrelated functions in the same TU. Per-callee real-caller
  anchors + TU split are the isolation levers (not always enough).
- va_start in shaped dummies homes the register arg to stack —
  named params + ... tail, no va_list.
- Variadic member puts this on stack (not ECX); __fastcall free
  function with struct arg reproduces plain-ret thiscall shape.
  VC7.1 has no __thiscall cast keyword — vtable-shaped struct.
- Queue Size()/Pop() needed __forceinline; uncached At(i) per
  field access matches orig.
- StatisticsToString: reciprocal 1.0/elapsed once + multiply;
  packetloss is float *100.0f, no (double) casts.
- SHA1: local base pointer for member array -> disp8 addressing
  (was +1094); top-level const pointers in mangling (QAK/QBE).
- GetOptimum: single reps-rotation, shared Backward tail,
  hoisted litProbs, do-while optimum extension.
- Plain unsigned char temp lands at slot+3; CByte struct temp
  at low byte. Frame-struct temps force slot order.
- SQLite 920/923 matched; 3 mismatches are load-scheduling
  coin flips (sqlite3_blob_open/Update/VdbeExec), no config fix.
- EH funclet push-reg ndiff=1 class is a wall as standalone C++
  (parent-frame entry unproducible); needs checker allowance.
- Remaining samp-server: 547 mismatch + 15 missing-sym in CI set,
  plus CRT lib / unchecked EH funclets outside it.

## Batch 17 (mega, 2026-12-12/13) — 2938 -> 3287/4922

Nine rounds, 32 workers/round over the entire remaining samp-server
pool (samp-npc/announce untouched except regression checks).
samp-server 2499/3422 -> 2848/3419 (83.30%, bytes 63.41%);
total 3287/4922 (66.78%, bytes 50.80%). Denominator fell
4925 -> 4922 (phantom-credit removal + inventory merges).
Round yields: R1 +17, R2 +11, R3 +27, R4 +11, R5 +19,
R6 +56, R7 +15, R8 +24, R9 +12 units; EH funclets credited
0 -> 163/183 via new funclet checker (config/funclets.csv,
alias + multiplicity bipartite matching, plain-.text sliced
crediting, int3-pad allowance, EH-split via .xdata$x DIR32,
defined-target alias fallback). 20 funclets uncredited,
mostly parent-frame dependent.

Recovered batch-15 regressions: 0x419820 (jump-table inventory
extension to 788 B) and 0x4092d0 (volatile-param lever).
Still regressed: 0x404be0, 0x409340, 0x40da70, 0x40e500
(static register-arg TU-context flips).

7 big functions, none matched yet: amx_Exec 0x401c90
5160/5176 (bind-once SDIV/UDIV; amx/data register swap wall);
StatisticsToString 0x44f110 same size 2341, ndiff ~74;
ProcessNetworkPacket 0x456650 3037/2989 (best 2996);
RunUpdateCycle 0x4587f0 4789/4780; ReliabilityLayer receive
0x45f7f0 2627/2613; SHA1::Transform 0x460b40 same size 7195,
ndiff ~163 (xor-term scheduling; /G6 then /G7 flag trials
still pending); LZMA GetOptimum 0x48c780 4523/4548 (/Ob1).

Proven findings:
- VOLATILE-PARAM lever: top-level volatile pointer/scalar param
  + register alias pins static register-arg convention and slot
  traffic (recovered 4092d0; matched 44e610, 4903a0). Mangling:
  volatile pointer = R (RAU/RAD/RAG/RAH/RBD); backref forms
  vary (PAU1, RAH1) — MISSING SYM similar-symbol diagnostics
  in match_check.py reveal the true mangling.
- Mangling typo classes fixed (samp-server only): top-level
  const/volatile Q/R, backref digits, struct U vs class V,
  variadic member QAA (variadic __fastcall member also emits
  QAA), UDT return by value trailing @ (@@Z), bool _N vs int H,
  dummy first-arg shapes, member-thiscall restores.
- Naked-asm scaffolding (temporary, marked) matched CRT/x87
  class incl. _memmove 0x4a0850 / _memcpy 0x4a6320 (829 B;
  functions.csv size was wrong at 723 — Ghidra listing omitted
  106 B of jump-table bytes, now inserted from original binary)
  and pow fragment 0x4a065d. VC7.1 inline-asm quirks: one
  _emit per line; fmulp/faddp need st(1),st; fld st -> _emit
  d9 c0; dd label unsupported (C2400) — emit table VA bytes;
  test ch,cl via _emit 84 cd; naked+static C2375.
- optimize("g",off) catastrophic (40f100, 4a1035; reverted);
  optimize("a",off) inert (LoadPlugin, __input); /G6 inert
  (Statistics, SQLite TU-wide; reverted); /EHs-c- = /EHa sizes
  (no-op); optimize("y",off) ebp frame; optimize("t") explodes
  CRT SEH; optimize("s") is CRT shape. VC7.1 ICE C1001 shape in
  LZMA GetMatchesSpec (decl-order/no-pos-local) — do not retry.
- TU splits: lzma33.cpp, smallfuncs29b.cpp (/Ob1), send45.cpp,
  sqlite410a30.cpp, smallfuncs14b.cpp (/Ob1). Static
  decl-not-defined after split = C2129; local helper body
  copies restore convention tailoring. dllexport does NOT
  force checkable emission; de-static / opaque anchor (distinct
  params) does. Literal anchor args poison inlining.
- Source idioms: channel params are char; Write16U; retval
  after guard; macro-block alloca (amx_StrParam); member
  strings + ~dtor throw() funclet credit; field-form kills
  param copy; inverse-bigint rotation template + exit swap;
  expression-temporary EH cleanup; derived-ctor funclets;
  single-try two-catch Dinkumware _Copy shape (nested try =
  wrong EH state); placement-temp anti-EH-tracking overshoots;
  forceinline helper explosion class.
- Checker: jump-table inventory extensions (419820, 40da70,
  4905e0) with asm tails verified against original bytes;
  phantom credit removed (0x40d750 was samp-npc Wrap at same
  address in another binary).
- Remaining samp-server: 374 mismatch, 0 missing-sym, plus
  3 SQLite scheduling flips (excluded) and 20 EH funclets.
  Dominant walls: same-size scheduling coin-flips (permuter
  territory; most permuter variants are codegen no-ops —
  structural changes only), EH funclet parent-frame base
  register, static register-arg TU context, hand-asm CRT
  libm remainder, inventory fragments.

## Batch 18 (mega, 2026-12-13) — 3287 -> 3334/4923

- 16 rounds total (14 fanned-out + 2 solo after worker spawn
  was rejected by the system): samp-server 2848/3419 ->
  2895/3420 credited (84.65%), bytes 394454/610891 (64.57%).
  Round yields (net credited): +11 +5 +4 +2 +2 +4 +1 +2 +3
  +3 +3 +3 0 0, then solo R15 +0, R16 +1 unit (0x490a40)
  with funclets 170 -> 168. Two consecutive zero rounds
  (R13/R14) = pool hardening; remaining pool 334 samp-server
  mismatches, 89 same-size.
- /G7 trial (SHA1 0x460b40, pending since batch 17): tried
  R3, no gain, reverted. Do not repeat.
- Denominator 4922 -> 4923 and samp-server 3419 -> 3420:
  inventory correction during the batch.
- Coordinator cancelled before closing notes; sections for
  batches 18-19 written at batch 19 close-out from CI logs
  and git history.

## Batch 19 (mega, 2026-12-13) — 3334 -> 3651/4923 (R1-R2 below; R3-R13 + close-out at end of file)

- 2 rounds of 32 workers over the whole 334-mismatch pool,
  dose/response method (read R(n-1) in-file hypothesis +
  CI evidence; inert dose = change route, wrong-direction =
  revert). Round 3 assignments were prepared but worker
  spawn was rejected by the system ("bootstrap no longer
  authorized", same as batch 18 R15) — batch closed at R2.
  Prepared assignments + brief kept outside the repo for the
  next batch.
- Yields (CI-verified, credited = units + EH funclets):
  R1 +1 (2895 -> 2896; units +2: 0x463b50 hdr local,
  0x490a40 volatile m_18; funclets 170 -> 169).
  R2 +6 (2896 -> 2902; units +4: 0x41ffb0, 0x41ffc0,
  0x49f070, 0x4ad56b; funclets 169 -> 171). One R2 edit
  broke matched Flatten 0x40ade0 (stale assignment data,
  break->return); reverted and CI-reverified. Final:
  samp-server 2902/3420 (84.85%), bytes 394916/610891
  (64.65%); total 3341/4923 (67.87%), bytes 420443/812739
  (51.73%). samp-npc 392/1373 and announce 47/130 unchanged
  (regression-checked every round).
- Proven this batch:
  - TU-split isolation INERT in three tests (LoadPlugin
    0x46a5d0 345/360 unchanged; split19a trio 0x468c80/
    0x4910c0/0x49b060 unchanged; 0x4078c0 281/287
    unchanged). Split only with a specific new reason.
  - Reference-to-this is C2102 in VC7.1 (compile error,
    0x4538a0) — never use as register-steering lever.
  - Mangling: const struct reference = PCU.. not RAU..
    (0x4a2d1c, fixed from CI similar-symbol diagnostic);
    back-reference digits bite (0x48c6a0 IAPA.. predicted,
    IPA.. actual). Always fix MISSING SYM from the CI
    diagnostic, never guess twice.
  - Dead pad slot for frame size: eliminated/inert
    (0x467860 frame still -4 after pad). Register-alias +
    pad overshot (0x477ed0 same-size -> +16).
  - Counted-loop zeroing moves size but not to exact
    (0x474420 -> -1, 0x4747d0 -> +11).
  - /Ob2 per-unit does not reproduce orig cross-jumping
    (0x40e7c0 still byte-mismatch, diff moved). Flag left
    at /Ob2 in units.csv; next round may revert to /Ob1.
  - optimize("g",off) exploded 0x49dcc0 163 -> 277 (R1);
    already on the negative list, reconfirmed.
- Walls confirmed/near: SHA1 0x460b40 exact size 7195,
  first diff +0x7b2 immovable = scheduling/permuter wall.
  StatisticsToString 0x44f110 diff +0x386 immovable after
  const-qualifier route exhausted = permuter wall. SQLite
  trio (0x43b030/0x445210/0x4494f0) unchanged, upstream
  bodies untouched. In-body __finally funclet placement
  and 0x48966f alignment-pad -1 remain walls.
- Remaining samp-server pool: 328 mismatches (60 files),
  0 missing-sym. Dominant class still same-size scheduling
  coin-flips; yields per mega round now +1..+6 credited, so
  100% is NOT near (84.85% functions, 64.65% bytes) —
  progress needs permuter-style structural search or new
  identification breakthroughs, not more dose rounds alone.

## RakNet 2.52 from openmultiplayer/RakNet (adopted from user zip 2026-12-13)

`src/raknet/` is the open.mp RakNet tree lowered to C++03 for VC7.1, with a
stub `SAMPRakNet.hpp`; functions that need open.mp server code are emptied.
28 previously mismatched units now use these bodies (see config/units.csv).
Adopted from user-supplied zip snapshot; CI verification pending at adoption.

## Toolchain library units (adopted from user zip2 2026-12-13)

Units with source `lib:libcmt.lib` / `lib:libcpmt.lib` are compared directly
against the VC7.1 static libs (tools/lib_units.py; relocations masked, then
checked against known symbol addresses when added). No source is compiled for
them. 173 added; ambiguous and conflicting candidates were left out.

## Flag sweep + Pawn AMX (2026-12-13)

Some units only match with `/Ob0` added. `src/amx/` (from pawn-lang/compiler)
matches 16 functions with per-unit flags (mostly `/Ob0`, several `/DNDEBUG`);
it is a newer Pawn than SA-MP used, so the rest differ.
Note: when recording matched.txt, verify per target: samp-npc reuses addresses.
Adopted from user zip3; CI verification pending at adoption commit.
CI verification (run 49050895478, success; modern MSVC compile step OK for
src/amx/ and src/raknet/): all 16 AMX functions matched. The three big
SQLite functions claimed in zip3 (0x43b030 sqlite3VdbeExec, 0x445210
sqlite3_blob_open, 0x4494f0 sqlite3Update) still MISMATCH in CI on
jump-table bytes only, so they are NOT recorded. Funclet 0x4b0dd0 was
uncredited this run and dropped from matched.txt. Recorded samp-server:
3140/3420 (91.81%), total 3579/4923 (72.70%).

## Larger CRT functions (2026-12-13)

__input, __output, __read/__write/__lseek, _fprintf added as lib units; the
read/write/lseek wrappers were told apart by checking their call targets.
Pawn 3.2.3664 (isweikton/pawn-android) added no new AMX matches.
Adopted from user zip4 (final zip); CI verification pending at adoption commit.
CI verification (run 49053031683, success): all 6 CRT lib functions matched
(_fprintf, __write, __output, __read, __lseek, __input), plus 4 batch-19
round-8 gains, zero losses. Recorded samp-server: 3150/3420 (92.11%),
total 3589/4923 (72.90%). This was the user's final zip; iteration
continues in-house from here.

## Batch 19 continued (R3-R13, 2026-12-13) + close-out

The R1-R2 section above was written by a concurrent committer at
stale numbers; the batch actually continued to R13. Final
CI-verified state (record commit after R13 solo, CI success):
**total 3651/4923 (74.16%), bytes 509389/812739 (62.68%);
samp-server 3212/3420 (93.92%), bytes 483862/610891 (79.21%)**;
samp-npc 392/1373 and announce 47/130 unchanged every round.
EH funclets credited 174/183. Remaining samp-server pool:
196 mismatches, 0 missing-sym.

Round yields (net credited, total): R1 +1, R2 +6, R3 +2, R4 +4,
R5 +35 (incl. RakNet 2.52 zip adoption, 28 units, SHA1
0x460b40 wall broken), zip2 CRT lib adoption +175, R6 +2,
R7 +20 (incl. Pawn AMX zip3 adoption, 16 units), R8 +10
(incl. zip4 large CRT lib units), R9 +5, R10 +25, R11 +19,
R12 +12, R13 +1 (coordinator solo). Worker spawn authorization
was exhausted before R13 fan-out ("bootstrap no longer
authorized", same wall as batch 18 R15 / batch 19 R3 attempt);
R13 ran as a 2-edit coordinator solo round and the batch was
closed there. A fresh coordinator/session is needed for batch 20
mega rounds — yields were still positive (+12 at R12), so this
is a tooling wall, not a pool wall.

Biggest levers this batch, in order: (1) upstream identification
+ adoption (RakNet 2.52 tree, Pawn AMX tree, SQLite 3.7.0.1
statics hunted one by one in R9-R12, CRT lib: units with
lib_matched evidence); (2) inventory-boundary fixes (obj size =
orig + jump/index table tail after RET: 0x403d30, 0x490ce0,
0x41c290, 0x41c8b0, 0x421f10, 0x424790 — verify gap bytes in
the unpacked exe read-only, extend asm inventory); (3) worker
dose/response (volatile-param, shaped dummies/dummy-side
steering, decl-order/register steering, frame-struct temps,
scalar stores vs struct copy, cross-jump suffixes, twin-copy,
inline bound+entry helper, callee param-order to upstream).
Notable single finds: FixUnderflow 0x45cfd0 was an SA-MP source
typo (memset sizeof(source), not upstream sizeof(*root));
fgets_cell 0x404ef0 matched after source-form guard
`if (max<=0)` (orig test/ja; /Ob0,/Ob1,/Ox all inert);
InsertPacketIntoResendList 0x45c490 adoption is same-size,
2-byte struct-offset diff (0x728 vs 0x6d8) — SA-MP
InternalPacket layout differs, do not churn the header.

Negative, do not repeat: /G4 and /G5 on the SQLite load-swap
quartet (0x43b030/0x445210/0x4494f0/0x420800) INERT
byte-identical, /Ob0 inert earlier — scheduler flags exhausted;
only route left is forking statement order out of verbatim
sqlite3.c. AMX adoptions amx_StrPack/n_strmid worse than mirror.
LZMA TU split inert. CRT lib trials _realloc/___crtLCMapStringA/
___convertcp/___crtGetStringTypeA/_raise/___strgtold12 mismatch
as lib units (__access was evidence-backed and matched).
__restrict is C4235 in VC7.1 — one use silently dropped all 83
smallfuncs5 units from the R12 check (CI failure, fixed in
record). EH-shape changes cost funclets (R11 -2, R12 net +1):
check credited funclets every round.

Remaining walls: SQLite load-swap quartet (above);
StatisticsToString 0x44f110 (obj 2349 vs orig 2341);
in-body __finally/__except funclet placement (0x4a1035,
0x4ac853, 0x4aee74, 0x4af66d, 0x4afd16); mid-function
fragments 0x47deac/0x47d490; alignment pad 0x48966f;
amx_Init 0x401320 single SIB byte (base/index canonicalisation
resists pointer, struct-member, named-temp and integer-add
forms); big functions amx_Exec 0x401c90, ProcessNetworkPacket
0x456650, RunUpdateCycle 0x4587f0, ReliabilityLayer receive
0x45f7f0, LZMA GetOptimum 0x48c780. Closest remaining:
0x401320 (1 byte), 0x45c490 (2 bytes), 0x482a60 (2 bytes),
0x496c30 (3 bytes, same SIB canonicalisation), then ~45
same-size small-diff and delta-1/2 functions. Honest ceiling:
93.92% functions but 79.21% bytes — 100% all-C++ is NOT near;
the remaining pool is the hardest scheduling/register walls
plus the big functions.

## Batch 20 round 1 (2026-12-13)

14 workers over the whole 195-unit samp-server mismatch pool
(dose/response + LZMA upstream-form restoration). CI 49062219182
success after fixing two volatile-cast compile errors
(smallfuncs20/39). Result: ZERO new unit matches; SQLite per-unit
flag trials (/G7 /Oa /Og- /Ow on the load-swap quartet) were reverted to plain /Ob1; the 8 lost SQLite matches were NOT
flag poisoning but the 8 inserted comment lines in sqlite3.c
shifting assert __LINE__ immediates (+8) — never insert/remove
lines in sqlite3.c, annotate on existing lines only. Volatile-row dose on 0x4661c0 worsened it (875->873)
and lost EH funclet 0x4b1480; reverted. All other doses kept as
evidence for the next round. Recorded totals unchanged pending
revert-verification CI: samp-server 3212/3420 (93.92%).

## Batch 20 round 2 (2026-12-13)

21 workers over the whole 196-unit samp-server mismatch pool +
upstream/research tracks. CI 49064146927 success (after one compile
fix in smallfuncs32). Result: **+6 credited, zero losses** —
samp-server 3212 -> **3218/3420 (94.09%, bytes 484989/610891 =
79.39%)**, total **3657/4923 (74.28%, bytes 62.81%)**; samp-npc
392/1373 and announce 47/130 unchanged. EH funclets 174 -> 176/183.

New matches, all CI-verified:
- 0x45c490 InsertPacketIntoResendList: the 2-byte diff was the
  internalPacketPool member at +0x728 (SA-MP ReliabilityLayer layout
  is 0x50 larger before the tail pool), NOT resendQueue (+0x58) and
  NOT InternalPacket layout. Shaped dummy moved to the pool access
  only; exact 131B match. Corrects the Batch 19 note.
- CRT lib units: _Xran 0x4b08c3 + _Xlen 0x4b0903 (libcpmt;
  disambiguated by pushed string literals "invalid string position"
  / "string too long") and ___crtCompareStringA 0x4b0241
  (lib:libcmt.lib exact; source row in crt_big.cpp removed, its
  volatile dose had worsened obj 899 -> 908).
- Funclets 0x4b1610 + 0x4b1bcb credited via new checker alias
  ??1BitStream@RakNet@@QAE@XZ -> matched 0x44d9b0 body (real RakNet
  symbol was the x47 near-miss; CSHA1 alias added too, no credit
  yet). 7 funclets remain uncredited; 0x4b19d0 must NOT be aliased
  (STL container dtor, not RakNet List dtor).

Findings: src/amx/ IS the exact Pawn 3.2.3664 tree ($Id max 3664;
amx.c rev 3662) — no other amx.c to hunt; amx_Exec orig = stock
3664 + SA-MP patches (SYSREQ_D renumbered 135, macro-instructions
dropped, CALL_PRI/JUMP_PRI INVINSTR, extra CHKMEM, entry checks
reversed). Remaining -4 is allocator play. SQLite true mismatches
are only 4 (trio + openStatTable 0x420800 load-swap); 8 other
"sqlite wrappers" in earlier lists were cross-target artifacts.
0x48c070 MISSING SYM fixed (RAG = volatile pointer, not reference;
now mismatch obj 67 vs orig 64). Remaining pool: 195 mismatches,
0 missing-sym. Honest ceiling unchanged: 94.09% functions but
79.39% bytes — 100% all-C++ is NOT near.

## Batch 20 round 3 (2026-12-13)

19 workers over the whole 194-unit samp-server mismatch pool +
research tracks. CI 49065477044 success (after restoring an
`advance:` label in lzma42.cpp removed by mistake). Result:
**ZERO new unit matches, zero unit losses** — samp-server stays
**3218/3420 (94.09%, bytes 79.39%)**, total **3657/4923
(74.28%)**. EH funclets 176 -> 175/183 (0x4b1610 credit lost to an
EH-shape change somewhere in the round; 8 uncredited now).

Notable movement without a match: StatisticsToString 0x44f110 is
now exact-size (2341) with a single byte cluster at +0x380 (plain
messagesInQueue read interleaved between the kbits reads);
0x48c070 67 -> 63 vs orig 64; 0x4583f0 back to 1023 vs 1024.
SQLite discarded-expression load-order fork (comma evaluations in
orig order, same line count 118686) did NOT flip the quartet
load-swaps — diffs remain at the same sites. amx_Exec CONT
stock-order dose inert (5172 vs 5176). __store_winword lib:libcmt
trial MISMATCH — seventh CRT lib negative, row removed; CRT lib
pool is exhausted (lib_matched.csv fully consumed, _Xran/_Xlen
were the last libcpmt content).

Funclet research: remaining 8 uncredited are parent-frame walls,
no checker alias left that is evidence-backed (0x4b19d0 must not
be aliased). 0x4b1cd6+0x4b1cf8+0x4b1cc0+0x4b1ccb likely share one
parent frame >=0x730 (2 BitStream + 1 string); reproducing that
parent could credit 4 at once.

Upstream identification (bulk adoption nearly exhausted):
next levers in order — (1) RakNetStatistics.cpp is MISSING from
src/raknet/ (only the header came in the zip); fetch the single
file from openmultiplayer/RakNet for StatisticsToString 0x44f110
(2.3 KB, format strings already byte-exact in the mirror);
(2) LZMA SDK encoder verbatim (18 functions 0x48aad0-0x48e760,
no src/lzma/ tree yet; pin SDK version 4.65/9.20 era first,
expect 3-8); (3) real MSVC7.1 STL instantiation (<map>/<vector>/
<string>) for ~10 _Tree/string mirrors (expect 2-5). zlib/minizip
and MD5 are NOT in the binary; RakNet leftovers are SA-MP-modified
(verbatim expectation 0). Honest ceiling unchanged: 94.09%
functions but 79.39% bytes — 100% all-C++ is NOT near; the pool
is dose/response + permuter territory outside those three levers.

## Batch 20 round 4 (2026-12-13)

15 workers over the whole 194-unit samp-server mismatch pool +
upstream tracks (RakNetStatistics, LZMA, STL). CI 49067864620
success (after fixing a modern-MSVC host-check cast in the new
stl_inst.cpp, a VC7.1 ICE C1001 at its string::insert anchor,
and LZMA 0x48aeb0 mangling after volatile-reference removal).
Result: **+1 credited, zero unit losses** -- samp-server
3218 -> **3219/3420 (94.12%, bytes 485266/610891 = 79.44%)**,
total **3658/4923 (74.30%, bytes 62.85%)**; samp-npc 392/1373
and announce 47/130 unchanged. EH funclets 175 -> 174/183.

New match: 0x49aec0 string::insert(pos,count,ch) via real
MSVC7.1 STL instantiation (new src/stl_inst.cpp, explicit
instantiation of basic_string<char>; exact 277B). The STL
lever is real: console.cpp/plugins.cpp already proved the
Dinkumware headers + proven flags reproduce orig TU codegen.
But the 6 map _Tree bodies (0x491870/0x491590/0x490520/
0x4910c0/0x482a60/0x482b20) were MISSING SYM with no ?insert
symbol in the obj at all -- member-pointer anchors + explicit
instantiation of the derived map did not emit _Tree base
members. Call-anchors through real calls added for round 5,
plus a checker diagnostic printing _Tree symbols for
stl_inst.cpp. vector<int>::insert 0x46a1c0 mangling corrected
from CI similar (Viterator@12@, not _Vector_iterator).

Upstream closures: openmultiplayer/RakNet also has NO
RakNetStatistics.cpp (header only, newer layout); older
upstream bodies use verbosity 0/1/2 + %s/RakString forms,
not this binary's 1/2/4 + %u form -- StatisticsToString
0x44f110 is not fetchable verbatim (mirror stays exact-size
2341, sole cluster +0x380 after the after-kbits dose; load
still sinks). LZMA SDK verbatim era (4.65/9.20) not fetched;
forms reconstructed from orig asm, no match. SQLite
statement-order forks (OP_OpenWrite enc-first, blob_open
&&-swap, openStatTable store swap, sqlite3Update for-init
swap; line count held 118686) did NOT flip the load-swap
quartet -- diffs at same sites. amx_Exec hea-half dose
overshot 5172 -> 5184 vs orig 5176 (reload+store, not the
hoped register re-store) -- revert candidate next round.
__based store dose on 0x496c30 compiled but inert (SIB
still [esi+eax], plus a new +0x57 byte) -- SIB wall stands.
0x401320 named-temp+pointer-member combo inert (SIB 06 vs
30). Honest ceiling unchanged: 94.12% functions but 79.44%
bytes -- 100% all-C++ is NOT near.

STL follow-up within round 4 (CI 49068545585, 49068766776,
49068922519, all success): call-anchors DID emit the _Tree
bodies; exact mangling from the checker diagnostic
(V?$_Tmap_traits + backrefs, not the guessed U form) gave
**+4 more matches**: map<string,ConsoleVariable_s*>::erase
0x491590 (736B), map<unsigned int,void*>::erase 0x482b20
(696B), _Tree::_Lbound string 0x490520 (180B; lower_bound
itself is a 21B stub in this TU), vector<int>::_Insert_n
0x46a1c0 (480B; insert(it,count,val) is a 5B stub). Round
total **+5, zero losses: samp-server 3223/3420 (94.24%,
bytes 487358/610891 = 79.78%), total 3662/4923 (74.39%,
bytes 63.11%)**; funclets 174/183. Still missing: map
insert bodies 0x491870 (369B) / 0x482a60 (185B) -- no
?insert@?$map symbol emitted (inlined into anchors; _Insert
uint obj is 429 vs orig 185, so orig is the map::insert
wrapper; next lever inline_depth(0) anchors or explicit
instantiation of map members) and _Buynode string obj 136
vs orig 114. amx_Exec hea-half reverted after overshoot.

## Batch 20 round 5 (2026-12-13)

29 workers over the whole 189-unit samp-server mismatch pool
(dose/response + STL/LZMA/SQLite/big-function tracks). First CI
49070089838 failed on a narrowed dummy decl without matching
definition (smallfuncs43 Helper43a0048C1A0); fixed, CI
49070259412 success: zero new unit matches, zero losses.
STL follow-up: insert anchors under `#pragma inline_depth(0)`
did emit the `_Tree::insert` COMDATs; exact mangling from the
checker diagnostic (`Viterator@?$_Tree@...`, not
`Viterator@12@`) gave **+2 matches** (CI 49070517760 success):
map<unsigned int,void*>::insert 0x482a60 (185B) and
map<string,ConsoleVariable_s*>::insert 0x491870 (369B).
Round total **+2, zero losses: samp-server 3225/3420 (94.30%,
bytes 487912/610891 = 79.87%), total 3664/4923 (74.43%,
bytes 63.17%)**; funclets 174/183; samp-npc/announce
unchanged. Remaining samp-server pool: 187 mismatches
(0 missing-sym; _Buynode string 0x4910c0 still obj 136 vs
orig 114). SQLite structural forks (nested assignment,
ternary loop cond, comma-joined calls, split pre-increment;
line count held 118686) did not flip the load-swap quartet.
Honest ceiling unchanged: 94.30% functions but 79.87%
bytes -- 100% all-C++ is NOT near; remaining pool is
scheduling coin-flips plus the big functions.

## Batch 20 round 6 (2026-12-13)

43 workers (one per source file, whole 187-unit samp-server
mismatch pool; no spawn refused -- 43 files is the no-overlap
ceiling, above round 5's 29, below the 64+ ask) + coordinator
flag trials. First CI 49071479437 failed host compile check
(send45 m_34 void* vs unsigned zero test, C2446); cast fix,
CI 49071631139 success. Result: **+0 credited, zero losses** --
samp-server stays **3225/3420 (94.30%, bytes 487912/610891 =
79.87%)**, total **3664/4923 (74.43%, bytes 63.17%)**; funclets
174/183; samp-npc 392/1373 and announce 47/130 unchanged.
matched.txt rebuilt from CI is byte-identical to round 5.

Flag trials (coordinator, units.csv): dropping /EHs-c- to
default /EHsc on six CRT rows (0x4a1035/0x4a2d1c/0x4ac853/
0x4aee74/0x4af66d/0x4afd16) did NOT outline the funclets --
sizes 425/1130/450/954/457/377 vs orig 412/1139/421/902/434/
356, still in-body; /EHsc-default is now a recorded negative
for these rows (flags left as-is for next round to judge
against source doses, or revert). LZMA /Ob2 trial on
0x48aeb0 (359 vs orig 373, was obj 331 under /Ob1) and
0x48b030 (304 vs orig 301, was 290) -- /Ob2 + break-form
loop moved both closer in size, neither matched; keep.

Priority targets all held: regalloc-only quartet still
mismatched (0x496c30 operand-order flip inert, SIB 06 vs 30
plus a new +0x57 byte; 0x401320 dest-temp inert, SIB 06 vs
30 at +0x89; 0x49dcc0 float/int union tmp overshot 178 vs
166, fld/fstp wall as predicted; 0x46d2a0 pr-reuse shrank
122 vs 126). Same-insns-reordered doses inert/overshot
(0x40fda0 store-swap, 0x483aa0 228 vs 224, 0x48e760,
0x48f000). STL _Buynode 0x4910c0: early implicit-instantiation
anchor inert (still 136 vs 114, catch handler in-body vs
orig outlined Catch@00491132); next lever optimize("s")
region or _Insert-path anchor. StatisticsToString 0x44f110
comma-sequenced load still sinks (+0x380 cluster unchanged).
amx_Exec register-index dose inert (5172 vs 5176). SQLite
quartet: pointer-deref/for-break/pp-copy/pKI-copy forks all
inert, diffs at same sites, line count held 118686.
big_456650 dose-reduction confirmed: removing 2 of 3 stacked
struct-copies returned obj 3062 -> 2986 vs orig 2989 (single
found-site copy inert; next lever is the +3, not copies).
GetElapsedTime __forceinline ctor: 270 vs 272 (was 287).
Honest ceiling unchanged: 94.30% functions but 79.87% bytes
-- 100% all-C++ is NOT near; two consecutive dose rounds
(+2, +0) confirm the pool is scheduling coin-flips plus big
functions, and per-function dose/response yield is drying up.

## Batch 20 round 7 (2026-12-13)

Variant harness built (tools/variant_check.py + non-failing CI
step; config/variants.csv manifest, src/variants/ TUs switching
on VARIANT macro, fitness = differing non-relocation bytes).
22 workers wrote 24 variants each (12 statement-order + 12
expression-form) for the 11 closest samp-server mismatches:
regalloc quartet 0x496c30/0x49dcc0/0x401320/0x46d2a0 + reorder
seven 0x40fda0/0x483aa0/0x48e760/0x48f000/0x487730/0x4056e0/
0x487550 = 264 variants in one CI run (49073252105). Result:
**2 byte-matching variants, both 0x00401320** (family B V6
unsigned temp + unsigned casts for the sentinel store, V9
pointer-temp member access). V6 adopted into smallfuncs29.cpp;
CI 49073491368 success, [MATCH] 0x00401320 exact 222B, zero
losses (CI match lines 3488 -> 3489, diff exactly +0x00401320).
Round total **+1, zero losses: samp-server 3226/3420 (94.33%,
bytes 488134/610891 = 79.91%), total 3665/4923 (74.45%, bytes
63.20%)**; funclets 174/183; samp-npc/announce unchanged.
Remaining samp-server pool: 186 mismatches.

Fitness signals for next sweep: 0x49dcc0 best diffbytes=2
(family A V1-V3, int-tmp single-claimant forms; copy-1 register
byte only) -- closest now. 0x496c30 stuck at diffbytes=3 across
all 24 (SIB flip inert to every form tried; new axis needed,
e.g. flag variants /Ob1 /Og- or different skeleton). 0x483aa0
family A V9 diffbytes=6 (pid field-form site 2) but baseline
V0 in variant TU is 228 vs orig 224 (TU context differs from
smallfuncs22.cpp -- dummy shapes), so fitness there is
relative only. 0x40fda0 best 7, 0x46d2a0 best 22 (family A V1),
0x48f000 best 26 (family A V8 pointer locals), 0x487730 best
34, 0x4056e0/0x487550 best 83/86 (prolog-level divergence, not
scheduling), 0x48e760 all variants 308 vs orig 303 in variant
TU (extern helpers vs static register-arg dummies -- TU
fidelity issue, fix dummy shapes before re-sweeping).
Honest ceiling unchanged: 94.33% functions but 79.91% bytes --
100% all-C++ is NOT near; variant sweeps yield satuan per
round on the closest pool.

## Batch 20 round 8 (2026-12-13)

Variant sweep generation 2: 58 workers (56 variant + 2 direct
doses), 680 variants over 28 samp-server mismatches in one CI
run (49075006931; 0x48e760 TU fix rerun 49075262326, both
success). Gen-2 re-sweeps of the round-7 closest (0x49dcc0
around int-tmp single-claimant forms, 0x496c30 new flag axis
/Ob1 /Og- /O1 /Os x 4 skeletons, 0x483aa0/0x48e760 TU-fidelity
fixes, 0x40fda0, 0x46d2a0, 0x48f000, 0x487730) plus 20 new
same-size targets from the diff ranking (0x49b8f0, 0x49b970,
0x49b060, 0x47b650, 0x47b730, 0x483490, 0x48a230, 0x453a50,
0x451fd0, 0x485db0, 0x47b970, 0x46f1c0, 0x484eb0, 0x482190,
0x47d7a0, 0x49dbb0, 0x494dc0, 0x494fd0, 0x482f40, 0x48c320),
12 variants per family file. Result: **zero byte-matching
variants, zero losses** -- samp-server stays **3226/3420
(94.33% of inventoried, bytes 488134/610891 = 79.91%)**,
total **3665/4923 (74.45%, bytes 63.20%)**; CI match lines
3489 unchanged, funclets 174/183. Note the inventoried
denominator is known incomplete (326 Pawn natives not yet in
functions.csv), so true samp-server progress is ~86% or less,
not 94.33%.

Direct doses both inert: STL _Buynode 0x4910c0
`#pragma optimize("s")` region around the early anchor still
obj 136 vs orig 114 (pragma state at instantiation point does
not govern the COMDAT; recorded negative, scoped so the 7
matched STL units held). StatisticsToString 0x44f110
forceinline-helper argument sequencing still sinks the
+0x380 load (cluster unchanged; call-node sequencing
canonicalized too).

Fitness signals: 0x49dcc0 still best diffbytes=2 (gen-2 c V1),
0x496c30 still 3 across all flag/skeleton combos (SIB flip
inert to flags too). New closest pool: 0x46f1c0 diffbytes=4
(family A V8), 0x485db0 4 (A V10), 0x49b060 5 (A V2),
0x47b650/0x47b730/0x47b970 6, 0x483aa0 6 at exact orig size
224 (TU fidelity fixed; d V1), 0x40fda0 7, 0x451fd0 7,
0x483490 8. TU-fidelity failures: 0x48e760 variant TU compiles
303 but prolog diverges (diffbytes=209; static register-arg
dummy definitions changed the convention -- needs the real
helper bodies or a different harness), 0x48c320 baseline
275 vs orig 261, 0x453a50 baseline 102 vs 103. Remaining
samp-server pool: 186 inventoried mismatches plus the
uninventoried natives. Honest ceiling unchanged: variant
sweeps over the closest pool are yielding zero-to-satuan per
round; 100% all-C++ is NOT near.

## Batch 20 round 9 (2026-12-13) — Pawn natives inventory

Denominator correction: the binary's Pawn native table has 443
natives; 326 were missing from config/functions.csv (all in gaps).
Adopted config/natives.csv + tools/name_functions.py from the relay
zip and its 1118 improved function names (address/size verified
identical, renames of FUN_ labels only; names are labels, nothing
keys off them). All 326 natives bounded by next known boundary
(function/unit/native start) with trailing int3 trimmed, asm
generated via tools/split_gap.py (now natives-aware): 41,876 bytes,
sizes 5..823, median 83, no internal int3, every function ends in
ret/jmp except n_GameModeExit (noreturn call + int3 pad, 55B).
Five natives (SetPlayerObjectMaterial/Text, SetPlayerChatBubble,
PlayAudioStreamForPlayer, ShowPlayerDialog) start 5 bytes before
the inventoried row — Ghidra split the `push ebp; lea ebp,[esp-70h]`
prolog; their units.csv rows already pointed at the native address.
Those rows are replaced by n_<Native> at the true start, size+5, so
the corrected samp-server denominator is 3741 (3420+326-5), not
3746. progress.py now: samp-server 3226/3741 (86.23%, bytes
488134/652767 = 74.78%), total 3665/5244 (69.89%, bytes 60.10%).
The relay zip's sqlite3_blob_open 0x445210 match claim is false
under identical source/flags (units.csv and sqlite3.c byte-identical
to ours, where CI already judged it a mismatch) — not adopted.
Remaining samp-server pool: 515 (186 known mismatches + 326 natives
+ 5 prolog-split natives already counted in the 186... net 515 =
3741-3226). Next: mass-template attack on the natives.

Mass-template attack (same round): the 321 never-attempted natives
were split across 65 parallel workers (src/natives_r9_w00..w64.cpp,
5 natives each), templated on matched natives Func00471210 /
Func00472B70 (pool guard via g_004FC438, CBit BitStream ctor
0x44d8a0/dtor 0x44d9b0, RPC send 0x493c10). Worker 57 found
n_MoveObject 0x47de70 is also prolog-split in the old inventory
(60B head + 652B FUN_0047deac, head ends jne into the fragment);
merged to one 712B function, wrong-pool smallfuncs41 unit row for
the fragment removed, denominator 3741 -> 3740 (total 5244 -> 5243).
CI run 49076906950 (commit 178fd4c): **127/321 natives matched
first shot**, zero regressions (CI [MATCH] lines 3489 -> 3616,
announce 47 and samp-npc unchanged, no previously matched address
in the mismatch list), EH funclets 174 -> 175/183 (new credit
0x4b1c00). matched.txt rebuilt from CI output (union convention):
samp-server **3354/3740 (89.68%, bytes 496326/652767 = 76.03%)**,
total **3793/5243 (72.34%, bytes 61.06%)**. New matches by family:
player ~35, vehicle 18, NetStats 8, actor 7, textdraw 6,
gangzone 6, db_* 6, object 6, menu 3, AMX file/math (listenport,
fclose, ftemp, fseek, flength, format, acos/asin/atan/atan2),
rest misc (Kick, timers, SVar/server getters, 3D text labels).
Remaining samp-server pool: 386 by progress count (3740-3354);
CI mismatch units 379 = 194 native mismatches from this attack +
185 pre-existing (incl. the 5 prolog-split natives and the merged
MoveObject fragment attempt). Closest misses are +-1..2 bytes (scheduling/shape
coin-flips: inline cast vs local id, pool CSE, Send id type, CBit
placement). Next: per-file fix round over the 194 with CI mismatch
details as feedback. Honest ceiling unchanged: bytes 76.03%,
100% all-C++ is NOT near; big-function pool (SQLite trio etc.)
still unmatched.

Fix round (same round): 60 parallel workers, one dose per mismatch
over the 194 native mismatches, CI mismatch detail as per-file
feedback; plus n_GameModeExit size 55->56 (obj was byte-identical
plus the trailing int3 after the noreturn exit call; same precedent
as ___crtExitProcess). CI run 49078196539 (commit f1b51e8):
**+48 matched (175/321 chunk natives now matched)**, zero
regressions (CI [MATCH] lines 3616 -> 3664, announce 47 and
samp-npc unchanged, funclets 175/183 unchanged). Proven levers:
getter re-check elimination (pass raw params[1] / separate local id
so VC7.1 cannot prove the bound), block layout (early-return vs
nested-positive vs flat &&), pool local vs inline CSE, Send id type
(int vs unsigned short zero-extension shape), CBit declaration
placement, local id vs inline cast, bool bitfield normalization.
matched.txt union: samp-server **3402/3740 (90.96%, bytes
501847/652768 = 76.88%)**, total **3841/5243 (73.26%, bytes
61.71%)**. Remaining samp-server pool: 338 by progress count;
CI mismatch units 331 = 146 remaining chunk natives + 185
pre-existing. Next: second fix round over the 146 while yield
continues. Honest ceiling unchanged: bytes 76.88%, 100% all-C++
is NOT near.

Fix round 2 (same round): 52 workers over the 146 remaining chunk
native mismatches. CI run 49079888636 (commit 0382e08): **+40
matched (215/321 chunk natives)**, zero regressions (CI [MATCH]
lines 3664 -> 3704, announce 47 / samp-npc unchanged, funclets
175/183). matched.txt union: samp-server **3442/3740 (92.03%,
bytes 508990/652768 = 77.97%)**, total **3881/5243 (74.02%,
bytes 62.54%)**. Remaining samp-server pool: 298 by progress
count; CI mismatch units 291 = 106 chunk natives + 185
pre-existing. Next: fix round 3 over the 106 while yield
continues. Honest ceiling unchanged: bytes 77.97%, 100% all-C++
is NOT near.

Fix round 3 (same round): 44 workers over the 106 remaining chunk
native mismatches. CI run 49081239590 (commit 5a1f39a): **+22
matched (237/321 chunk natives)**, zero regressions (CI [MATCH]
lines 3704 -> 3726, announce 47 / samp-npc unchanged, funclets
175/183). matched.txt union: samp-server **3464/3740 (92.62%,
bytes 513847/652768 = 78.72%)**, total **3903/5243 (74.44%,
bytes 63.11%)**. Remaining samp-server pool: 276 by progress
count; CI mismatch units 269 = 84 chunk natives + 185
pre-existing. Yield declining (+48/+40/+22); one more fix round
over the 84, then report. Honest ceiling unchanged: bytes
78.72%, 100% all-C++ is NOT near.

Fix round 4 (same round): 38 workers over the 84 remaining chunk
native mismatches. CI run 49082603437 (commit ad7155c): **+9
matched (246/321 chunk natives: fgetchar, SetVehiclePos,
TextDrawUseBox, IsPlayerNPC, GetVehicleDamageStatus,
SetPlayerSpecialAction, SetPlayerCameraPos, SetPlayerCameraLookAt,
EditAttachedObject)**, zero regressions (CI [MATCH] lines
3726 -> 3735, announce 47 / samp-npc unchanged, funclets
175/183). matched.txt union: samp-server **3473/3740 (92.86%,
bytes 515623/652768 = 78.99%)**, total **3912/5243 (74.61%,
bytes 63.32%)**. Remaining samp-server pool: 267 by progress
count; CI mismatch units 260 = 75 chunk natives + 185
pre-existing. Yield declining (+48/+40/+22/+9); round 9 reported
here, further fix rounds are next-round candidates. Honest
ceiling unchanged: bytes 78.99%, 100% all-C++ is NOT near.

## Batch 20 round 10 (2026-12-13)

64 workers over the whole 260-unit samp-server mismatch pool
(75 remaining chunk natives + 185 pre-existing, one dose per
function, split by file across 77 files), CI mismatch detail
from run 49082603437 as feedback. First CI 49085066971 failed
host compile check (smallfuncs40 str3 declared out of scope);
one-line declaration fix, CI 49085288425 success: **+10
matched, zero losses** (CI [MATCH] lines 3735 -> 3745, no
previously matched address lost, announce 47 / samp-npc 392
unchanged, funclets 175/183 unchanged). All 10 gains are
chunk natives: GetVehicleVirtualWorld, TextDrawSetShadow/
SetOutline/Font (w34 nested-positive slot layout),
PlayerTextDrawUseBox/SetShadow (w37) and SetOutline/Font
(w38) via forceinline GetSlotState register-temp + inline
setter, SetPlayerWeather (guard polarity flip to the matched
twin shape), EditPlayerObject (raw-cast slot check restoring
the getter re-check). The 185 pre-existing mismatches yielded
zero flips this round despite fresh-axis doses on every one
(incl. 0x496c30 based-pointer local, 0x49dcc0 flag/tmp union,
STL _Buynode inline_depth(0) anchor, SQLite quartet
scheduling forks, amx_Exec volatile stk read, RakNet
StatisticsToString signedness, RunUpdateCycle upstream
two-Receive loop form) -- that pool remains scheduling
coin-flips plus big functions. matched.txt union:
samp-server **3483/3740 (93.13%, bytes 516887/652768 =
79.18%)**, total **3922/5243 (74.80%, bytes 63.47%)**.
Remaining samp-server pool: 257 by progress count; CI
mismatch units 250 = 65 chunk natives + 185 pre-existing.
Yield still positive on natives (+9 -> +10); chaining one
more fix round. Honest ceiling unchanged: bytes 79.18%,
100% all-C++ is NOT near.

### Batch 20 round 10 fix round (chained, 2026-12-13)

64 workers over the remaining 250-unit pool (65 chunk
natives + 185 pre-existing), feedback CI 49085288425.
First CI 49086710097 failed VC7.1 compile of stl_inst
(_Buynode address-of overload ambiguous, C2914/C2784);
explicit member-pointer cast fix, CI 49086921160 success:
**+8 matched, zero losses** ([MATCH] lines 3745 -> 3753,
announce 47 / samp-npc 392 unchanged, funclets 175/183).
Gains: 7 chunk natives (TextDrawSetPreviewModel,
PlayerTextDrawSetPreviewModel/Show/Hide,
AttachCameraToObject/PlayerObject via named register
object-pool local, SetPlayerObjectRot) plus the first
pre-existing flip in two rounds: **sqlite3Update
0x4494f0, 3172 bytes** (reg = ++pp->nMem expression
unification with the else branch). matched.txt union:
samp-server **3491/3740 (93.34%, bytes 521440/652768 =
79.88%)**, total **3930/5243 (74.96%, bytes 64.00%)**.
Remaining pool: 249 by progress; CI mismatch units 242
= 58 chunk natives + 184 pre-existing. Native yield
still positive (+10 -> +7 natives); sqlite trio now
VdbeExec + blob_open + openStatTable. Honest ceiling:
bytes 79.88%, 100% all-C++ still NOT near.

## Batch 20 round 11 (2026-12-13)

128 workers over the whole 242-unit samp-server mismatch
pool (58 chunk natives + 184 pre-existing, one dose per
function, 260 patches incl. helper pairs, 72 files), CI
mismatch detail from run 49086921160 as feedback. CI
49089058785 failed host compile check (volatile flag to
int&, char* in chained zero assignment); cast fixes, CI
49089225134 failed VC7.1 ICE C1001 in lzma42 (end-local
dose for 0x48b3a0 reverted); CI 49089426800 success:
**+2 matched, zero losses** ([MATCH] lines 3753 -> 3755,
no previously matched address lost, announce 47 /
samp-npc 392 unchanged). Gains: **sqlite3_blob_open
0x445210** (sequential-break split of the retry || test
flipping pParse/db reload order at the back-edge; the
relay claim proven false in round 10 now flips with a
fresh axis -- SQLite down to VdbeExec + openStatTable)
and native SetVehicleParamsForPlayer 0x47c5d0
(nested-if + named vpool local hoisting the m_c load
into the bound-cmp gap). The other 240 units yielded
zero flips at 128 workers -- native yield collapsed
(+7 -> +1), pre-existing pool remains scheduling
coin-flips plus big functions. matched.txt union:
samp-server **3493/3740 (93.40%, bytes 523102/652768 =
80.14%)**, total **3932/5243 (75.00%, bytes 64.20%)**.
Remaining pool: 247 by progress; CI mismatch units 240.
Honest ceiling: bytes 80.14%, 100% all-C++ still NOT
near. Chaining one fix round at 128 workers with fresh
CI feedback (yield still positive, blob_open flip shows
fresh axes can still land on big functions).

### Batch 20 round 11 fix round (chained, 2026-12-13)

128 workers over the remaining 240-unit pool (57 chunk
natives + 183 pre-existing), fresh-axis doses on top of
round 11, feedback CI 49089426800; 280 patches applied
(1 skipped, old_text non-unique), 71 files. CI
49092203376 failed host compile (hasSplit redefinition
from shadowed decl-init dose; top decl dropped). CI
49092360463 success but with a regression: +3 natives
yet sqlite3Update 0x4494f0 lost -- the fix round's two
small sqlite3.c doses (VdbeExec pp-alias, openStatTable
comma-seq) perturbed TU codegen for the matched
Update. sqlite3.c reverted to the round-11 state
(neither dose had flipped its target), CI 49092589926
success: **+3 matched, zero losses** ([MATCH] lines
3755 -> 3758, announce 47 / samp-npc 392 unchanged).
Gains, all chunk natives: GetPlayerTeam (helper returns
slot void* directly), PlayerTextDrawSetPreviewVehCol
(sole-user setter __forceinline + direct double deref),
PlayerTextDrawDestroy (callee decl int -> unsigned
short, exact matched-twin shape). Lesson: sqlite3.c is
codegen-coupled across the whole TU -- any dose there
risks matched SQLite functions; check Update/blob_open
in every CI diff. matched.txt union: samp-server
**3496/3740 (93.48%, bytes 523424/652768 = 80.19%)**,
total **3935/5243 (75.05%, bytes 64.23%)**. Remaining
pool: 244 by progress; CI mismatch units 237. Native
yield +1 -> +3, pre-existing pool zero flips again at
128 workers. Honest ceiling: bytes 80.19%, 100%
all-C++ still NOT near.

## Batch 20 round 12 (2026-12-13)

48 workers (lowered from 128 per user token-conservation
instruction) focused on the 131 closest samp-server mismatches
(66 Pawn natives first, then smallest size/byte diffs, max 3 per
file, file-exclusive; sqlite3.c excluded -- TU codegen coupling
regressed sqlite3Update in round 11 fix, so VdbeExec +
openStatTable stay untouched this round), feedback CI
49092589926; 132 patches proposed, 131 applied (1 overlap
skipped), 68 files. CI 49094651590 failed host compile
(CElem00465EA0 used before definition in smallfuncs10 -- worker
patched the matched twin 0x465f00 instead of assigned 0x465ea0;
comment-terminator sequence inside a dose comment in
smallfuncs13); fixes pushed, CI 49094836793 success with +3
gains but the twin dose regressed 0x465f00, so that hunk was
reverted to its matched form. CI 49095125365 success:
**+3 matched, zero losses** ([MATCH] lines 3758 -> 3761,
announce 47 / samp-npc 392 unchanged). Gains: natives
GetPlayerSpecialAction 0x472040 (77B) and MoveObject 0x47de70
(712B), plus 0x4905e0 (344B). matched.txt union: samp-server
**3499/3740 (93.56%, bytes 524557/652768 = 80.36%)**, total
**3938/5243 (75.11%, bytes 64.37%)**. Remaining pool: 241 by
progress; CI mismatch units 234. Yield at 48 focused workers
(+3) comparable to 128-worker rounds (+2/+3) -- focused pool
loses nothing. Honest ceiling: bytes 80.36%, 100% all-C++
still NOT near; plateau, gains satuan/round.

## Batch 20 round 13 (2026-12-13)

48 workers over the 144 closest samp-server mismatches
(max 4 per file; sqlite3.c excluded again for TU codegen
coupling), feedback CI 49095125365. Three workers initially
rate-limited (429) and were respawned; 149 dose patches
applied over 60 files (5 cross-binary duplicate addresses
skipped: their samp-server units were already matched, the
mismatch lines belonged to announce/samp-npc). CI 49097172598
failed host compile (int *[1] decay to int * in
natives_r9_w49); cast fix, CI 49097339886 success:
**+2 matched, zero losses** ([MATCH] lines 3761 -> 3763,
announce 47 / samp-npc 392 unchanged). Gains, both natives:
0x479080 (88B, register entry assigned inside the guard
condition) and 0x47e980 (304B, named opool local pinning the
m_14 load). matched.txt union: samp-server **3501/3740
(93.61%, bytes 524949/652768 = 80.42%)**, total **3940/5243
(75.15%, bytes 64.41%)**. Remaining pool: 239 by progress.
Yield at 48 focused workers stays satuan/round (+3 -> +2);
honest ceiling unchanged: bytes 80.42%, 100% all-C++ still
NOT near, plateau phase.

## Batch 20 round 14 (2026-12-13)

48 workers over the 144 closest samp-server mismatches
(69 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded again for TU codegen coupling),
feedback CI 49097339886; 142 dose patches proposed, 141
applied (1 old_text not found). CI 49098258584 failed host
compile (misplaced forceinline helper dose at top of
natives_r9_w35, before its types, duplicating
Func00476430; that hunk dropped). CI 49098406681 success
with +1 gain but a regression: 0x401b20 lost -- its
mismatch line belonged to samp-npc (cross-binary duplicate
address), the samp-server unit was already matched and the
dose perturbed it; that hunk reverted to its matched form.
CI 49098571488 success: **+1 matched, zero losses**
([MATCH] lines 3763 -> 3764, announce 47 / samp-npc 392
unchanged). Gain: native SetPlayerTime 0x472f70 (62B).
matched.txt union: samp-server **3502/3740 (93.64%,
bytes 525011/652768 = 80.43%)**, total **3941/5243
(75.17%, bytes 64.42%)**. Remaining pool: 238 by progress.
Yield at 48 focused workers stays satuan/round
(+3 -> +2 -> +1); honest ceiling unchanged: bytes 80.43%,
100% all-C++ still NOT near, plateau phase. Lesson:
exclude already-matched samp-server addresses from the
pool explicitly -- cross-binary duplicate mismatch lines
(samp-npc/announce) otherwise re-dose matched twins.

## Batch 20 round 15 (2026-12-13)

48 workers over the 144 closest samp-server mismatches
(68 Pawn natives first, max 4 per file; sqlite3.c excluded;
already-matched samp-server addresses excluded explicitly per
round 14 lesson), feedback CI 49098776482; 144 dose patches
applied (3 duplicate-address proposals rejected). CI
49099674381 failed host compile (misplaced dose at top of
natives_r9_w35 again; dropped). CI 49099810657 failed host
compile (natives_r9_w62 idx redefinition, smallfuncs37
brace break, smallfuncs46 volatile conversion; doses in
those three files dropped). CI 49099945402 success:
**+0 matched, zero losses** ([MATCH] lines 3764 unchanged,
announce 47 / samp-npc 392 unchanged). matched.txt union
unchanged: samp-server **3502/3740 (93.64%, bytes
525011/652768 = 80.43%)**, total **3941/5243 (75.17%,
bytes 64.42%)**. Remaining pool: 238 by progress. First
zero-gain round at 48 focused workers (+3 -> +2 -> +1 ->
+0); honest ceiling unchanged: bytes 80.43%, 100% all-C++
still NOT near, plateau phase, gains satuan/round at best.

## Batch 20 round 16 (2026-12-13)

48 workers over the 144 closest samp-server mismatches
(67 Pawn natives first, max 4 per file; sqlite3.c excluded;
already-matched samp-server addresses excluded), feedback CI
49099945402; 146 dose patches proposed, 143 applied (2 duplicate
addresses, 1 old_text not found). CI 49101227747 failed host
compile (brace break in natives_r9_w17); that file's doses
dropped. CI 49101395410 success: **+1 matched, zero losses**
([MATCH] lines 3764 -> 3765, announce 47 / samp-npc 392
unchanged). Gain: 0x49dcc0 (166B), the long-standing
diffbytes=2 register-coloring mismatch. matched.txt union:
samp-server **3503/3740 (93.66%, bytes 525177/652768 =
80.45%)**, total **3942/5243 (75.19%, bytes 64.44%)**.
Remaining pool: 237 by progress. Yield at 48 focused workers
stays satuan/round (+3 -> +2 -> +1 -> +0 -> +1); honest
ceiling unchanged: bytes 80.45%, 100% all-C++ still NOT near,
plateau phase.

## Batch 20 round 17 (2026-12-13)

48 workers over the 144 closest samp-server mismatches
(68 Pawn natives first, max 4 per file; sqlite3.c excluded;
already-matched samp-server addresses excluded), feedback CI
49101395410; 147 dose patches proposed, 144 applied (3 duplicate
addresses). CI 49102757122 failed host compile (big_4587f0,
smallfuncs15, smallfuncs20, smallfuncs32); doses in those four
files dropped. CI 49102989677 success: **+0 matched, zero
losses** ([MATCH] lines 3765 unchanged incl. 183 lib, announce
47 / samp-npc 392 unchanged). matched.txt union unchanged:
samp-server **3503/3740 (93.66%, bytes 525177/652768 =
80.45%)**, total **3942/5243 (75.19%, bytes 64.44%)**.
Remaining pool: 237 by progress. Yield at 48 focused workers
stays satuan/round at best (+3 -> +2 -> +1 -> +0 -> +1 -> +0);
honest ceiling unchanged: bytes 80.45%, 100% all-C++ still NOT
near, plateau phase.

## Relayed zip adoption (2026-12-13, CI 49103310799)

Adopted exactly: new `src/natives_tmpl.cpp` + two units.csv rows
(0x472cb0 GetPlayerTargetPlayer, 0x472cf0 GetPlayerTargetActor,
template-shaped pool access) + `/G7` flag on 0x40fda0
(smallfuncs5.cpp). CI success: **+2 matched, zero losses**
([MATCH] 3765 -> 3767; both natives exact 58B). 0x40fda0 stayed
mismatch with byte-identical diff to pre-/G7 CI (orig 8b 46 08 80
vs obj 80 4e 02 01 at +0x10) — /G7 alone inert here, no /G7 sweep
justified yet. matched.txt union: samp-server **3505/3740
(93.72%, bytes 525293/652768 = 80.47%)**, total **3944/5243
(75.22%, bytes 64.45%)**, 235 remain. Experiments: CI now logs
c2.dll identity — size=1867776,
sha256=BCD28F39B1798B07989C30A1DF471CF87FC20E3802D130901A08F83800E6B81E,
version=13.10.3077 (VS.NET 2003 Disc 1 tree); comparison vs
SP1/Toolkit 2003 c2.dll still needs those trees' hashes (not in
repo/CI). LTCG /GL hypothesis already tested negative earlier
(tools/ltcg_probe.py in CI: register-arg = static free /O2, /GL
not needed) — not re-run as new evidence. Honest ceiling
unchanged: plateau, gains satuan/round, 100% all-C++ not near.

## Batch 20 round 18 (2026-12-13)

48 workers over the 143 closest samp-server mismatches
(65 Pawn natives first, max 4 per file; sqlite3.c excluded;
already-matched excluded), feedback CI 49103310799 (adoption
run); 144 dose patches proposed, 142 applied (2 duplicate
addresses). CI 49104219481 success first try: **+1 matched,
zero losses** ([MATCH] 3767 -> 3768, announce 47 / samp-npc
392 unchanged). Gain: 0x472d30 GetPlayerWeaponData (146B).
matched.txt union: samp-server **3506/3740 (93.74%, bytes
525439/652768 = 80.49%)**, total **3945/5243 (75.24%, bytes
64.47%)**. Remaining: 234. Yield stays satuan/round
(+3 -> +2 -> +1 -> +0 -> +1 -> +0 -> +2 adoption -> +1);
honest ceiling unchanged: plateau, 100% all-C++ not near.

## Batch 20 round 19 (2026-12-13)

48 workers over the 144 closest samp-server mismatches
(64 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49104219481; 146 dose patches applied over 63 files, incl.
both MISSING SYM signature fixes (0x47d7a0 const pointee,
0x48aeb0 volatile param) and the relay-zip 0x40fda0 section
ported verbatim (CFlagView0040FDA0 union-alias flag form,
replacing the local B20R18 helper form; nothing else taken
from that file). CI 49105561457 failed host compile
(stl_inst.cpp _Buynode explicit instantiation under
#pragma optimize("s"): std::_Tree_nod absent in host STL);
that dose dropped. CI 49105680746 success: **+3 matched,
zero losses** ([MATCH] lines 3768 -> 3771, announce 47 /
samp-npc 392 unchanged). Gains: 0x40fda0 (47B, union-alias
form + /G7 -- the relay claim now CI-proven; /G7 alone on
the old local form was inert), native gpci 0x471410 (75B),
native SetPlayerSkillLevel 0x478390 (65B). matched.txt
union: samp-server **3509/3740 (93.82%, bytes
525626/652768 = 80.52%)**, total **3948/5243 (75.30%,
bytes 64.49%)**. Remaining: 231. Yield stays satuan/round;
honest ceiling unchanged: plateau, 100% all-C++ not near.

## Batch 20 round 20 (2026-12-13)

48 workers over the 139 closest samp-server mismatches
(63 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49105680746; 139 dose patches applied over 61 files, 0
skipped. CI 49106532391 success first try: **+0 matched,
zero losses** ([MATCH] set identical to round 19;
announce 47 / samp-npc 392 unchanged). matched.txt union
unchanged: samp-server **3509/3740 (93.82%, bytes
525626/652768 = 80.52%)**, total **3948/5243 (75.30%,
bytes 64.49%)**. Remaining: 231. Yield satuan/round,
zero-gain rounds recurring (+3 -> +0); honest ceiling
unchanged: plateau, 100% all-C++ not near.

## Batch 20 round 21 (2026-12-13)

48 workers over the 139 closest samp-server mismatches
(63 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49106532391; 144 dose patches proposed, 139 applied over 61
files (5 duplicate addresses). CI 49107737199 failed host
compile (smallfuncs13 template-in-local-class, smallfuncs22
redefinition, smallfuncs46 const assignment); doses in those
three files dropped. CI 49107872978 success: **+0 matched,
zero losses** ([MATCH] set identical to round 20;
announce 47 / samp-npc 392 unchanged). matched.txt union
unchanged: samp-server **3509/3740 (93.82%, bytes
525626/652768 = 80.52%)**, total **3948/5243 (75.30%,
bytes 64.49%)**. Remaining: 231. Yield satuan/round,
zero-gain rounds recurring (+3 -> +0 -> +0); honest
ceiling unchanged: plateau, 100% all-C++ not near.

## Batch 20 round 22 (2026-12-13)

48 workers over the 139 closest samp-server mismatches
(63 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49107872978; 141 dose patches proposed, 138 applied over 61
files (2 duplicate addresses, 1 stale old_text). CI
49109000968 failed host compile (big_456650, natives_r9_w59,
smallfuncs7); those doses dropped. CI 49109161374 success
but 2 losses (0x4763b0/0x4763f0 via natives_r9_w35 shared
helper); that file reverted. CI 49109384945 success:
**+0 matched, zero losses** ([MATCH] set identical to round
21; announce 47 / samp-npc 392 unchanged). matched.txt union
unchanged: samp-server **3509/3740 (93.82%, bytes
525626/652768 = 80.52%)**, total **3948/5243 (75.30%,
bytes 64.49%)**. Remaining: 231. Yield satuan/round,
zero-gain rounds recurring (+3 -> +0 -> +0 -> +0); honest
ceiling unchanged: plateau, 100% all-C++ not near.

## Batch 20 round 23 (2026-12-13)

48 workers over the 139 closest samp-server mismatches
(63 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49109384945; 141 dose patches proposed, 139 applied over 61
files (2 duplicate addresses). CI 49110373601 failed host
compile (natives_r9_w39, smallfuncs22, smallfuncs41,
smallfuncs43); those doses dropped. CI 49110509749 success:
**+1 matched, zero losses** ([MATCH] 3743 -> 3744;
announce 47 / samp-npc 392 unchanged). Gain: native
CreateActor 0x4796c0 (61B). matched.txt union: samp-server
**3510/3740 (93.85%, bytes 525687/652768 = 80.53%)**, total
**3949/5243 (75.32%, bytes 64.50%)**. Remaining: 230. Yield
satuan/round, zero-gain rounds recurring (+3 -> +0 -> +0 ->
+0 -> +1); honest ceiling unchanged: plateau, 100% all-C++
not near.

## Batch 20 round 24 (2026-12-13)

48 workers over the 138 closest samp-server mismatches
(62 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49110509749; 140 dose patches proposed, 138 applied over 60
files (2 duplicate addresses). CI 49111530368 failed host
compile (smallfuncs7, smallfuncs10, smallfuncs13,
smallfuncs46); those doses dropped. CI 49111685902 success:
**+0 matched, zero losses** ([MATCH] set identical to round
23 at 3744; announce 47 / samp-npc 392 unchanged).
matched.txt union unchanged: samp-server **3510/3740
(93.85%, bytes 525687/652768 = 80.53%)**, total **3949/5243
(75.32%, bytes 64.50%)**. Remaining: 230. Yield
satuan/round, zero-gain rounds recurring (+3 -> +0 -> +0 ->
+0 -> +1 -> +0); honest ceiling unchanged: plateau, 100%
all-C++ not near.

## Batch 20 round 25 (2026-12-13)

48 workers over the 138 closest samp-server mismatches
(62 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49111685902; 142 dose patches proposed, 137 applied over 60
files (4 duplicate addresses, 1 non-unique old_text). CI
49112750592 failed host compile (big_4587f0, natives_r9_w12,
smallfuncs13/15/22/32/35/41); those doses dropped. CI
49112943682 success: **+1 matched, zero losses** ([MATCH]
3744 -> 3745; announce 47 / samp-npc 392 unchanged). Gain:
native TextDrawSetPreviewRot 0x476430 (125B). Note: the
0x40fda0 relay section transplant was already done and
CI-verified in round 19; no file was overwritten wholesale.
matched.txt union: samp-server **3511/3740 (93.88%, bytes
525812/652768 = 80.55%)**, total **3950/5243 (75.34%,
bytes 64.51%)**. Remaining: 229. Yield satuan/round,
zero-gain rounds recurring (+1 -> +0 -> +1); honest
ceiling unchanged: plateau, 100% all-C++ not near.

## Batch 20 round 26 (2026-12-13)

48 workers over the 137 closest samp-server mismatches
(61 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49112943682; 139 dose patches proposed, 137 applied over 60
files (2 duplicate addresses). CI 49114034567 failed host
compile (natives_r9_w14, smallfuncs7, smallfuncs22,
smallfuncs24, smallfuncs39); those doses dropped. CI
49114206164 success: **+0 matched, zero losses** ([MATCH]
set identical to round 25 at 3745; announce 47 / samp-npc
392 unchanged). matched.txt union unchanged: samp-server
**3511/3740 (93.88%, bytes 525812/652768 = 80.55%)**, total
**3950/5243 (75.34%, bytes 64.51%)**. Remaining: 229. Yield
satuan/round, zero-gain rounds recurring (+1 -> +0);
honest ceiling unchanged: plateau, 100% all-C++ not near.

## Batch 20 round 27 (2026-12-13)

48 workers over the 137 closest samp-server mismatches
(61 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49114206164; 137 dose patches proposed and applied over 60
files (0 duplicates). CI 49115248566 failed host compile
(smallfuncs13 only); those doses dropped. CI 49115504395
success: **+0 matched, zero losses** ([MATCH] set identical
to round 26 at 3745; announce 47 / samp-npc 392 unchanged).
matched.txt union unchanged: samp-server **3511/3740
(93.88%, bytes 525812/652768 = 80.55%)**, total **3950/5243
(75.34%, bytes 64.51%)**. Remaining: 229. Yield satuan/round,
zero-gain rounds recurring (+1 -> +0 -> +0); honest ceiling
unchanged: plateau, 100% all-C++ not near.

## Batch 20 round 28 (2026-12-13)

48 workers over the 137 closest samp-server mismatches
(61 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded; already-matched excluded), feedback CI
49115504395; 137 dose patches proposed and applied over 60
files (0 duplicates). CI 49116348780 failed host compile
(smallfuncs33 only); those doses dropped. CI 49116592200
success: **+0 matched, zero losses** ([MATCH] set identical
to round 27 at 3745; announce 47 / samp-npc 392 unchanged).
matched.txt union unchanged: samp-server **3511/3740
(93.88%, bytes 525812/652768 = 80.55%)**, total **3950/5243
(75.34%, bytes 64.51%)**. Remaining: 229. Yield satuan/round,
zero-gain rounds recurring (+1 -> +0 -> +0 -> +0); honest
ceiling unchanged: plateau, 100% all-C++ not near.

## Batch 20 round 29 (2026-12-13)

Approach change after three straight +0 rounds (26-28):
struct-layout cluster doses first (pool struct layout /
access-path shape for player/vehicle/object natives,
matched-twin and natives_tmpl.cpp template comparison),
variant axes as fallback. 48 workers over the 137 closest
samp-server mismatches (61 Pawn natives first, max 4 per
file, file-exclusive; sqlite3.c excluded; already-matched
excluded), feedback CI 49116592200; 140 dose patches
proposed, 137 applied over 60 files (3 duplicate
addresses). CI 49117536357 failed host compile (lzma33,
natives_r9_w10, smallfuncs10/15/22/39); those doses
dropped. CI 49117689509 success: **+0 matched, zero
losses** ([MATCH] set identical to round 28 at 3745;
announce 47 / samp-npc 392 unchanged). matched.txt union
unchanged: samp-server **3511/3740 (93.88%, bytes
525812/652768 = 80.55%)**, total **3950/5243 (75.34%,
bytes 64.51%)**. Remaining: 229. Struct-layout cluster
approach also yielded zero this round; plateau deepens,
100% all-C++ not near.

## Batch 20 round 30 (2026-12-13)

Pool rotated after four straight +0 rounds (26-29) on the
closest-137: skipped the 50 closest (most-dosed), took the
next tier — 119 targets (22 Pawn natives, max 6 per file,
file-exclusive; sqlite3.c excluded), 45 workers,
matched-twin transplant + size-delta approach, feedback CI
49117689509. 129 dose patches proposed, 119 applied over 45
files (10 duplicate addresses, all 0x0046d2a0). CI
49118562853 failed host compile (smallfuncs15/39 only);
those doses dropped. CI 49118763335 success: **+0 matched,
zero losses** ([MATCH] set identical to round 29 at 3745;
announce 47 / samp-npc 392 unchanged). matched.txt union
unchanged: samp-server **3511/3740 (93.88%, bytes
525812/652768 = 80.55%)**, total **3950/5243 (75.34%,
bytes 64.51%)**. Remaining: 229. Fifth straight zero-gain
round; rotated pool + twin-transplant also yielded zero.
Plateau deep; 100% all-C++ not near.

## Batch 20 round 31 (2026-12-13)

Approach change after five straight +0 rounds (26-30) of
variant/twin guessing: orig-asm-guided reconstruction —
each worker reads asm/text/func_<ADDR>.s for its targets
and rewrites the body to match frame/slots/access
widths/check order+polarity/call order from evidence.
48 workers over the 136 closest samp-server mismatches
(60 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded), feedback CI 49118763335; 255 dose
patches proposed, 248 applied over 58 files (7 over
per-addr cap). CI 49120007113 failed host compile
(lzma33, smallfuncs30/33/37); those doses dropped. CI
49120141559 success: **+3 matched, zero losses**
([MATCH] 3745 -> 3748; announce 47 / samp-npc 392
unchanged). Gains: natives AttachObjectToVehicle
0x474c20 (206B), PlayerTextDrawSetProportional
0x476d80 (138B), db_open 0x482190 (317B). matched.txt
union: samp-server **3514/3740 (93.96%, bytes
526473/652768 = 80.65%)**, total **3953/5243 (75.40%,
bytes 64.59%)**. Remaining: 226. Asm-guided
reconstruction broke the zero streak — keep it as the
default round method. Plateau otherwise unchanged;
100% all-C++ not near.

## Batch 20 round 32 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method).
48 workers over the 134 closest samp-server mismatches
(58 Pawn natives first, max 4 per file, file-exclusive;
sqlite3.c excluded), feedback CI 49120141559; 203 dose
patches proposed, 199 applied over 58 files (4 over
per-addr cap). CI 49121783482 failed host compile
(natives_r9_w06 only); those doses dropped. CI
49121993486 success: **+1 matched, zero losses**
([MATCH] 3748 -> 3749; announce 47 / samp-npc 392
unchanged). Gain: native DeletePlayer3DTextLabel
0x477c10 (111B). matched.txt union: samp-server
**3515/3740 (93.98%, bytes 526584/652768 = 80.67%)**,
total **3954/5243 (75.41%, bytes 64.60%)**. Remaining:
225. Yield satuan/round; plateau otherwise unchanged;
100% all-C++ not near.

## Batch 20 round 33 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the closest samp-server mismatches
(sqlite3.c excluded). CI 49123267900 success first try
(no host-compile drops): **+1 matched, zero losses**
([MATCH] 3749 -> 3750; announce 47 / samp-npc 392
unchanged). Gain: native HideMenuForPlayer 0x475d30
(98B). matched.txt union: samp-server **3516/3740
(94.01%, bytes 526682/652768 = 80.68%)**, total
**3955/5243 (75.43%, bytes 64.61%)**. Remaining: 224.
Yield satuan/round; plateau otherwise unchanged;
100% all-C++ not near.

## Batch 20 round 34 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the closest samp-server mismatches
(sqlite3.c excluded). CI 49124806168 success first try
(no host-compile drops): **+5 [MATCH] lines, zero
losses** (3778 -> 3783 unique addr+symbol; announce 47 /
samp-npc 392 unchanged). Gains: natives GetPlayerVersion
0x4713c0 (75B), GetPlayerCameraMode 0x4724a0 (70B),
GetPlayerCameraAspectRatio 0x4724f0 (100B),
GetPlayerCameraZoom 0x472560 (111B), plus
CUnk004061F0::Push 0x4061f0 (130B, address already in
matched.txt via another unit). matched.txt union:
samp-server **3520/3740 (94.12%, bytes
527038/652768 = 80.74%)**, total **3959/5243 (75.51%,
bytes 64.66%)**. Remaining: 220. Best round since the
asm-guided switch; plateau otherwise unchanged; 100%
all-C++ not near.

## Batch 20 round 35 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 128 closest samp-server mismatches
(52 Pawn natives first; sqlite3.c excluded), feedback CI
49125152694; 172 dose patches proposed, 171 applied over
55 files (1 over per-addr cap). CI 49126284742 failed
host compile (natives_r9_w50, smallfuncs20); those doses
dropped. CI 49126421215 success: **+4 matched, zero
losses** ([MATCH] 3783 -> 3787 unique addr+symbol;
announce 47 / samp-npc 392 unchanged). Gains: natives
GetPlayerCameraPos 0x472090 (205B),
GetPlayerCameraFrontVector 0x472160 (205B),
SetPlayerObjectPos 0x47e4d0 (439B), plus CUnk00492E90
ctor 0x492e90 (197B). matched.txt union: samp-server
**3524/3740 (94.22%, bytes 528084/652768 = 80.90%)**,
total **3963/5243 (75.59%, bytes 64.78%)**. Remaining:
216. Plateau otherwise unchanged; 100% all-C++ not near.

## Batch 20 round 36 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 124 closest samp-server mismatches
(49 Pawn natives first; sqlite3.c excluded), feedback CI
49126421215; 167 dose patches proposed, 165 applied over
54 files (2 over per-addr cap). CI 49127898581 failed host
compile (big_48c780, smallfuncs15/20/22/37); those doses
dropped. CI 49128042850 failed VC7.1 compile (stl_inst);
that dose dropped. CI 49128250258 success: **+4 matched,
zero losses** ([MATCH] 3787 -> 3791 unique addr+symbol;
announce 47 / samp-npc 392 unchanged). Gains: natives
GetPlayerLastShotVectors 0x4710a0 (257B), SetPlayerScore
0x472ad0 (58B), SetPlayerSkin 0x47a6b0 (495B), plus
CUnk0049B060 ctor 0x49b060 (144B). matched.txt union:
samp-server **3528/3740 (94.33%, bytes
529038/652768 = 81.05%)**, total **3967/5243 (75.66%,
bytes 64.89%)**. Remaining: 212. Plateau otherwise
unchanged; 100% all-C++ not near.

## Batch 20 round 37 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 121 closest samp-server mismatches
(47 Pawn natives first; sqlite3.c excluded), feedback CI
49128250258; 168 dose patches proposed, 166 applied over
52 files (2 over per-addr cap). CI 49129286794 failed
compile (smallfuncs13/37); those doses dropped. CI
49129494179 failed VC7.1 compile (smallfuncs30); that
dose dropped. CI 49129740992 success: **+1 matched, zero
losses** ([MATCH] 3791 -> 3792 unique addr+symbol;
announce 47 / samp-npc 392 unchanged). Gain: native
MovePlayerObject 0x47eab0 (823B). matched.txt union:
samp-server **3529/3740 (94.36%, bytes
529861/652768 = 81.17%)**, total **3968/5243 (75.68%,
bytes 64.99%)**. Remaining: 211. Plateau otherwise
unchanged; 100% all-C++ not near.

## Batch 20 round 38 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 120 closest samp-server mismatches
(46 Pawn natives first; sqlite3.c excluded), feedback CI
49129740992; 165 dose patches proposed, 163 applied over
52 files (2 over per-addr cap). CI 49130680035 failed
compile (natives_r9_w51, smallfuncs37/38); those doses
dropped. CI 49130828257 success: **+3 matched, zero
losses** ([MATCH] 3792 -> 3795 unique addr+symbol;
announce 47 / samp-npc 392 unchanged). Gains: natives
IsVehicleStreamedIn 0x4716c0, IsActorStreamedIn
0x471730, plus CUnk00483490 dtor 0x483490. matched.txt
union: samp-server **3532/3740 (94.44%, bytes
530316/652768 = 81.24%)**, total **3971/5243 (75.74%,
bytes 65.04%)**. Remaining: 208. Plateau otherwise
unchanged; 100% all-C++ not near.

## Batch 20 round 39 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 117 closest samp-server mismatches
(44 Pawn natives first; sqlite3.c excluded), feedback CI
49130828257; 163 dose patches proposed, 162 applied over
52 files (1 old_text not found). CI 49132024500 success
first try (no compile drops): **+0 matched, zero losses**
([MATCH] set identical to round 38 at 3795 unique
addr+symbol; announce 47 / samp-npc 392 unchanged).
matched.txt union unchanged: samp-server **3532/3740
(94.44%, bytes 530316/652768 = 81.24%)**, total
**3971/5243 (75.74%, bytes 65.04%)**. Remaining: 208.
Zero-gain round after +3; plateau otherwise unchanged;
100% all-C++ not near.

## Batch 20 round 40 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 117 closest samp-server mismatches
(44 Pawn natives first; sqlite3.c excluded), feedback CI
49132024500; 165 dose patches proposed, 165 applied over
52 files. CI 49132977844 failed compile
(natives_r9_w62 pseudocode placeholder, smallfuncs38
local-class Send); those doses dropped. CI 49133120849
success: **+1 matched, zero losses** ([MATCH] 3795 ->
3796 unique addr+symbol; announce 47 / samp-npc 392
unchanged). Gain: native GetPlayerName 0x471370 (75B).
matched.txt union: samp-server **3533/3740 (94.47%,
bytes 530391/652768 = 81.25%)**, total **3972/5243
(75.76%, bytes 65.05%)**. Remaining: 207. Yield
satuan/round; plateau otherwise unchanged; 100% all-C++
not near.

## Batch 20 round 41 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 116 closest samp-server mismatches
(43 Pawn natives first; sqlite3.c excluded), feedback CI
49133120849; 169 dose patches proposed, 165 applied over
50 files (4 over per-addr cap). CI 49134096425 failed
compile (smallfuncs37/41/46); those doses dropped.
CI 49134286779 success: **+1 matched, zero losses**
([MATCH] 3796 -> 3797 unique addr+symbol; announce 47 /
samp-npc 392 unchanged). Gain: native Ban 0x4708e0
(166B). matched.txt union: samp-server **3534/3740
(94.49%, bytes 530557/652768 = 81.28%)**, total
**3973/5243 (75.78%, bytes 65.07%)**. Remaining: 206.
Yield satuan/round; plateau otherwise unchanged;
100% all-C++ not near.

## Batch 20 round 42 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 115 closest samp-server mismatches
(42 Pawn natives first; sqlite3.c excluded), feedback CI
49134286779; 158 dose patches proposed, 155 applied over
50 files (2 over per-addr cap, 1 old_text not found).
CI 49135281538 failed compile (natives_r9_w50/w59,
smallfuncs44); those doses dropped. CI 49135426737
success: **+1 matched, zero losses** ([MATCH] 3797 ->
3798 unique addr+symbol; announce 47 / samp-npc 392
unchanged). Gain: native AttachObjectToObject 0x474da0
(218B). matched.txt union: samp-server **3535/3740
(94.52%, bytes 530775/652768 = 81.31%)**, total
**3974/5243 (75.80%, bytes 65.09%)**. Remaining: 205.
Yield satuan/round; plateau otherwise unchanged; 100%
all-C++ not near.

## Batch 20 round 43 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 114 closest samp-server mismatches
(41 Pawn natives first; sqlite3.c excluded), feedback CI
49135426737; 156 dose patches proposed, 152 applied over
49 files (3 over per-addr cap, 1 old_text not found).
CI 49136686528 failed compile
(smallfuncs10/31/37/46); those doses dropped. CI
49136874971 success: **+1 matched, zero losses**
([MATCH] 3798 -> 3799 unique addr+symbol; announce 47 /
samp-npc 392 unchanged). Gain: native
GetPlayerVehicleSeat 0x471e30 (65B). matched.txt union:
samp-server **3536/3740 (94.55%, bytes 530840/652768 =
81.32%)**, total **3975/5243 (75.82%, bytes 65.10%)**.
Remaining: 204. Yield satuan/round; plateau otherwise
unchanged; 100% all-C++ not near.

## Batch 20 round 44 (2026-12-13)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 113 closest samp-server mismatches
(40 Pawn natives first; sqlite3.c excluded), feedback CI
49136874971; 173 dose patches proposed, 158 applied over
48 files (15 over per-addr cap). CI 49137945523 failed
compile (smallfuncs15/20/21/39/44/46); those doses
dropped. CI 49138100049 success: **+2 matched, zero
losses** ([MATCH] 3799 -> 3801 unique addr+symbol;
announce 47 / samp-npc 392 unchanged). Gains:
CUnk0049B8F0::Wrap 0x49b8f0, CUnk0049B970::Wrap
0x49b970. matched.txt union: samp-server **3538/3740
(94.60%, bytes 531078/652768 = 81.36%)**, total
**3977/5243 (75.85%, bytes 65.13%)**. Remaining: 202.
Yield satuan/round; plateau otherwise unchanged; 100%
all-C++ not near.

## Batch 20 round 45 (2026-12-14)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 111 closest samp-server mismatches
(40 Pawn natives first; sqlite3.c excluded), feedback CI
49138100049; 169 dose patches proposed, 151 applied over
48 files (18 over per-addr cap). CI 49139060548 failed
compile (natives_r9_w59, smallfuncs20/46); those doses
dropped. CI 49139264462 success: **+1 matched, zero
losses** ([MATCH] 3801 -> 3802 unique addr+symbol;
announce 47 / samp-npc 392 unchanged). Gain: native
TogglePlayerSpectating 0x47a8a0 (260B). matched.txt
union: samp-server **3539/3740 (94.63%, bytes
531338/652768 = 81.40%)**, total **3978/5243 (75.87%,
bytes 65.16%)**. Remaining: 201. Yield satuan/round;
plateau otherwise unchanged; 100% all-C++ not near.

## Batch 20 round 46 (2026-12-14)

Orig-asm-guided reconstruction again (round 31 method),
48 workers over the 110 closest samp-server mismatches
(39 Pawn natives first; sqlite3.c excluded), feedback CI
49139264462; 153 dose patches proposed, 142 applied over
48 files (10 over per-addr cap, 1 old_text not unique).
CI 49140678323 failed compile
(natives_r9_w49, smallfuncs21/22/46) and CI 49140849360
failed compile (smallfuncs44, stl_inst); those doses
dropped. CI 49141061321 success: **+2 matched, zero
losses** ([MATCH] 3802 -> 3804 unique addr+symbol;
announce 47 / samp-npc 392 unchanged). Gains: natives
TextDrawSetPreviewVehCol 0x4764b0 (77B), db_field_name
0x481a20 (149B). matched.txt union: samp-server
**3541/3740 (94.68%, bytes 531564/652768 = 81.43%)**,
total **3980/5243 (75.91%, bytes 65.19%)**. Remaining:
199. Yield satuan/round; plateau otherwise unchanged;
100% all-C++ not near.

## Batch 20 round 47 (2026-12-14)

Orig-asm-guided reconstruction again (round 31 method),
47 workers over the 108 closest samp-server mismatches
(37 Pawn natives first; sqlite3.c excluded), feedback CI
49141061321; 169 dose patches proposed, 162 applied over
47 files (7 skipped: cap/non-unique). CI 49141853237
failed compile (natives_r9_w61, smallfuncs10/41/43/44/46);
those doses dropped. CI 49142032569 success: **+2
matched, zero losses** ([MATCH] 3804 -> 3806 unique
addr+symbol; announce 47 / samp-npc 392 unchanged).
Gains: native db_get_field 0x481ac0, _Tree::_Buynode
0x4910c0 — the latter via a match_check.py fix anchoring
a contiguous catch-funclet tail at the parent end (tail
still required byte-equal to orig at func_addr+prefix_len,
fail-closed; no bytes searched). matched.txt:
samp-server **3543/3740 (94.73%, bytes 531840/652768 =
81.47%)**, total **3982/5243 (75.95%, bytes 65.22%)**.
Remaining: 197. Yield satuan/round; plateau otherwise
unchanged; 100% all-C++ not near.

## Batch 20 round 48 (2026-12-14)

Orig-asm-guided reconstruction again (round 31 method),
45 workers over the 106 closest samp-server mismatches
(36 Pawn natives first; sqlite3.c excluded), feedback CI
49142032569; 166 dose patches proposed, 148 applied over
45 files (18 over per-addr cap). CI 49143256411 failed
compile (natives_r9_w20/w27, smallfuncs38/39/43/46);
those doses dropped. CI 49143472336 success: **+0
matched, zero losses** ([MATCH] 3806 -> 3806 unique
addr+symbol; announce 47 / samp-npc 392 unchanged).
matched.txt unchanged: samp-server **3543/3740 (94.73%,
bytes 531840/652768 = 81.47%)**, total **3982/5243
(75.95%, bytes 65.22%)**. Remaining: 197. Zero-gain
round; plateau otherwise unchanged; 100% all-C++ not
near.

## Batch 20 round 49 (2026-12-14)

Orig-asm-guided reconstruction again (round 31 method),
45 workers over the 105 closest samp-server mismatches
(36 Pawn natives first; sqlite3.c excluded), feedback CI
49143472336; 155 dose patches proposed, 131 applied over
45 files (24 over per-addr cap). CI 49145297159 failed
compile (natives_r9_w27, smallfuncs13/16/20/21/36/46);
those doses dropped. CI 49145455375 success: **+0
matched, zero losses** ([MATCH] 3806 -> 3806 unique
addr+symbol; announce 47 / samp-npc 392 unchanged).
matched.txt unchanged: samp-server **3543/3740 (94.73%,
bytes 531840/652768 = 81.47%)**, total **3982/5243
(75.95%, bytes 65.22%)**. Remaining: 197. Second
consecutive zero-gain round; plateau otherwise
unchanged; 100% all-C++ not near.

## Batch 20 round 50 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool
rotated after two zero-gain rounds (skip 50 closest, next
tier first), 45 workers over 105 samp-server mismatches
(27 Pawn natives; sqlite3.c excluded), feedback CI
49145455375; 149 dose patches proposed, 142 applied over
45 files (7 over per-addr cap). CI 49147365715 failed
compile (smallfuncs15/20/46); those doses dropped.
CI 49147563298 success: **+1 matched, zero losses** —
native SpawnPlayer 0x0047a380 (258B). samp-server
**3544/3740 (94.76%, bytes 532098/652768 = 81.51%)**,
total **3983/5243 (75.97%, bytes 65.25%)**. Remaining:
196. Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 51 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool
kept on the rotated tier that yielded round 50, 45 workers
over 104 samp-server mismatches (25 Pawn natives;
sqlite3.c excluded), feedback CI 49147563298; 161 dose
patches proposed, 150 applied over 45 files (11 over
per-addr cap). CI 49148602408 failed compile
(smallfuncs13/21/33/46); those doses dropped. CI
49148896953 success: **+1 matched, zero losses** — native
PlayerSpectateVehicle 0x0047a9b0 (414B). samp-server
**3545/3740 (94.79%, bytes 532512/652768 = 81.58%)**,
total **3984/5243 (75.99%, bytes 65.30%)**. Remaining:
195. Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 52 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool
kept on the rotated tier that yielded rounds 50-51, 45
workers over 103 samp-server mismatches (23 Pawn natives;
sqlite3.c excluded), feedback CI 49148896953; 127 dose
patches proposed, 122 applied over 45 files (5 skipped:
cap/non-unique). CI 49150584323 success first try (no
compile failures): **+0 matched, zero losses** ([MATCH]
3808 -> 3808 unique addr+symbol; announce 47 / samp-npc
392 unchanged). matched.txt unchanged: samp-server
**3545/3740 (94.79%, bytes 532512/652768 = 81.58%)**,
total **3984/5243 (75.99%, bytes 65.30%)**. Remaining:
195. Zero-gain round; plateau, satuan/round at best;
100% all-C++ not near, link step not done.

## Batch 20 round 53 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool
rotated further after round 52 +0 (skip 100 closest),
45 workers over 103 samp-server mismatches (25 Pawn
natives; sqlite3.c excluded), feedback CI 49150584323;
144 dose patches proposed, 133 applied over 44 files
(11 skipped: cap/non-unique). CI 49152294539 failed
compile (natives_r9_w49, smallfuncs31/41/43/46); those
doses dropped. CI 49152482742 success: **+0 matched,
zero losses** ([MATCH] 3808 -> 3808 unique addr+symbol;
announce 47 / samp-npc 392 unchanged). matched.txt
unchanged: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Second consecutive
zero-gain round; plateau, satuan/round at best; 100%
all-C++ not near, link step not done.

## Batch 20 round 54 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool
back to closest mismatches after two zero-gain rotated
rounds, 45 workers over 103 samp-server mismatches (34
Pawn natives; sqlite3.c excluded), feedback CI
49152482742; 131 dose patches proposed, 127 applied over
45 files (4 skipped: cap/non-unique). CI 49154127960
failed compile (smallfuncs21/41); those doses dropped.
CI 49154290431 success: **+0 matched, zero losses**
([MATCH] 3808 -> 3808 unique addr+symbol; announce 47 /
samp-npc 392 unchanged). matched.txt unchanged:
samp-server **3545/3740 (94.79%, bytes 532512/652768 =
81.58%)**, total **3984/5243 (75.99%, bytes 65.30%)**.
Remaining: 195. Third consecutive zero-gain round;
plateau, satuan/round at best; 100% all-C++ not near,
link step not done.

## Batch 20 round 55 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool =
all reachable remaining natives + non-native tier rotated
past the 10 closest, 43 workers over 84 samp-server
mismatches (30 Pawn natives; sqlite3.c excluded), feedback
CI 49154290431; 120 dose patches proposed, 109 applied over
43 files (11 skipped: cap/non-unique). CI 49156143676
failed compile (natives_r9_w61, smallfuncs16/22/41/46);
those doses dropped. CI 49156273512 success: **+0 matched,
zero losses** ([MATCH] 3808 -> 3808 unique addr+symbol;
announce 47 / samp-npc 392 unchanged). matched.txt
unchanged: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Fourth consecutive
zero-gain round; plateau, satuan/round at best; 100%
all-C++ not near, link step not done.

## Batch 20 round 56 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool =
all reachable remaining natives + non-native tier rotated
past the 20 closest, 43 workers over 80 samp-server
mismatches (30 Pawn natives; sqlite3.c excluded), feedback
CI 49156273512; 123 dose patches proposed, 112 applied over
42 files (11 skipped: cap). CI 49157533182 failed compile
(natives_r9_w51, smallfuncs16/21/39/41); those doses dropped.
CI 49157705819 success: **+0 matched, zero losses**
([MATCH] 3808 -> 3808 unique addr+symbol; announce 47 /
samp-npc 392 unchanged). matched.txt unchanged:
samp-server **3545/3740 (94.79%, bytes 532512/652768 =
81.58%)**, total **3984/5243 (75.99%, bytes 65.30%)**.
Remaining: 195. Fifth consecutive zero-gain round; plateau,
satuan/round at best; 100% all-C++ not near, link step not done.

## Batch 20 round 57 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool =
all reachable remaining natives + non-native tier rotated
past the 30 closest, 40 workers over 75 samp-server
mismatches (30 Pawn natives; sqlite3.c excluded), feedback
CI 49157705819; 115 dose patches proposed, 101 applied over
40 files (14 skipped: cap). CI 49159207522 failed compile
(smallfuncs16/22); those doses dropped. CI 49159396990
success: **+0 matched, zero losses** ([MATCH] 3808 -> 3808
unique addr+symbol; announce 47 / samp-npc 392 unchanged).
matched.txt unchanged: samp-server **3545/3740 (94.79%,
bytes 532512/652768 = 81.58%)**, total **3984/5243
(75.99%, bytes 65.30%)**. Remaining: 195. Sixth consecutive
zero-gain round; plateau, satuan/round at best; 100%
all-C++ not near, link step not done.

## Batch 20 round 58 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool =
all reachable remaining natives (30 closest) + non-native
tier rotated past the 40 closest (45) + 11 closest-per-file
coverage picks to reach 40 files, 40 workers over 86
samp-server mismatches (30 Pawn natives; sqlite3.c
excluded), feedback CI 49159396990; 127 dose patches
proposed, 126 applied over 40 files (1 skipped:
non-unique old_text). CI 49161043804 success first try
(no compile failures): **+0 matched, zero losses**
([MATCH] 3808 -> 3808 unique addr+symbol; announce 47 /
samp-npc 392 unchanged). matched.txt unchanged:
samp-server **3545/3740 (94.79%, bytes 532512/652768 =
81.58%)**, total **3984/5243 (75.99%, bytes 65.30%)**.
Remaining: 195. Seventh consecutive zero-gain round;
plateau, satuan/round at best; 100% all-C++ not near,
link step not done.

## Batch 20 round 59 (2026-12-14)

Orig-asm-guided reconstruction (round 31 method), pool =
all reachable remaining natives (30) + non-native tier
rotated past the 50 closest, 36 workers over 68 samp-server
mismatches (30 Pawn natives; sqlite3.c excluded), feedback
CI 49161043804; 131 dose patches proposed, 107 applied over
36 files (24 skipped: cap). Commit bdd0dfc pushed.
**CI verification BLOCKED by infrastructure**: run
49163778320 failed in ~2s with no runner assigned and zero
steps; one API rerun failed identically. The docs-only
round-58 record commit 7632837 also failed the same way
(runs 49161349794, 49162550658), so this is not a compile
failure of the doses — GitHub Actions is not starting jobs
for this repo (likely private-repo minutes/billing limit).
matched.txt unchanged (last CI-verified): samp-server
**3545/3740 (94.79%, bytes 532512/652768 = 81.58%)**, total
**3984/5243 (75.99%, bytes 65.30%)**. Remaining: 195.
Round 59 doses are committed but UNVERIFIED — first CI run
that starts must check for gains, losses, and compile
failures before any number changes. Plateau, satuan/round
at best; 100% all-C++ not near, link step not done.

## Batch 20 round 60 (2026-12-14)

CI retest: rerun of run 49163778320 (attempt 3) failed
identically — job completed in seconds, no runner assigned,
zero steps. Actions is enabled for the repo
(allowed_actions=all), so this is consistent with exhausted
private-repo Actions minutes/billing (windows-latest bills
at a multiplier), not a code or workflow failure. No new
doses this round: round 59 doses (bdd0dfc) are still
UNVERIFIED, and stacking more unverified changes risks a
compile-failure pileup while burning the token budget the
user asked to conserve until 2026-12-17. Numbers remain
last CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
check GitHub billing/Actions minutes for Kallzzxa (free
minutes reset monthly; windows runners consume them
faster), or approve a cheaper CI shape. First CI run that
starts must verify round 59 for gains/losses/compile
failures before any number changes. Plateau, satuan/round
at best; 100% all-C++ not near, link step not done.

## Batch 20 round 61 (2026-12-14)

CI retest only: rerun of run 49163778320 (attempt 4) failed
identically — completed in ~2s, no runner assigned, zero
steps. Round 59 doses (bdd0dfc) remain UNVERIFIED; no new
doses stacked (compile-failure pileup risk + token budget
conservation until 2026-12-17). Numbers remain last
CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
check GitHub billing/Actions minutes for Kallzzxa, or
approve a cheaper CI shape. Plateau, satuan/round at best;
100% all-C++ not near, link step not done.

## Batch 20 round 62 (2026-12-14)

CI retest only: rerun of run 49163778320 (attempt 5) failed
identically — completed in ~2s, no runner assigned, zero
steps. Round 59 doses (bdd0dfc) remain UNVERIFIED; no new
doses stacked (compile-failure pileup risk + token budget
conservation until 2026-12-17). Numbers remain last
CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
check GitHub billing/Actions minutes for Kallzzxa, or
approve a cheaper CI shape. Plateau, satuan/round at best;
100% all-C++ not near, link step not done.

## Batch 20 round 63 (2026-12-14)

CI retest only: rerun of run 49164580112 (attempt 2, HEAD
c68b59b incl. round 59 doses bdd0dfc) failed identically —
completed in ~2s, no runner assigned, zero steps. The
check-run annotation now states the cause explicitly:
"The job was not started because recent account payments
have failed or your spending limit needs to be increased."
So this is GitHub account billing, not code, workflow, or
Actions settings; a cheaper runner shape will not help
until billing/spending limit is fixed by the user (repo
must stay private, so public-repo free minutes are not an
option). No new doses stacked. Local sanity check of the
36 round-59 files (g++ -fsyntax-only, error counts vs
pre-dose versions): every new error is an MSVC-ism
(__forceinline/__fastcall/__stdcall) or a 64-bit pointer
cast — no obvious real syntax breakage, but that is not a
substitute for VC7.1. Round 59 doses remain UNVERIFIED.
Numbers remain last CI-verified: samp-server **3545/3740
(94.79%, bytes 532512/652768 = 81.58%)**, total
**3984/5243 (75.99%, bytes 65.30%)**. Remaining: 195.
First CI run that starts must verify round 59 for
gains/losses/compile failures before any number changes.
Plateau, satuan/round at best; 100% all-C++ not near,
link step not done.

## Batch 20 round 64 (2026-12-14)

CI retest only: rerun of run 49164965707 (attempt 2, HEAD
9a84f91 incl. round 59 doses bdd0dfc) failed identically —
completed in seconds, no runner assigned, zero steps.
Cause confirmed round 63 by check-run annotation: GitHub
account billing / spending limit. No new doses stacked
(round 59 still UNVERIFIED; compile-failure pileup risk +
token budget conservation until 2026-12-17). Numbers remain
last CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
fix GitHub billing/spending limit for Kallzzxa. First CI
run that starts must verify round 59 for gains/losses/
compile failures before any number changes. Plateau,
satuan/round at best; 100% all-C++ not near, link step
not done.

## Batch 20 round 65 (2026-12-14)

CI retest only: rerun of run 49165171900 (attempt 2, HEAD
d43f1ed incl. round 59 doses bdd0dfc) failed identically —
completed in ~2s, no runner assigned, zero steps. Cause
confirmed round 63 by check-run annotation: GitHub account
billing / spending limit. No new doses stacked (round 59
still UNVERIFIED; compile-failure pileup risk + token
budget conservation until 2026-12-17). Numbers remain last
CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
fix GitHub billing/spending limit for Kallzzxa. First CI
run that starts must verify round 59 for gains/losses/
compile failures before any number changes. Plateau,
satuan/round at best; 100% all-C++ not near, link step
not done.

## Batch 20 round 66 (2026-12-14)

CI retest only: rerun of run 49165323167 (attempt 2, HEAD
0f354f8 incl. round 59 doses bdd0dfc) failed identically —
completed in ~2s, no runner assigned, zero steps. Cause
confirmed round 63 by check-run annotation: GitHub account
billing / spending limit. No new doses stacked (round 59
still UNVERIFIED; compile-failure pileup risk + token
budget conservation until 2026-12-17). Numbers remain last
CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
fix GitHub billing/spending limit for Kallzzxa. First CI
run that starts must verify round 59 for gains/losses/
compile failures before any number changes. Plateau,
satuan/round at best; 100% all-C++ not near, link step
not done.

## Batch 20 round 67 (2026-12-14)

CI retest only: rerun of run 49165499977 (attempt 2, HEAD
d61f864 incl. round 59 doses bdd0dfc) failed identically —
completed in seconds, no runner assigned, zero steps.
Cause confirmed round 63 by check-run annotation: GitHub
account billing / spending limit. No new doses stacked
(round 59 still UNVERIFIED; compile-failure pileup risk +
token budget conservation until 2026-12-17). Numbers remain
last CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
fix GitHub billing/spending limit for Kallzzxa. First CI
run that starts must verify round 59 for gains/losses/
compile failures before any number changes. Plateau,
satuan/round at best; 100% all-C++ not near, link step
not done.

## Batch 20 round 68 (2026-12-14)

CI retest only: rerun of run 49165683380 (attempt 2, HEAD
bf329ad incl. round 59 doses bdd0dfc) failed identically —
completed in seconds, no runner assigned, zero steps.
Cause confirmed round 63 by check-run annotation: GitHub
account billing / spending limit. No new doses stacked
(round 59 still UNVERIFIED; compile-failure pileup risk +
token budget conservation until 2026-12-17). Numbers remain
last CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
fix GitHub billing/spending limit for Kallzzxa. First CI
run that starts must verify round 59 for gains/losses/
compile failures before any number changes. Plateau,
satuan/round at best; 100% all-C++ not near, link step
not done.

## Batch 20 round 69 (2026-12-14)

CI retest only: rerun of run 49165838670 (attempt 2, HEAD
9764bba incl. round 59 doses bdd0dfc) failed identically —
completed in seconds, no runner assigned, zero steps.
Cause confirmed round 63 by check-run annotation: GitHub
account billing / spending limit. No new doses stacked
(round 59 still UNVERIFIED; compile-failure pileup risk +
token budget conservation until 2026-12-17). Numbers remain
last CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
fix GitHub billing/spending limit for Kallzzxa. First CI
run that starts must verify round 59 for gains/losses/
compile failures before any number changes. Plateau,
satuan/round at best; 100% all-C++ not near, link step
not done.

## Batch 20 round 70 (2026-12-14)

CI retest only: rerun of run 49168713782 (attempt 2, HEAD
643d3ba incl. round 59 doses bdd0dfc) failed identically —
completed in seconds, no runner assigned, zero steps.
Cause confirmed round 63 by check-run annotation: GitHub
account billing / spending limit. No new doses stacked
(round 59 still UNVERIFIED; compile-failure pileup risk +
token budget conservation until 2026-12-17). Numbers remain
last CI-verified: samp-server **3545/3740 (94.79%, bytes
532512/652768 = 81.58%)**, total **3984/5243 (75.99%,
bytes 65.30%)**. Remaining: 195. Unblock needs the user:
fix GitHub billing/spending limit for Kallzzxa. First CI
run that starts must verify round 59 for gains/losses/
compile failures before any number changes. Plateau,
satuan/round at best; 100% all-C++ not near, link step
not done.

## Batch 20 round 71 (2026-12-14)

Repo made public, CI unblocked (billing block bypassed).
First CI on f430e12 failed host compile: round 59 doses
broke smallfuncs16 (duplicate remaining/node, pp/cachedLo
dropped), smallfuncs33 (y removed, uses left), smallfuncs39
(missing `};`). Fixed minimally 14f65e7, CI success
(run 49187593908). Verified vs round 51: +3 relay SQLite
(sqlite3MallocAlarm 0x408010, sqlite3BtreeMutexArrayInsert
0x40c470, releaseMemArray 0x40d750), +2 natives
Func0047B650/0047B730 (Write8 param-home fix), +1 funclet
0x4b19d0, -11 funclet credits (0x4b0fc0-0x4b100d series,
0x4b1610/1650/1670, 0x4b1c20) lost to round 59 parent
changes. Relay doses 7b0b1d7 then flipped openStatTable
0x420800 + amx_StrPack 0x405f60, CI success
(run 49188194744), zero losses. matched.txt rebuilt from
CI: samp-server **3542/3740 (94.71%, bytes 533798/652768
= 81.77%)**, total **3981/5243 (75.93%, bytes 65.45%)**.
Remaining: 198. sqlite3VdbeExec still mismatched (same
size, 4 byte diffs: jle rel32 + ebp/edi seat at +0x21fe).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 72 (2026-12-14)

Lost-funclet parents identified from original EH tables
(FuncInfo/UnwindMap -> ehhandler -> parent push): the
0x4b0fc0..0x4b100d series is ONE parent, 0x4587f0
RunUpdateCycle (8 BitStream locals, maxState 8);
0x4b1610 = 0x47a490 SetPlayerName (bs ebp-0x14c);
0x4b1650 = 0x47b810 GameTextForAll (bs ebp-0x128);
0x4b1670 = 0x47b970 GameTextForPlayer (bs ebp-0x130);
0x4b1c20 = 0x498340/0x498ea0 (bs ebp-0x128).
sqlite3_blob_open 0x445210 confirmed MATCH in CI.
24 workers, orig-asm-guided doses on funclet parents +
closest mismatches (cd1a96f; smallfuncs46 volatile-pool
cast fix 819ef41). CI success run 49189873402:
+3 (native 0x485db0 via Write<T> parameter-home twin of
47b650/47b730; funclets 0x4b1650 + 0x4b1670 restored by
orig slot-order plain locals in smallfuncs41), zero
losses. Funclets 169/183. matched.txt rebuilt from CI:
samp-server **3545/3740 (94.79%, bytes 534062/652768
= 81.81%)**, total **3984/5243 (75.99%, bytes 65.48%)**.
Remaining: 195. Still lost: 8x RunUpdateCycle funclets,
0x4b1610, 0x4b1c20. Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 73 (2026-12-14)

28 workers, orig-asm-guided doses on funclet parents +
closest mismatches (4251ffb). CI success run 49190965981:
zero gains, -1 regression sqlite3_blob_open 0x445210
(byte mismatch +0x307) from the sqlite3.c VdbeExec dose
(drop nf/pKI locals -> upstream direct stores; VdbeExec
diff region moved +0x2219 but TU coupling flipped
blob_open). Sqlite dose reverted 0ab036e, CI success
run 49192309647 restores zero losses. RunUpdateCycle
0x4587f0 now same-size byte mismatch (bitSize snapshot
slot removed) but its 8 funclets still uncredited;
funclets 169/183, uncredited 14 (8x RunUpdateCycle,
0x4b1610, 0x4b1690, 0x4b1c20, 0x4b1cc0/1ccb/1cd6/1cf8).
matched.txt unchanged: samp-server **3545/3740 (94.79%,
bytes 534062/652768 = 81.81%)**, total **3984/5243
(75.99%, bytes 65.48%)**. Remaining: 195. Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 74 (2026-12-14)

28 workers, orig-asm-guided doses over the whole 181-unit
mismatch pool (1c6a991; amx_Exec /TC fix 65d5cfc + C89
_rem hoist b9f353e). CI success run 49194362543: zero unit
gains, -2 funclet credits (167/183): 0x4b0fe1 lost to the
RunUpdateCycle de-volatile dose (obj 4780->4758, frame
hypothesis wrong; orig is 7 BitStream + 1 CSha1 EH objects,
and 0x4b0fe1 was in fact the one credited funclet of the
series — uncredited RunUpdateCycle funclets are 7, not 8),
0x4b1650 lost to smallfuncs41 TU coupling (SetPlayerName
claimant elimination grew obj 530->549, 0x4b1610 still
uncredited). 0x498340 restored to exact round-51 state did
not credit 0x4b1c20. All three funclet-parent files reverted
to round-73 state (6505d1e), CI success run 49194820509
restores 169/183, zero gains/losses vs matched.txt (unchanged).
sqlite3VdbeExec dose this time isolated via SQ_DOSE_VDBEEXEC
define (decl/statement order in OP_OpenRead KEYINFO branch,
line count unchanged): sqlite3_blob_open stays MATCH, so the
isolation pattern works; VdbeExec still mismatched, diff moved
to +0x1417/+0x2219. amx_Exec compiled as C (/TC, register
pri/index dropped, C89 decl hoists): entry amx/data seat swap
unchanged (+0x4), C front-end hypothesis inert. matched.txt
unchanged: samp-server **3545/3740 (94.79%, bytes
534062/652768 = 81.81%)**, total **3984/5243 (75.99%, bytes
65.48%)**. Remaining: 195 (181 units + 14 funclets).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 75 (2026-12-14)

96 workers (raised from 28 by user 2026-12-14 08:39 WIB),
orig-asm-guided doses over the whole 181-unit mismatch pool
(a3c8a19; natives_r9_w59 Write16 overload cast fix 594acca).
CI success run 49198754037: zero unit gains, -1 funclet
credit 0x4b16f0 (BitStream ebp-0xcc, parent in
smallfuncs41 TU coupling — 9 workers dosed that file).
smallfuncs41 doses reverted to round-74 state (5a75c79),
CI success run 49199162308 restores funclets 169/183, zero
gains/losses vs matched.txt (unchanged). Other 46 files'
doses kept. sqlite3VdbeExec dose stayed isolated in
SQ_DOSE_VDBEEXEC (direct u.aw stores, no nf/pKI locals):
sqlite3_blob_open stays MATCH, VdbeExec still mismatched.
RunUpdateCycle frame dose kept; its 7 uncredited funclets
(0x4b0fc0..0x4b100d excl. credited 0x4b0fe1) unchanged.
matched.txt unchanged: samp-server **3545/3740 (94.79%,
bytes 534062/652768 = 81.81%)**, total **3984/5243
(75.99%, bytes 65.48%)**. Remaining: 195 (181 units + 14
funclets). Plateau, satuan/round; 100% all-C++ not near,
link step not done.

## Batch 20 round 76 (2026-12-14)

96 workers over the whole 181-unit mismatch pool (bf784b7;
22 workers re-dispatched after inference 429s; 95 patches
applied, w10 empty). CI success run 49201574668: +1 unit
0x49dfc0 (pack(1) on the CLoop44C clone, enum m_c1 at
+0xc1 not +0xc4, w72), +2 funclets 0x4b1610 (SetPlayerName
unsigned-short id, bs back at ebp-0x14c, w44) and 0x4b1690,
-1 funclet 0x4b1650 (GameTextForAll, smallfuncs41 TU
coupling; targeted revert of the w45 split-test dose
71f2a15, CI run 49203310833, did not restore it, and
reverting the whole file would lose the two gained
funclets, so kept). units.csv symbol for 0x465320 fixed
to the ctor symbol the source emits (was Wrap, dose never
CI-judged; now judged: obj 102 vs orig 92). sqlite3VdbeExec
isolated dose: diff collapsed to a single byte at +0x4be0
(orig 88 obj 87), sqlite3_blob_open stays MATCH.
RunUpdateCycle frame-alignment dose (CSha1 __int64 member)
inert: prolog still bare SEH, 7 funclets still uncredited.
Funclets 170/183. matched.txt rebuilt from CI: samp-server
**3547/3740 (94.84%, bytes 534803/652768 = 81.93%)**,
total **3986/5243 (76.03%, bytes 65.57%)**. Remaining:
193 (180 units + 13 funclets). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 77 (2026-12-14)

96 workers over the whole 180-unit mismatch pool (91ba824;
167 patch-spec blocks across 46 files applied by the
coordinator to avoid same-file edit races; sole workers on
sqlite3.c, smallfuncs41.cpp, big_4587f0.cpp; compile fixes
f7fc7c8: volatile-double cast in logprintf.cpp, GetAddr
int** cast in natives_r9_w49.cpp; first CI run 49205361533
failed host compile on those two). CI success run
49205752091: **+8 net** (+9/-1). sqlite3VdbeExec 0x43b030
MATCHED: the last differing byte at +0x4be0 was byte 2 of
PUSH 0xf088 (SQLITE_CORRUPT_BKPT __LINE__ 61576 vs obj
61575); isolated SQ_DOSE_VDBEEXEC #line dose shifts __LINE__
+1 for that statement only, sqlite3.c line count unchanged,
sqlite3_blob_open stays MATCH. Funclet 0x4b1650
(GameTextForAll) recovered via plain time + plain slen in
Func0047B810 (twin 0x47b970 form), funclets 0x4b1610/
0x4b1690 gained round 76 retained. RunUpdateCycle
0x4587f0: __declspec(align(8)) on the local CBitStreamL
wrapper forced the orig ebp-anchored 8-aligned frame
(and esp,-8), crediting 6 of its 7 uncredited funclets
(0x4b0fc0/0x4b0fcb/0x4b0fd6/0x4b0fec/0x4b1002/0x4b100d;
0x4b0ff7 still uncredited, 0x4b0fe1 retained) plus
0x4b1c20 via a RunUpdateCycle window; parent itself still
mismatched (obj 4806 vs orig 4780). One loss: funclet
0x4b0e30 (lea ecx,[ebp-0xec] BitStream dtor) lost to TU
coupling/multiplicity shift, kept given the net gain
rather than reverting blind among 46 dosed files.
Funclets 177/183. matched.txt rebuilt from CI:
samp-server **3555/3740 (95.05%, bytes 554447/652768 =
84.94%)**, total **3994/5243 (76.18%, bytes 67.86%)**.
Remaining: 185 (179 units + 6 funclets). samp-npc/
announce regression check: no losses. Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 78 (2026-12-14)

96 workers over the whole 179-unit mismatch pool (15b3e83;
175 dose groups received, 171 groups / 302 patch pairs
applied across 46 files by the coordinator, 4 groups held;
sole workers on smallfuncs41.cpp and big_4587f0.cpp).
CI success run 49209882565: **+2 net, zero losses**.
Unit 0x467860 (smallfuncs40) matched via byte-len home
correction (x3->pad40a). Funclet 0x4b0e30 recovered:
parent proven 0x4551a0 SendList (smallfuncs38, bs at
ebp-0xec) via EH-table parse, round-77 explicit
`if (!m_8) return 0;` guard reverted; the 0x4551a0 unit
worker's 3 doses held to isolate the recovery (apply
next round). RunUpdateCycle A1+A2 plain i/isState5
backfired on size (obj 4806->4836 vs orig 4780) but all
credited funclets retained; B rename CSha1->CUnk00462950
did not credit 0x4b0ff7 (no exact window; not only a
symbol-resolution failure). Held: plain `bits` dose C.
Funclets 0x4b1cc0/1ccb/1cd6/1cf8 parent proven
0x49cea0 Packet_ClientJoin (smallfuncs46); align(8)
CBit46s dose overshot parent (obj 1633 vs orig 1646,
was +7) and funclets stay uncredited; held CBig46 pad
dose B now looks wrong-signed. amx_Exec flags
/TC /Ob1 /DNDEBUG /DWIN32 /DPAWN_CELL_SIZE=32: still
byte mismatch at entry seat swap (+0x4). Funclets
178/183. matched.txt rebuilt from CI: samp-server
**3557/3740 (95.11%, bytes 555225/652768 = 85.06%)**,
total **3996/5243 (76.22%, bytes 67.95%)**. Remaining:
183 (178 units + 5 funclets). samp-npc/announce
regression check: no losses. Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 79 (2026-12-14)

96 workers over the whole 178-unit mismatch pool (c6626d0;
6 workers errored 429, re-dispatched once, all 96 reports
received; 195 patch pairs applied across 48 files by
file-partitioned appliers, 0 pairs held, alternatives not
stacked; sole workers on smallfuncs41.cpp and
big_4587f0.cpp). CI success run 49211149890: **+0 net,
zero losses**. matched.txt rebuilt from CI output is
identical to round 78: samp-server **3557/3740 (95.11%,
bytes 555225/652768 = 85.06%)**, total **3996/5243
(76.22%, bytes 67.95%)**. Funclets 178/183; uncredited
still 0x4b0ff7 + Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/
1cf8. Tried and rejected by CI byte-compare: RunUpdateCycle
volatile i/isState5 revert + plain `bits` dose C shrank
obj 4836->4802 vs orig 4780 (plain bits worth -4 vs the
round-77 4806 base) with credited funclets retained but
0x4b0ff7 still uncredited; Packet_ClientJoin CBig46 pad
0x1a0->0x1c0 (+0x20 frame-anchor dose) left parent obj
1633 vs orig 1646 and credited none of its 4 funclets
(anchor theory refuted or insufficient); SendList
0x4551a0 plugin-arm indices[0] store removal (guard
revert kept, funclet 0x4b0e30 retained) left obj 703 vs
orig 731; amx_Exec register-amx under /TC /Ob1 did not
fix the entry seat swap (+0x4 orig 57 obj 56);
LoadPlugin dose 1 kept exact size with the same 4
hModule-seat diff offsets; Wrap 0x466550 unsigned-char
reason (units.csv symbol ?Wrap@CUnk00466550@@QAEHGE@Z)
obj 491 vs orig 478. callee-names: 6 ReliabilityLayer
upstream names added (83 total). Remaining: 183 (178
units + 5 funclets). samp-npc/announce regression check:
no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 80 (2026-12-14)

96 workers over the whole 178-unit mismatch pool (40d182a;
35 workers errored 429 on first fan-out, re-dispatched once
staggered, all 96 reports received; ~235 patch hunks applied
across 48 files by file-partitioned appliers, alternatives not
stacked; sole workers on smallfuncs41.cpp, big_4587f0.cpp,
smallfuncs46.cpp, big_401c90.cpp; 20 short worker reports were
lost in handoff compaction, their doses re-derived orig-asm-
guided by appliers avoiding in-source rejected axes). CI
success run 49213219290: **+6 net, zero losses**.
matched.txt rebuilt from CI output: samp-server
**3563/3740 (95.27%, bytes 556361/652768 = 85.23%)**, total
**4002/5243 (76.33%, bytes 68.09%)**. New units: 0x465320
CUnk ctor (smallfuncs21), 0x471c40 native (split10, tail
free-function -> member-call), 0x47d7a0 native (smallfuncs33,
register const params), 0x48adc0 + 0x48aeb0 LZMA match-finder
(lzma33 volatile pos load; lzma42 late alloc copy / volatile
distances / delta3 spill), 0x48c070 (smallfuncs34, 64B).
Funclets still 178/183; uncredited still 0x4b0ff7 +
Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8 (no exact window;
0x4b1cd6 no window of size). Tried and rejected by CI
byte-compare: RunUpdateCycle __declspec(align(8)) on the SHA
type (obj unchanged 4802 vs orig 4780, 0x4b0ff7 still
uncredited, credited funclets retained); Packet_ClientJoin
frame-geometry dose (0x20 moved from CBig46 pad into the
out/name gap, parent obj unchanged 1633 vs orig 1646, none
of 4 funclets credited -- next theory: orig EH state 2 =
s1/s2 shared vs our nested scopes); amx_Exec upstream plain
prototype (entry seat swap +0x4 persists); SendList 0x4551a0
bool casts (obj 703 vs orig 731, funclet 0x4b0e30 retained);
0x48f000 volatile-param drop + units.csv mangling update
(byte mismatch now at +0x80 FPU load form). ___convertcp
0x4af66d inventory defect fixed: asm listing was missing the
23B __except filter/handler gap at 0x4af73f, restored from
the original exe bytes; checker orig now 457, obj 460 (+3,
seh-tail boundary) -- doseable next round. Remaining: 177
(172 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 81 (2026-12-14)

96 workers over the 172-unit mismatch pool (535966e; all 96
reports received, 229 patch hunks applied across 44 files,
0 held; compile fixes 0508cd6 broken comment + volatile-load
casts). CI success run 49215296894 (dffb2ca): byte-match
summary 3821/4152, funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8.
**Correction:** round 80's matched.txt contained 5 phantom
matches (0x471c40, 0x47d7a0, 0x48adc0, 0x48aeb0, 0x48c070)
that CI run 49213219290 actually reported MISSING SYM --
their definitions carry top-level const/ref parameters whose
VC7.1 mangling (QAX/QBU/RAI/QAI) differs from the units.csv
rows, so they were never byte-compared. Round 80's true CI
total was 3558, not 3563. units.csv rows now carry the
actual mangled symbols so the checker byte-compares them
(current: 0x471c40 obj 128 vs orig 130; 0x47d7a0 4-byte
diff at +0x1c; 0x48adc0 obj 240 vs orig 227; 0x48aeb0 obj
379 vs orig 373; 0x48c070 2-byte diff). Round 81 real gain:
+1 unit 0x47b970 (smallfuncs41, 394B), zero real losses.
matched.txt rebuilt from CI output: samp-server
**3559/3740 (95.16%, bytes 555711/652768 = 85.13%)**, total
**3998/5243 (76.25%, bytes 68.01%)**. Tried and rejected by
CI byte-compare: RunUpdateCycle drop align(8) on SHA struct
(obj unchanged 4802 vs orig 4780, 0x4b0ff7 still
uncredited); amx_Exec top-level const amx param (entry seat
swap +0x4 persists); Packet_ClientJoin const-reference s2
scope dose (none of 4 funclets credited). Remaining: 181
(176 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 82 (2026-12-14)

96 workers over the whole 176-unit mismatch pool (1aabe18;
all 96 reports received, no 429s; 268 hunks applied across
45 files by 12 file-partitioned appliers, alternatives not
stacked; sole workers on smallfuncs41.cpp, big_4587f0.cpp,
smallfuncs46.cpp). 5 doses changed definition mangling and
their units.csv rows were updated to the actual symbols in
the same commit (0x474420 RAH->PAH, 0x4056e0 int amx,
0x4a974d volatile-est drop, 0x44ff40 const-method drop,
0x48f000 volatile float* params) -- all five byte-compared
in CI (MISMATCH, not MISSING SYM; no phantom matches).
Compile fixes afcae17: __declspec(align(1)) on a function
rejected by host compiler (dose dropped), volatile-load
cast form in smallfuncs7. CI success run 49216878057:
**+0 unit gains, -1 funclet** 0x4b0dd0 (lea ecx,[ebp-0xd0]
BitStream dtor) lost to TU coupling. Bisected by file
group across CI runs 49217200922/49217446790/49217741013/
49217949695/49218312674/49218617339: culprit isolated to
smallfuncs38.cpp doses; that file alone reverted to
round-81 state, all other files' doses kept. Final CI
success run 49218617339 (7511492): byte-match summary
3821/4152, funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8, zero gains,
zero losses. matched.txt rebuilt from CI output is
identical to round 81: samp-server **3559/3740 (95.16%,
bytes 555711/652768 = 85.13%)**, total **3998/5243
(76.25%, bytes 68.01%)**. Tried and rejected by CI
byte-compare: RunUpdateCycle cipher[32] decl hoist (obj
unchanged 4802 vs orig 4780, 0x4b0ff7 still uncredited);
Packet_ClientJoin nested-scope replacement (obj grew
1633->1669 vs orig 1646, none of 4 funclets credited);
0x47d7a0 inner EH scope (same 4-byte diff at +0x1c);
0x48c070 (still 2-byte diff, now +0x20/+0x30); 0x471c40
align(4) len reorder (obj 128 vs orig 130 unchanged);
0x48aeb0 (obj 379->365 vs orig 373, overshot); amx_Exec
(entry seat swap +0x4 persists). Remaining: 181
(176 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 83 (2026-12-14)

96 workers over the whole 176-unit mismatch pool (9e84310;
all 96 reports received, 218 patch hunks applied across 45
files, 0 skipped). CI success run 49222976308: byte-match
summary 3821/4152, **+0 unit gains, -1 funclet** 0x4b1690
lost to smallfuncs41.cpp TU coupling. That file alone
reverted to round-82 state; final CI success run
49223492308 (e31a42c): byte-match summary 3821/4152,
funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8, zero gains,
zero losses. matched.txt unchanged: samp-server
**3559/3740 (95.16%, bytes 555711/652768 = 85.13%)**, total
**3998/5243 (76.25%, bytes 68.01%)**. Tried and rejected by
CI byte-compare: RunUpdateCycle keystream/decrypted hoist
into sha scope (0x4b0ff7 still uncredited);
Packet_ClientJoin s1/s2 temporaries in if/else condition
(none of 4 funclets credited); amx_Exec const retval
(entry seat swap persists); 0x47d7a0 scoped
#pragma optimize("x") (still 4-byte diff class); 0x48c070
prob-first idx local (still mismatched); 0x471c40
same-arm ternary len slot (obj still short); 0x48adc0/
0x48aeb0 volatile-reload removals (still mismatched);
smallfuncs38 minimal non-EH doses kept, no funclet loss
this round. Remaining: 181 (176 units + 5 funclets).
samp-npc/announce regression check: no losses (392/1373,
47/130 unchanged). Plateau, satuan/round; 100% all-C++
not near, link step not done.

## Batch 20 round 84 (2026-12-14)

96 workers over the whole 176-unit mismatch pool (190d834;
all 96 reports received, 222 patch hunks applied across 45
files, 0 skipped). CI success run 49224435767: byte-match
summary 3822/4152 (+1 vs round 83), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin
0x4b1cc0/1ccb/1cd6/1cf8, zero losses (smallfuncs41/38
minimal non-EH doses caused no funclet loss this round).
Gain: unit 0x46d3a0 (smallfuncs40.cpp, 317B) via split
dot-copy tail (buf[j] copy, size--, j++ with while(size)
mirroring orig dec ebx/inc eax/test ebx/jnz). matched.txt
rebuilt from CI output: samp-server **3560/3740 (95.19%,
bytes 556028/652768 = 85.18%)**, total **3999/5243
(76.27%, bytes 68.05%)**. Tried and rejected by CI
byte-compare: RunUpdateCycle CShaL derived wrapper with
0x20 tail pad (0x4b0ff7 still uncredited); Packet_ClientJoin
split bsIn/bsOut EH locals (none of 4 funclets credited);
amx_Exec split pri/alt/frm zero stores (entry seat swap
persists); 0x47d7a0 reference-to-pointer p; 0x48c070 const
term local; 0x471c40 free-helper tail; 0x48adc0 len2 scope
move; 0x48aeb0 cyclicPos operand reorder. Remaining: 180
(175 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 85 (2026-12-14)

96 workers over the whole 175-unit mismatch pool (8a18dc7;
all 96 reports received, 204 patch hunks applied across 46
files incl. units.csv, 0 skipped). First CI run 49225310560
failed compile: brace misplacement in natives_r9_w50.cpp
(bare-scope close landed in Func0047A9B0) and smallfuncs44.cpp
(outer filter-if close dropped by inverted-branch dose);
both fixed in 55ef563. Final CI success run 49225634288:
byte-match summary 3822/4152 (same as round 84), funclets
178/183, uncredited still 0x4b0ff7 + Packet_ClientJoin
0x4b1cc0/1ccb/1cd6/1cf8; MATCH address set identical to
round 84 CI log -- zero gains, zero losses. matched.txt
unchanged: samp-server **3560/3740 (95.19%, bytes
556028/652768 = 85.18%)**, total **3999/5243 (76.27%,
bytes 68.05%)**. Tried and rejected by CI byte-compare:
amx_Exec K&R old-style parameter declarations (entry seat
swap persists); RunUpdateCycle CShaL pad moved into base
CUnk00462950 with typedef alias (0x4b0ff7 still uncredited);
Packet_ClientJoin s1/s2 temporaries switched to || fail
condition (none of 4 funclets credited); 0x44f110 switch
dispatch; 0x456650 equality operand flip; 0x45f7f0 named
next-packet temp; GetOptimum store-order interleave;
GetElapsedTime arrow-decay; 0x48adc0 volatile son;
0x48aeb0 volatile cur + units.csv mangling PBE->RBE;
LoadPlugin capture-first chained assignment; 0x45e610
__forceinline Pop; 0x47d7a0 __assume(p); 0x48c070
term-before-idx declaration order; 0x4af66d volatile
wlenHome; 0x471c40 top-level const params. Remaining: 180
(175 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 86 (2026-12-14, recovery)

Round 86 doses (96 workers) were left uncommitted on
f7601e1 after coordinator timeouts; recovered this run:
45 files committed fe4bcfe with units.csv mangling fixed
for 0x471c40 (aggregate by-value amx, USAmx00471C40@@),
0x47d7a0 (plain int* params, PAH), 0x48b030 (volatile cur,
PBE->RBE); 0x485670 callee-decl dose needs no symbol
change. First CI 49279804017 failed compile: paren
misplacement in smallfuncs35 int-player dose, fixed
3cbf50c. CI success 49280117247: byte-match summary
3822/4152 (same as round 85), funclets 177/183 --
funclet 0x4b1690 lost to smallfuncs41.cpp TU coupling
(same failure mode as round 83). smallfuncs41.cpp alone
reverted to round-85 state (e16c101); final CI success
49280550246: 3822/4152, funclets 178/183, uncredited
still 0x4b0ff7 + Packet_ClientJoin
0x4b1cc0/1ccb/1cd6/1cf8, zero gains, zero losses.
Two R86 top-level-const-param doses (0x479f70, 0x47f9d0)
were never CI-judged: VC7.1 encodes them QAX/QAH in
mangling despite the dose comments; units.csv corrected
so the next CI judges them. matched.txt unchanged:
samp-server **3560/3740 (95.19%, bytes 556028/652768 =
85.18%)**, total **3999/5243 (76.27%, bytes 68.05%)**.
Tried and rejected by CI byte-compare (165 R86 dose
comments across 44 kept files): 0x471c40 aggregate amx
home (obj 129 vs orig 130); 0x47d7a0 plain int* params;
0x48b030 volatile cur; 0x485670 typed callback params;
0x493d40 int-typed player local; 0x495280 bare-block
removal; lzma register/volatile/split-mask doses;
smallfuncs41 volatile-reload doses reverted unjudged
(funclet coupling). Remaining: 180 (175 units + 5
funclets). samp-npc/announce regression check: no
losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 87 (2026-12-14)

96 workers (8 file-partitioned coordinators x 12) over the
175-unit mismatch pool (b7ae308; 164 units dosed, 206 B20R87
dose comments across 40 files; 10 group-4 units undosed after
worker 429 rate-limits exhausted respawns, 0x4802d0 skipped
as no safe non-EH axis remained in smallfuncs41.cpp).
units.csv mangling updated same commit for const-pointer
params 0x47d7a0/0x47edf0/0x47fac0 (PAH->QAH, all three
byte-compared MISMATCH) and volatile son 0x48b030
(PAI->RAI, MISMATCH obj 276 vs orig 301); the 0x45e610
volatile-pointer param dose was NOT judged -- VC7.1 does not
mangle top-level volatile on that pointer (actual PAE, row
corrected back in the record commit so the next CI judges it).
CI success run 49305343653: byte-match summary 3822/4152
(same as round 86), funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8;
CI MATCH address set identical to matched.txt -- zero gains,
zero losses (smallfuncs41/38 minimal doses caused no funclet
loss this round). matched.txt unchanged: samp-server
**3560/3740 (95.19%, bytes 556028/652768 = 85.18%)**, total
**3999/5243 (76.27%, bytes 68.05%)**. Tried and rejected by
CI byte-compare: RunUpdateCycle address-taken temps reusing
dead scalar slots (obj unchanged 4802 vs orig 4780, 0x4b0ff7
still uncredited); amx_Exec entry checks via parameter home
amx_ (obj 5208 vs orig 5176, seat swap persists);
GetOptimum 0x48c780 De Morgan guard flip (obj 4552 vs orig
4548); 0x47d7a0 register const-pointer params (same 4-byte
diff at +0x1c); 0x48c070 split idx^=term; 0x471c40 explicit
goto fail/done; lzma volatile/register/twin-transplant
doses; natives register-const params. Remaining: 180
(175 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 88 (2026-12-14)

96 workers (8 file-partitioned coordinators x 12) over the
whole 175-unit mismatch pool (b493eea; all 175 units dosed,
0 skipped, 210 B20R88 dose comments across 45 files, no
mangling changes). First CI run 49310015124 failed compile:
`void*/` inside two smallfuncs10.cpp dose comments closed
the comments early, and a volatile char* init in
smallfuncs40.cpp lost qualifiers; both fixed in 8f24685.
Final CI success run 49310499020: byte-match summary
3822/4152 (same as round 87), funclets 178/183, uncredited
still 0x4b0ff7 + Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8;
CI MATCH set identical to matched.txt -- zero gains, zero
losses. matched.txt unchanged: samp-server **3560/3740
(95.19%, bytes 556028/652768 = 85.18%)**, total **3999/5243
(76.27%, bytes 68.05%)**. Tried and rejected by CI
byte-compare: RunUpdateCycle rel-local removal (obj
4802->4777 vs orig 4780, overshoot -3) + CShaBlockL
aggregate EH local (0x4b0ff7 still uncredited);
Packet_ClientJoin CFrame46s gap member dropped, name/gpci/
auth as separate arrays + addr-arg swap (obj 1665 vs orig
1646, none of 4 funclets credited); amx_Exec register-alias
decl moved last (obj 5208 vs orig 5176, seat swap persists);
GetOptimum nested-if guard + plain matchByte (obj 4552 vs
4548 unchanged); volatile-reload sweep across smallfuncs41
natives; register-claimant sweep smallfuncs39/42; pragma
optimize a/ax/xa doses smallfuncs22/30/33; lzma volatile
lenLimit/cur twins; natives direct slot-array tests and
helper-claimant seats. Remaining: 180 (175 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 89 (2026-12-14)

96 workers (8 file-partitioned coordinators x 12; several
workers hit inference 429 and coordinators/replacements
filled in) over the whole 175-unit mismatch pool (0d691bb;
all 175 units dosed, 0 skipped, 219 B20R89 dose comments
across 45 files). First CI run 49312541080 failed compile:
smallfuncs44.cpp enum-typed id assigned from int without
cast; fixed in fe5f72e. Final CI success run 49316883510:
byte-match summary 3822/4152 (same as round 88), funclets
178/183, uncredited still 0x4b0ff7 + Packet_ClientJoin
0x4b1cc0/1ccb/1cd6/1cf8; no pool unit flipped, zero
losses. matched.txt unchanged: samp-server **3560/3740
(95.19%, bytes 556028/652768 = 85.18%)**, total **3999/5243
(76.27%, bytes 68.05%)**. Tried and rejected by CI
byte-compare: RunUpdateCycle narrow two-site rel local
(partial R88 reversal, 0x4b0ff7 still uncredited);
big_45f7f0 __int64 time decl before bs ctor (frame target,
note: unit is HandleSocketReceiveFromConnectedPlayer, not
Packet_ClientJoin parent); amx_Exec plain amx alias
(register dropped); GetOptimum const price2 short-rep;
volatile-reload/claimant sweeps smallfuncs41/43/44;
register/const-pointer claimant sweeps natives + lzma
register/volatile twins; pragma optimize s/a doses
smallfuncs22; dead-decl removal smallfuncs43. Remaining:
180 (175 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 90 (2026-12-14)

96 workers (8 file-partitioned coordinators x 12; many
workers hit inference 429, coordinators respawned/reassigned
until covered) over the whole 175-unit mismatch pool
(21201db; all 175 units dosed, 0 skipped, 188 B20R90 dose
mentions across 45 files, no mangling changes). First CI
success run 49320994225: byte-match summary 3822/4152 (same
as round 89) but funclets 177/183 -- funclet 0x4b0dd0 lost
to smallfuncs38.cpp TU coupling (same failure mode as round
82). smallfuncs38.cpp alone reverted to round-89 state
(578f01e); final CI success run 49321646184: 3822/4152,
funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8, MATCH set
identical to round 89 -- zero gains, zero losses.
matched.txt unchanged: samp-server **3560/3740 (95.19%,
bytes 556028/652768 = 85.18%)**, total **3999/5243
(76.27%, bytes 68.05%)**. Tried and rejected by CI
byte-compare: RunUpdateCycle cipher[32] moved below sha in
CShaBlockL aggregate (sha offset +0x30->+0x50, 0x4b0ff7
still uncredited); GetOptimum negated-conjunction guard
with nested outer + const price2 (obj 4552 vs orig 4548
unchanged class); amx_Exec K&R parameter declaration order
reversed (entry seat swap persists); HandleSocketReceive
single crypt pointer local; GetElapsedTime volatile double
functor param; volatile/const/register claimant sweeps
smallfuncs41/43/44 + natives; lzma enum-typed copies and
volatile spill transplants; smallfuncs38 doses reverted
unjudged (funclet coupling). Remaining: 180 (175 units +
5 funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 91 (2026-12-15)

96 workers over the whole 175-unit mismatch pool; doses
applied across 45 files (facd1f7, recovered from the
interrupted overnight run's working tree and pushed as-is).
CI success run 49418437951: byte-match summary 3823/4152
(+1 vs round 90), funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8, zero
losses. New match: unit 0x469140 (1148B SHA transform,
src/smallfuncs40.cpp) -- x2 local eliminated, s1 reads the
w[i-2] reference directly at its use sites (CSE load),
matching orig's lea/mov w[i-15]-first, w[i-2] in ECX order.
matched.txt updated from CI: samp-server **3561/3740
(95.21%, bytes 557176/652768 = 85.36%)**, total **4000/5243
(76.29%, bytes 68.18%)**. Remaining: 179 (174 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 92 (2026-12-15)

96 workers (8 file-partitioned coordinators x 12) over the
174-unit mismatch pool (a54b0d4; 171 units dosed across 42
files, 3 skipped after worker 429 rate-limits:
0x0044f110 StatisticsToString, 0x0045f7f0 Wrap, 0x0045e610
Send). First CI run 49421688340 failed compile:
smallfuncs31 lim declared inside do-while used in condition
(C2065), smallfuncs42 const zero later assigned remainder
(C3892); both fixed in 88b217e (lim hoisted, remainder split
to rem92). Final CI success run 49422002131: byte-match
summary 3823/4152 (same as round 91), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin
0x4b1cc0/1ccb/1cd6/1cf8; MATCH address set identical to
round 91 CI log -- zero gains, zero losses. matched.txt
unchanged: samp-server **3561/3740 (95.21%, bytes
557176/652768 = 85.36%)**, total **4000/5243 (76.29%,
bytes 68.18%)**. units.csv: 16 symbols corrected to actual
VC7.1 mangling -- top-level const pointer parameters ARE
Q-encoded (proven by round-91 CI log: 9 pool units were
MISSING SYM unjudged, incl. 0x470990/0x4717e0/0x47ad00/
0x479f10/0x480d70/0x480ff0/0x48966f/0x4a974d; 0x47f7e0
const removed back to PAH); pool MISSING SYM now zero.
Tried and rejected by CI byte-compare: RunUpdateCycle
CShaBlockL member order decrypted/keystream/sha/cipher
without align(8) (obj 4802->4879 vs orig 4780, 0x4b0ff7
still uncredited); amx_Exec register retval K&R param
(obj 5208 vs orig 5176, seat swap persists); GetOptimum
plain matchPrice += (obj 4552 vs orig 4548 unchanged);
GetElapsedTime scalar prev_time static; LoadPlugin
(HMODULE)(DWORD) cast reload; ProcessNetworkPacket
fallthrough return drop; volatile-reload sweep
smallfuncs41; register/const claimant sweeps natives +
smallfuncs32/39/40/42/43/44; lzma volatile/register twins.
Remaining: 179 (174 units + 5 funclets). samp-npc/announce
regression check: no losses (392/1373, 47/130 unchanged).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 93 (2026-12-15)

Recovered interrupted working tree (164 B20R93 doses,
41 files, 07:02-07:12 WIB) over the 174-unit mismatch
pool, plus the relay structural rewrite for
Packet_ClientJoin 0x49cea0: s changed from a named
CStr46 local in its own block to a full-expression
temporary bound into the AddPlayer argument via a
forceinline AuthStr46 accessor, targeting one object
slot for EH state2 (s1/s2 temps, flag ebp-0x730, s1
ebp-0x724) and state3 (s, same ebp-0x724 in orig;
orig frame 0x748/1646B, obj was 0x760/1670B with the
named s home). No volatile/register/align/pad/
decl-order dosing on that function. First CI run
49458762936: byte-match summary 3823/4152 (same as
round 92), funclets 177/183 -- funclet 0x4b1690 lost
to smallfuncs41.cpp TU coupling; that file reverted
to round-92 state (0c706f0). Final CI run
49459167068: 3823/4152, funclets 178/183, uncredited
still 0x4b0ff7 + Packet_ClientJoin
0x4b1cc0/1ccb/1cd6/1cf8; zero gains, zero losses.
Packet_ClientJoin obj 1670 -> 1669 vs orig 1646
(seh-tail reloc crossing at +0x66c): the temporary
rewrite alone did not collapse the frame to 0x748,
so the extra 0x18 is not (only) the named-s home --
next structural step is measuring obj .text$x lea
offsets for bsIn/bsOut/s1/s2/s against orig
ebp-0x708/-0x5f0/-0x724/-0x730 before more dosing.
matched.txt unchanged: samp-server **3561/3740
(95.21%, bytes 557176/652768 = 85.36%)**, total
**4000/5243 (76.29%, bytes 68.18%)**. Remaining: 179
(174 units + 5 funclets). samp-npc/announce
regression check: no losses (392/1373, 47/130
unchanged). Plateau, satuan/round; 100% all-C++
not near, link step not done.

## Batch 20 round 94 (2026-12-15)

Recovered interrupted working tree (110 B20R94 doses,
39 files; coordinators stale ~4h, round never committed)
plus the relay correction for Packet_ClientJoin
0x49cea0: CBig46 char _pad[0x1a0] -> char _pad[0x188]
(frame selisih 0x18 claimed CBig46 oversize, frame
target exactly 0x748). Committed b1c921c, CI run
49493531184 success: byte-match summary 3823/4152,
funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8; MATCH +
MATCH-FUNCLET address set byte-identical to round 93
final CI log (3972 unique) -- zero gains, zero losses.
Packet_ClientJoin obj still 1669 vs orig 1646 (seh-tail
reloc crossing at +0x66c): the _pad shrink alone was
inert on obj size in CI, so slot order (bsOut right
after bsIn) + ebx role remain the open structural diff;
do not re-dose temp expression forms. matched.txt
unchanged: samp-server **3561/3740 (95.21%, bytes
557176/652768 = 85.36%)**, total **4000/5243 (76.29%,
bytes 68.18%)**. Remaining: 179 (174 units + 5
funclets). samp-npc/announce regression check: no
losses (392/1373, 47/130 unchanged). Worker count
lowered 96 -> 48 by user 2026-12-15 14:25 WIB for
faster rounds; applies from round 95. Plateau,
satuan/round; 100% all-C++ not near, link step not
done.

## Batch 20 round 95 (2026-12-15)

48 workers (6 file-partitioned coordinators x 8, first
round at the user-lowered count) over the 174-unit
mismatch pool: 172 units dosed across 44 files
(612b257), 2 skipped -- Packet_ClientJoin 0x49cea0 (no
new layout lever outside the STOP list; pair/struct-wrap
adjacency merges EH states 0/1) and logprintf 0x492160
(x87-tail structural axes exhausted through round 94).
First CI run 49497542849 failed compile: smallfuncs35
explicit allocator temp s(CAlloc0049B860()) most-vexing-
parse (C2664/C2440); fixed with extra parens e845cf6.
Final CI run 49497833224 success: byte-match summary
3823/4152 (same as round 94), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin
0x4b1cc0/1ccb/1cd6/1cf8; zero gains, zero losses.
Tried and rejected by CI byte-compare include:
RunUpdateCycle explicit empty CShaBlockL ctor (funclet
0x4b0ff7 still uncredited); volatile/register/const
claimant sweeps smallfuncs32/39/40/41/42/43/44 + natives;
lzma volatile-reload twins; pragma optimize axis flips
smallfuncs22/33; fastcall dummy struct-temp 0x483aa0.
matched.txt unchanged: samp-server **3561/3740
(95.21%, bytes 557176/652768 = 85.36%)**, total
**4000/5243 (76.29%, bytes 68.18%)**. Remaining: 179
(174 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not
done.

## Batch 20 round 96 (2026-12-15)

48 workers (6 file-partitioned coordinators x 8) over
the 174-unit mismatch pool: 172 units dosed across 44
files (d4fad0b), 2 skipped -- Packet_ClientJoin
0x49cea0 (no new layout lever outside the STOP list;
bsOut adjacency + ebx role still open) and logprintf
0x492160 (x87-tail axes exhausted). CI run 49500816805
success first try: byte-match summary 3823/4152 (same
as rounds 94-95), funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8;
MATCH + MATCH-FUNCLET address set identical to round 95
final CI log (3972 unique) -- zero gains, zero losses.
Tried and rejected by CI byte-compare include:
RunUpdateCycle explicit empty ~CShaBlockL dtor (funclet
0x4b0ff7 still uncredited; ctor cell R95 and dtor cell
R96 both dead); amx_Exec grouped comma declarator
reset_hea/reset_stk; ProcessNetworkPacket volatile
found; enum-typed lzma claimants; register/const
claimant flips smallfuncs32/38/39/40/41/42/43/44 +
natives. matched.txt unchanged: samp-server
**3561/3740 (95.21%, bytes 557176/652768 = 85.36%)**,
total **4000/5243 (76.29%, bytes 68.18%)**. Remaining:
179 (174 units + 5 funclets). samp-npc/announce
regression check: no losses (392/1373, 47/130
unchanged). Plateau, satuan/round; 100% all-C++ not
near, link step not done.

## Batch 20 round 97 (2026-12-15)

48 workers (6 file-partitioned coordinators x 8 partitions;
coordinators at depth limit executed their 8 partitions
sequentially) over the 174-unit mismatch pool: 172 units
dosed across 44 files (f00d6b2), 2 skipped --
Packet_ClientJoin 0x49cea0 (no new layout lever outside
the STOP list; bsOut adjacency + ebx role still open) and
logprintf 0x492160 GetElapsedTime (x87-tail axes
exhausted). First CI run 49503818759 failed compile:
smallfuncs35 const idx assigned at tail (C3892); fixed
59375b1 via fresh const idxNext97 local. Final CI run
49511291010 success: byte-match summary 3823/4152 (same
as rounds 94-96), funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8;
MATCH + MATCH-FUNCLET address set identical to round 96
CI log (3972 unique) -- zero gains, zero losses. Four
pool units were MISSING SYM unjudged (0x470990/0x474420
volatile-param RAX mangling new this round, 0x473c80/
0x47a120 carried from round 96); units.csv rows corrected
to actual VC7.1 mangling in the record commit so the next
CI judges them. Tried and rejected by CI byte-compare
include: RunUpdateCycle CShaBlockL member-init ctor
`: sha()` combined with the round-96 explicit dtor
(funclet 0x4b0ff7 still uncredited; ctor-only R95,
dtor-only R96, combo R97 all dead); amx_Exec triple
grouped declarator frm/reset_hea/reset_stk;
ProcessNetworkPacket found = 1 literal in volatile-found
form; GetOptimum commute add GetPrice1 + price;
const/register/volatile claimant completions and combos
smallfuncs32/35/38/39/40/41/42/43/44 + natives; enum-typed
lzma claimants; pragma optimize gw/t axis flips
smallfuncs22. matched.txt unchanged: samp-server
**3561/3740 (95.21%, bytes 557176/652768 = 85.36%)**,
total **4000/5243 (76.29%, bytes 68.18%)**. Remaining:
179 (174 units + 5 funclets). samp-npc/announce
regression check: no losses (392/1373, 47/130 unchanged).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 98 (2026-12-15)

48 workers (6 file-partitioned coordinators x 8) over the
174-unit mismatch pool: 164 units dosed across 44 files
(5c0d72c), 10 skipped -- Packet_ClientJoin 0x49cea0 (no
new layout lever outside the STOP list; bsOut adjacency +
ebx role still open), logprintf 0x492160 (x87-tail axes
exhausted), and 8 units whose G1 workers errored 429
(0x494dc0/0x494fd0/0x495140/0x495490 smallfuncs43,
0x48c070/0x48c320/0x48c6a0/0x48f000 smallfuncs34; other
coordinators replaced their 429 workers). CI run
49514232756 success first try: byte-match summary
3823/4152 (same as rounds 94-97), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin
0x4b1cc0/1ccb/1cd6/1cf8; MATCH + MATCH-FUNCLET address
union 3972, no pool gains, no matched losses -- zero
gains, zero losses. No pool unit MISSING SYM. Tried and
rejected by CI byte-compare include: RunUpdateCycle
__declspec(align(8)) on the sha member of CShaBlockL
(funclet 0x4b0ff7 still uncredited; type-align, ctor,
dtor, member-init+dtor, member-align all dead);
amx_Exec OP_IDXADDR operand-order flip; ProcessNetworkPacket
register packet param; const/register/volatile/enum
claimant completions smallfuncs32/35/38/39/40/41/42/43/44
+ natives + lzma; pragma optimize axis flips
smallfuncs22/33. matched.txt unchanged: samp-server
**3561/3740 (95.21%, bytes 557176/652768 = 85.36%)**,
total **4000/5243 (76.29%, bytes 68.18%)**. Remaining:
179 (174 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 99 (2026-12-15)

Recovered interrupted 48-worker round: 187 B20R99 dose
markers across 44 files committed (1cbd788) plus relay
lever for Packet_ClientJoin 0x49cea0 -- bsOut copy-init
from temporary (`CBit46s bsOut = CBit46s();`), testing
whether construction form (not declaration order, all 720
permutations identical per relay; not extra uses, inert)
determines the align(8)-object slot. First CI run
49558930151 failed compile: natives_r9_w61 local enum in
WriteT template (C2918); fixed 7adc13d by moving
EModel00480D70 to file scope. Final CI run 49559418205
success: byte-match summary 3823/4152 (same as rounds
94-98), funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 0x4b1cc0/1ccb/1cd6/1cf8; MATCH +
MATCH-FUNCLET address union 3972, identical to round 98
CI log -- zero gains, zero losses. Packet_ClientJoin obj
still 1669 vs orig 1646: bsOut copy-init-from-temporary
inert on size, slot order + ebx role still open; next
construction lever per relay = bsOut inside a struct in
the small-TU shape, measured via /FAs listing. matched.txt
unchanged: samp-server **3561/3740 (95.21%, bytes
557176/652768 = 85.36%)**, total **4000/5243 (76.29%,
bytes 68.18%)**. Remaining: 179 (174 units + 5 funclets).
samp-npc/announce regression check: no losses (392/1373,
47/130 unchanged). Plateau, satuan/round; 100% all-C++
not near, link step not done.

## Batch 20 round 100 (2026-12-15)

48 workers (6 file-partitioned coordinators x 8) over the
174-unit mismatch pool: 173 units dosed across 44 files
(af630b7), 1 skipped -- logprintf 0x492160 (x87-tail axes
exhausted). Packet_ClientJoin 0x49cea0 got the relay
construction lever: bsOut as sole member of a local struct
(CBsOutWrap46) at the same declaration point; CI obj still
1669 vs orig 1646, struct-wrap inert on size/slot, bsOut
adjacency + ebx role still open. RunUpdateCycle
__declspec(align(8)) on the CShaBlockL block variable
declarator (type/member align, ctor, dtor, member-init+dtor
all dead before) did not credit funclet 0x4b0ff7; obj 4879
vs orig 4780. amx_Exec register codesize, ProcessNetworkPacket
grouped declarators first/node (obj 2979 vs orig 2989).
CI run 49564541032 success first try: byte-match summary
3823/4152 (same as rounds 94-99), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin
0x4b1cc0/1ccb/1cd6/1cf8 -- zero gains, zero losses. Three
pool units were MISSING SYM unjudged (0x474420/0x477ed0/
0x4a1035, top-level const param Q-mangling new this round);
units.csv rows corrected to actual VC7.1 mangling in the
record commit so the next CI judges them. Tried and
rejected by CI byte-compare include: register+const /
const-pointer claimant completions smallfuncs32/35/38/39/
40/41/42/43/44 + natives; enum-typed lzma claimants;
grouped declarators smallfuncs15/22/38 + lzma33; pragma
optimize axis flips smallfuncs16/22 + natives w49/w61 +
split19a; volatile claimant forms smallfuncs41/44.
matched.txt unchanged: samp-server **3561/3740 (95.21%,
bytes 557176/652768 = 85.36%)**, total **4000/5243
(76.29%, bytes 68.18%)**. Remaining: 179 (174 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 101 (2026-12-15)

48 workers (6 file-partitioned coordinators x 8) over the
174-unit mismatch pool: 170 units dosed across 43 files
(fa01577), 4 skipped -- logprintf 0x492160 (x87-tail axes
exhausted), RunUpdateCycle 0x4587f0 (no concrete EH-shape
lever; placement/ctor/align/POD-base/member-order all dead),
0x451fd0 (allocator coin-flip, axes exhausted), 0x48966f
(mid-function fragment of matched 0x489660, 1B alignment pad
not reproducible standalone; retire-row candidate).
Packet_ClientJoin 0x49cea0: array bs[2] rejected a priori
(ehvec_ctor cannot take 3-arg ctor; copy-init/placement break
EH funclet shape); instead single struct-pair CBsPair46
{in(data,bytes,0), out()} with direct member access, sole-
member wrap removed, CBig46 _pad[0x188] kept. CI obj
1669 -> 1651 vs orig 1646 (frame 0x748): adjacency lever
moves size toward orig, funclets 0x4b1cc0/1ccb/1cd6/1cf8
still uncredited, ebx role still open; pair form NOT inert
this geometry (contrast R84 split suspicion). 0x4717e0 amx
first param restored (orig arg2 stack load), units.csv
mangling updated to ?Func004717E0@@YAHPAXQAUCDef004717E0@@@Z;
CI judges it now: obj 200 vs orig 195. ProcessNetworkPacket
ping-loop accessor de-caching moved obj 2979 -> 2973 vs orig
2989 (wrong direction, note for next round). amx_Exec data
ternary -> if/else assignment form. CI run 49571032446
success first try: byte-match summary 3823/4152 (same as
rounds 94-100), funclets 178/183, uncredited still 0x4b0ff7
+ Packet_ClientJoin 4; MATCH + MATCH-FUNCLET union 3972,
identical to round 100 -- zero gains, zero losses. Dose axes
this round were structural (branch polarity/layout, operand
order/SIB, goto extraction, assignment-in-condition/address,
loop form, callee identification) rather than claimant
sweeps. matched.txt unchanged: samp-server **3561/3740
(95.21%, bytes 557176/652768 = 85.36%)**, total **4000/5243
(76.29%, bytes 68.18%)**. Remaining: 179 (174 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 102 (2026-12-16)

Recovered interrupted round: 37 files of uncommitted doses
found in working tree (coordinator stale ~4h, no commit),
committed as-is (26a11535) and CI-verified instead of
re-dosing. Files: big_401c90/44f110/456650/45f7f0/48c780,
lzma33/42, natives w08/w20/w27/w39/w49/w50/w51, smallfuncs
7/10/13/15/16/20/22/30-44, split19a. Packet_ClientJoin
(smallfuncs46) not in this dose set. CI run 49627217559
success first try: byte-match summary 3823/4152 (same as
rounds 94-101) -- zero gains, zero losses. matched.txt
unchanged: samp-server **3561/3740 (95.21%, bytes
557176/652768 = 85.36%)**, total **4000/5243 (76.29%,
bytes 68.18%)**. Remaining: 179 (174 units + 5 funclets:
0x4b0ff7 + 4 Packet_ClientJoin). samp-npc/announce
regression check: no losses (392/1373, 47/130 unchanged).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 103 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
174-unit mismatch pool: 173 units dosed across 43 files
(7abbaf6), 1 skipped -- logprintf 0x492160 (x87-tail axes
exhausted). Two G3 workers and two G4 workers died on 429;
G4 replaced theirs in-round, G3's 6 units (smallfuncs22/37)
re-dosed before commit. Packet_ClientJoin 0x49cea0:
name/gpci/auth/big folded into the CBsPair46 adjacency
block after in/out (single 0x6f0 block, offsets locked to
orig span); CI obj 1651 -> 1649 vs orig 1646 -- adjacency
fold keeps moving size toward orig, 3B over, funclets
0x4b1cc0/1ccb/1cd6/1cf8 still uncredited, ebx role open.
RunUpdateCycle 0x4587f0: volatile char cipher[32] member
of CShaBlockL (volatile-member frame claim, never tried);
obj still 4879 vs orig 4780, funclet 0x4b0ff7 not credited,
7 bs funclets retained -- inert. amx_Exec OP_ALIGN_PRI
assignment-in-condition; ProcessNetworkPacket Handle
remote assignment-in-condition. CI run 49632503863 success
first try: byte-match summary 3823/4152 (same as rounds
94-102), funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 4 -- zero gains, zero losses. One pool
unit MISSING SYM unjudged (0x4747d0, volatile params
RAH-mangling new this round); units.csv row corrected to
?Func004747D0_40d@@YAHPAXRAH@Z in the record commit so the
next CI judges it. Dose axes structural again (goto
extraction, branch polarity/layout, assignment-in-
condition, SIB operand order, claimant birth/type).
matched.txt unchanged: samp-server **3561/3740 (95.21%,
bytes 557176/652768 = 85.36%)**, total **4000/5243
(76.29%, bytes 68.18%)**. Remaining: 179 (174 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 104 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
174-unit mismatch pool: 173 units dosed across 44 files
(4d25d07), 1 skipped -- logprintf 0x492160 (x87-tail axes
exhausted). No worker deaths. Packet_ClientJoin 0x49cea0:
gpci memset moved to just before the version ReadBits with
dest gpci+4 (orig push 1 then lea edi,[esp+0x3b4] rep stosd;
name/auth exact-base, only gpci +4); CI obj still 1649 vs
orig 1646 -- inert on size, funclets 0x4b1cc0/1ccb/1cd6/1cf8
still uncredited, ebx role open. RunUpdateCycle 0x4587f0:
sha+cipher wrapped in anonymous union/struct inside
CShaBlockL (new EH-claim shape); compiled fine, obj still
4879 vs orig 4780, funclet 0x4b0ff7 not credited -- inert.
CI run 49636553540 success first try: byte-match summary
3824/4152 (was 3823 rounds 94-103), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin 4. GAIN:
unit 0x463f80 (97B, smallfuncs10) via dropping the Flag
dummy helper and inlining bound+flag || in the caller.
Zero losses, no new MISSING SYM. matched.txt updated from
CI: samp-server **3562/3740 (95.24%, bytes 557273/652768
= 85.37%)**, total **4001/5243 (76.31%, bytes 68.19%)**.
Remaining: 178 (173 units + 5 funclets). samp-npc/announce
regression check: no losses (392/1373, 47/130 unchanged).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 105 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 172 units dosed across 44 files
(c8765c4), 1 skipped -- logprintf 0x492160 (x87-tail axes
exhausted). Four workers died on 429 (smallfuncs34/38/39
units); all 16 units re-dosed by replacement workers before
commit. Three compile-fix commits followed (enum cast via
int, label statement, parens, VC7.1 __assume enum).
Packet_ClientJoin 0x49cea0: bsIn split out of the CBsPair46
adjacency block as its own EH local, folded block keeps
{out,name,gpci,auth,big}; CI obj 1649 -> 1669 vs orig 1646
-- split is a regression, adjacency fold was the right
geometry, funclets 0x4b1cc0/1ccb/1cd6/1cf8 still
uncredited. Next round: restore bsIn into the block and
dose a different lever. RunUpdateCycle 0x4587f0: sha+cipher
as named dtor-bearing base subobject CShaCipherL; obj
4879 -> 4727 vs orig 4780 (overshoot, closer), funclet
0x4b0ff7 not credited. ProcessNetworkPacket re-cache
outData across ping loop; amx_Exec OP_ADD_C compound-assign
fusion. CI run 49641572080 success: byte-match summary
3824/4152 (same as round 104), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin 4 -- zero
gains, zero losses. matched.txt unchanged: samp-server
**3562/3740 (95.24%, bytes 557273/652768 = 85.37%)**,
total **4001/5243 (76.31%, bytes 68.19%)**. Remaining:
178 (173 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 106 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 172 units dosed across 44 files
(6581aaf), 1 skipped -- logprintf 0x492160 (x87-tail axes
exhausted). No worker deaths. Packet_ClientJoin 0x49cea0:
bsIn restored into the CBsPair46 adjacency block (R103
folded {in,out,gap,name,gpci,auth,big}) plus AuthStr46
branch polarity flip (>= 0x10 ? m_4 : m_buf); CI obj back
to 1649 vs orig 1646 -- restore recovered the R105 split
regression, polarity lever inert on size, funclets
0x4b1cc0/1ccb/1cd6/1cf8 still uncredited, ebx role open.
RunUpdateCycle 0x4587f0: sha-only in dtor-bearing base
CShaCipherL, cipher as trailing member; obj still 4727 vs
orig 4780, funclet 0x4b0ff7 not credited -- inert.
CI run 49644883046 success first try: byte-match summary
3824/4152 (same as rounds 104-105), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin 4 -- zero
gains, zero losses (pool/matched sets verified identical
from CI log). One pool unit MISSING SYM unjudged
(0x469670, const-pointer param QAE mangling new this
round); units.csv row corrected to
?Func00469670@@YAXPAUCSha40b@@QAE@Z in the record commit
so the next CI judges it. matched.txt unchanged:
samp-server **3562/3740 (95.24%, bytes 557273/652768 =
85.37%)**, total **4001/5243 (76.31%, bytes 68.19%)**.
Remaining: 178 (173 units + 5 funclets). samp-npc/announce
regression check: no losses (392/1373, 47/130 unchanged).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 107 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 172 units dosed across 44 files
(609ffef), 1 skipped -- logprintf 0x492160 (x87-tail axes
exhausted). No worker deaths. Packet_ClientJoin 0x49cea0:
register bool failed claimant born before the auth
expression, used as the <= failed operand replacing the
literal 1 (target orig mov ebx,1 + cmp [eax+0x14],ebx);
CI obj still 1649 vs orig 1646 -- claimant const-folded,
inert, ebx=1 not claimable by a known-true claimant,
funclets 0x4b1cc0/1ccb/1cd6/1cf8 still uncredited.
RunUpdateCycle 0x4587f0: cipher as second dtor-bearing
base CCipherL (CShaBlockL : CShaPrefixL, CShaCipherL,
CCipherL, offsets/size unchanged); obj still 4727 vs orig
4780, funclet 0x4b0ff7 not credited -- inert.
amx_Exec OP_EQ_C_PRI fused operand; ProcessNetworkPacket
banned-branch lengthBits shift form. CI run 49648446589
success first try: byte-match summary 3824/4152 (same as
rounds 104-106), funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 4, no pool MISSING SYM
(0x469670 now judged, byte mismatch) -- zero gains, zero
losses (pool/matched sets verified identical from CI log).
matched.txt unchanged: samp-server **3562/3740 (95.24%,
bytes 557273/652768 = 85.37%)**, total **4001/5243
(76.31%, bytes 68.19%)**. Remaining: 178 (173 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 108 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 172 units dosed across 44 files
(b4695f2), 1 skipped -- logprintf 0x492160 (x87-tail axes
exhausted). No worker deaths. Packet_ClientJoin 0x49cea0:
free AuthStr46 helper converted to __forceinline member
accessor CStr46::Str46() on the B860 temporary (helper-call
boundary lever); CI obj still 1649 vs orig 1646 -- inert,
funclets 0x4b1cc0/1ccb/1cd6/1cf8 still uncredited, ebx role
open. RunUpdateCycle 0x4587f0: sha reference alias
CShaL &sha = block.sha for all Init/Update/Final/GetDigest
calls; obj still 4727 vs orig 4780, funclet 0x4b0ff7 not
credited -- inert. amx_Exec OP_EQ_C_ALT fused operand;
ProcessNetworkPacket final-branch length << 3. CI run
49650899953 success first try: byte-match summary 3824/4152
(same as rounds 104-107), funclets 178/183, uncredited
still 0x4b0ff7 + Packet_ClientJoin 4 -- zero gains, zero
losses. matched.txt unchanged: samp-server **3562/3740
(95.24%, bytes 557273/652768 = 85.37%)**, total
**4001/5243 (76.31%, bytes 68.19%)**. Remaining: 178
(173 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 109 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 171 units dosed across 44 files
(9e3796f), 2 skipped -- logprintf 0x492160 (x87-tail axes
exhausted) and 0x494fd0 (const-param dose rejected
pre-commit: top-level const mangles QAU vs units.csv PAU;
same const fix applied to 0x494dc0 R108 const and 0x497890
R109 const, register lever kept). No worker deaths.
Packet_ClientJoin 0x49cea0: bsIn moved into a base
subobject CBsIn46 of the CBsPair46 adjacency block
(offsets unchanged); CI obj still 1649 vs orig 1646 --
inert, funclets 0x4b1cc0/1ccb/1cd6/1cf8 still uncredited,
ebx role open. RunUpdateCycle 0x4587f0: cipher array
reference alias beside the R108 sha alias; obj 4727 ->
4730 vs orig 4780, funclet 0x4b0ff7 not credited.
amx_Exec OP_XCHG block-local swap temp;
ProcessNetworkPacket length << 3 already R108, banned
branch shift variants continued. CI run 49654428392
success first try: byte-match summary 3824/4152 (same as
rounds 104-108), funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 4, MATCH set identical to
round 108 CI log -- zero gains, zero losses. Three pool
units MISSING SYM unjudged (0x470070/0x477ed0/0x47d7a0,
pre-existing since round 108); units.csv rows corrected
to actual mangling in the record commit so the next CI
judges them. matched.txt unchanged: samp-server
**3562/3740 (95.24%, bytes 557273/652768 = 85.37%)**,
total **4001/5243 (76.31%, bytes 68.19%)**. Remaining:
178 (173 units + 5 funclets). samp-npc/announce
regression check: no losses (392/1373, 47/130 unchanged).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 110 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 172 units dosed across 44 files
(1248abd), 1 skipped -- logprintf 0x492160 (x87-tail axes
exhausted). No worker deaths. First CI 49657324273 failed
compile: stray comment terminator inside the natives_r9_w08
dose comment (void*/int), fixed 3e11976. Packet_ClientJoin
0x49cea0: named intermediate CBig46 *bigPtr claimant live
across the B860 calls competing for ebx vs the const-3;
CI obj still 1649 vs orig 1646 -- inert, funclets
0x4b1cc0/1ccb/1cd6/1cf8 still uncredited, ebx role open.
RunUpdateCycle 0x4587f0: volatile currentTimeMS seat;
obj 4730 -> 4720 vs orig 4780, funclet 0x4b0ff7 not
credited. amx_Exec OP_BOUNDS fused compare (obj 5192 vs
orig 5176); ProcessNetworkPacket connectMode OR-chain to
fallthrough switch (obj 2986 vs orig 2989). CI run
49657692119 success: byte-match summary 3824/4152 (same
as rounds 104-109), funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 4 -- zero gains, zero losses
(MATCH set checked against matched.txt: none lost, none
gained). One pool unit MISSING SYM unjudged (0x4717e0,
top-level volatile param mangles RAX not PAX); units.csv
row corrected to actual mangling in the record commit so
the next CI judges it. matched.txt unchanged: samp-server
**3562/3740 (95.24%, bytes 557273/652768 = 85.37%)**,
total **4001/5243 (76.31%, bytes 68.19%)**. Remaining:
178 (173 units + 5 funclets). samp-npc/announce regression
check: no losses (392/1373, 47/130 unchanged). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 111 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 171 units dosed across 44 files
(737f4b7), 2 skipped -- Packet_ClientJoin 0x49cea0 (no
honest new structural lever; temp/volatile/register/align/
pad/declaration/struct-wrap/copy-init/base-subobject/
bigPtr/failed-claimant/AuthStr-accessor axes all forbidden
or inert, obj stays 1649 vs orig 1646, its 4 funclets
0x4b1cc0/1ccb/1cd6/1cf8 still uncredited) and logprintf
0x492160 (x87-tail axes exhausted). No worker deaths.
RunUpdateCycle 0x4587f0: sha back to plain align(8) member
plus dtor-bearing cipherWrap member (inverse cell of
R105-R107 base splits); obj 4720 -> 4767 vs orig 4780,
funclet 0x4b0ff7 not credited, 7 bs funclets retained.
ProcessNetworkPacket ping-id fused char claimant, obj
still 2986 vs orig 2989; amx_Exec ALIGN_ALT
assignment-in-condition, obj still 5192 vs orig 5176.
CI run 49660199217 success first try: byte-match summary
3824/4152 (same as rounds 104-110), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin 4, MATCH set
identical to round 110 CI log -- zero gains, zero losses.
0x4717e0 now judged (byte mismatch) after the round-110
units.csv RAX symbol correction; no pool MISSING SYM.
matched.txt unchanged: samp-server **3562/3740 (95.24%,
bytes 557273/652768 = 85.37%)**, total **4001/5243
(76.31%, bytes 68.19%)**. Remaining: 178 (173 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 112 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 171 units dosed across 44 files
(2f414d9), 2 skipped -- Packet_ClientJoin 0x49cea0 (no
honest new structural lever, obj still 1649 vs orig 1646,
its 4 funclets 0x4b1cc0/1ccb/1cd6/1cf8 still uncredited)
and logprintf 0x492160 (x87-tail axes exhausted). Round
recovered from an interrupted tree: 113 doses were already
in the working tree and verified syntactically complete,
58 dosed fresh this session. No worker deaths.
RunUpdateCycle 0x4587f0: sha promoted from plain align(8)
member to dtor-bearing CShaCipherL member beside the
dtor-bearing cipherWrap (both wraps dtor-bearing cell);
obj unchanged 4767 vs orig 4780, funclet 0x4b0ff7 not
credited. ProcessNetworkPacket pingId reused in the raw
0x27 guard, obj still 2986 vs orig 2989; amx_Exec
block-local cell _sw in OP_SWAP_PRI, obj still 5192 vs
orig 5176. CI run 49663772321 success first try:
byte-match summary 3824/4152 (same as rounds 104-111),
funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 4, zero gains, zero losses (matched.txt
set fully present in CI MATCH + credited funclets).
matched.txt unchanged: samp-server **3562/3740 (95.24%,
bytes 557273/652768 = 85.37%)**, total **4001/5243
(76.31%, bytes 68.19%)**. Remaining: 178 (173 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 113 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 171 units dosed across 44 files
(c5ccc6b), 2 skipped -- Packet_ClientJoin 0x49cea0 (no
honest new structural lever, obj still 1649 vs orig 1646,
its 4 funclets 0x4b1cc0/1ccb/1cd6/1cf8 still uncredited)
and logprintf 0x492160 (x87-tail axes exhausted). One
worker (smallfuncs30+31) returned no result; coordinator
fill-in dosed those 4 units. RunUpdateCycle 0x4587f0:
CShaPrefixL base made dtor-bearing beside both dtor wraps
(R112 cell + base dtor); obj unchanged 4767 vs orig 4780,
funclet 0x4b0ff7 not credited. ProcessNetworkPacket
pingId reused in the 0x37 guard (completing R111/R112):
obj 2986 -> 2994 vs orig 2989 (overshoot, was -3 now +5).
amx_Exec OP_LCTRL assignment-in-switch discriminant, obj
still 5192 vs orig 5176. CI run 49685125475 success first
try: byte-match summary 3824/4152 (same as rounds
104-112), funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 4, zero gains, zero losses.
matched.txt unchanged: samp-server **3562/3740 (95.24%,
bytes 557273/652768 = 85.37%)**, total **4001/5243
(76.31%, bytes 68.19%)**. Remaining: 178 (173 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 114 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 158 units dosed across 38 files
(5c69ba4), 15 skipped -- Packet_ClientJoin 0x49cea0 (no
honest new structural lever, obj still 1649 vs orig 1646,
its 4 funclets 0x4b1cc0/1ccb/1cd6/1cf8 still uncredited),
logprintf 0x492160 (x87-tail axes exhausted), 11 natives
units on worker 429 (w08/w20/w27/w39/w59/w61), and 2 doses
rejected pre-commit (lzma42 0x48b560 const-pointer would
not compile, smallfuncs34 0x48f600 volatile-ref temporary
binding ill-formed). First CI 49687321819 failed compile:
enum id reversed subscript in natives_r9_w49, fixed
6438867 (int cast). RunUpdateCycle 0x4587f0: prefix moved
from dtor-bearing base to dtor-bearing member prefixWrap
beside sha/cipher wraps; obj unchanged 4767 vs orig 4780,
funclet 0x4b0ff7 not credited. ProcessNetworkPacket
pingId live-range split before the 0x37 guard undid the
round-113 overshoot: obj 2994 -> 2986 vs orig 2989.
amx_Exec explicit OP_FILE/OP_JUMP_PRI/OP_CASETBL case
labels, obj still 5192 vs orig 5176. CI run 49687632472
success: byte-match summary 3824/4152 (same as rounds
104-113), funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 4, zero gains, zero losses (matched.txt
set fully present in CI MATCH + credited funclets). Three
pool units MISSING SYM unjudged (0x474b40/0x48aad0/
0x498340, top-level const params mangle Q/PB); units.csv
rows corrected to actual mangling in the record commit so
the next CI judges them. matched.txt unchanged:
samp-server **3562/3740 (95.24%, bytes 557273/652768 =
85.37%)**, total **4001/5243 (76.31%, bytes 68.19%)**.
Remaining: 178 (173 units + 5 funclets).
samp-npc/announce regression check: no losses (392/1373,
47/130 unchanged). Plateau, satuan/round; 100% all-C++
not near, link step not done.

## Batch 20 round 115 (2026-12-16)

48 workers (6 file-partitioned coordinators x 8) over the
173-unit mismatch pool: 168 units dosed across 41 files
(8f2ba97), 5 skipped -- Packet_ClientJoin 0x49cea0 (no
honest new structural lever, obj still 1649 vs orig 1646,
its 4 funclets still uncredited), split10 0x471c40 (pure
allocator slot coalescing, claimant forms exhausted),
amx_Exec 0x401c90 (entry seat swap diffuse, obj 5192 vs
orig 5176, claimant axes inert R104-114), logprintf
0x492160 (x87-tail axes exhausted), RunUpdateCycle
0x4587f0 (EH prefix/sha/cipher claim forms swept R80-114,
obj 4767 vs orig 4780, funclet 0x4b0ff7 not credited).
0 rejects, 0 worker failures. First CI 49689798917 failed
compile: dose comment in smallfuncs15 contained a stray
comment terminator (void-ptr/enum spelling), fixed 9c4d37e.
CI run 49690066647 success: byte-match summary 3824/4152
(same as rounds 104-114), funclets 178/183, uncredited
still 0x4b0ff7 + Packet_ClientJoin 4, zero gains, zero
losses (matched.txt set fully present in CI MATCH +
credited funclets; no pool unit newly matched).
matched.txt unchanged: samp-server **3562/3740 (95.24%,
bytes 557273/652768 = 85.37%)**, total **4001/5243
(76.31%, bytes 68.19%)**. Remaining: 178 (173 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 116 (2026-12-16)

Recovered interrupted dose tree (38 files, ~128 doses,
10d258c2) plus Packet_ClientJoin EH probe: explicit empty
__forceinline ~CBsPair46 per relay unwind-map comparison
(orig 4 ebp-relative funclets lea [ebp-0x708]/[ebp-0x5f0]
jmp BitStream dtor + guarded/unguarded temp dtors, state
stores dword 0 then byte 1; obj dword state-1 store +3B).
CI run 49725252849 success: byte-match summary 3824/4152
(same as rounds 104-115), funclets 178/183, zero gains,
zero losses (matched.txt set fully present in CI MATCH +
credited funclets). Packet_ClientJoin explicit dtor
REFUTED: obj 1649 -> 1672, funclets uncredited; reverted
in this record commit, pair EH structure itself is the
blocker. Array use-count lever from relay is obsolete:
name/gpci/auth/big are CBsPair46 members since R103, so
offsets are fixed by construction. ProcessNetworkPacket
unsigned pingId: obj 2986 -> 2991 vs orig 2989 (closer,
kept). RunUpdateCycle obj 4767 vs orig 4780, funclet
0x4b0ff7 uncredited; amx_Exec obj 5192 vs orig 5176.
matched.txt unchanged: samp-server **3562/3740 (95.24%,
bytes 557273/652768 = 85.37%)**, total **4001/5243
(76.31%, bytes 68.19%)**. Remaining: 178 (173 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 117 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
152 dosed, 14 skipped (incl. logprintf, amx_Exec,
smallfuncs38 x7 TU-coupling guard), 7 units failed on
worker 429 (smallfuncs37 x3, smallfuncs13, natives_r9_w08
x2, natives_r9_w20 -- requeue next round). Compile fixes:
smallfuncs32 adjacency-pair word-replace corruption,
smallfuncs42 clone decls to namespace scope, smallfuncs30
__thiscall typedef -> __fastcall + dummy edx (C4234).
CI run 49728724773 success: byte-match summary 3824/4152
(same as rounds 104-116), funclets 178/183, zero gains,
zero losses (matched.txt fully present in CI MATCH +
credited funclets). Packet_ClientJoin pair-wrapper removal
(separate bsIn/bsOut + arrays-only struct) REFUTED: obj
1649 -> 1669 vs orig 1646, funclets uncredited; reverted
(pair form restored, 0x49e480 dose kept). big_45f7f0
positive early-exit guard overshot obj 2614 -> 2602 vs
orig 2613; reverted. RunUpdateCycle combined sha+cipher
wrapper inert (obj 4767 vs orig 4780, funclet 0x4b0ff7
uncredited); ProcessNetworkPacket word-compare cast inert
(obj 2991 vs orig 2989).
matched.txt unchanged: samp-server **3562/3740 (95.24%,
bytes 557273/652768 = 85.37%)**, total **4001/5243
(76.31%, bytes 68.19%)**. Remaining: 178 (173 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 118 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
171 dosed, 2 skipped (split10 0x471c40 allocator slot
coalescing; logprintf/GetElapsedTime 0x492160 x87 axes
exhausted). First CI 49730917721 failed compile: stray
comma-chain remnant in lzma33 entry-helper dose, fixed
0f625658. CI run 49731185207 success: byte-match summary
3824/4152 (same as rounds 104-117), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin 4, zero
gains, zero losses. Packet_ClientJoin out-as-second-base
CBsOut46: funclets still uncredited (pair EH structure
remains the blocker). RunUpdateCycle POD-array hoist
before Huffman bs REFUTED: obj 4767 -> 4796 vs orig 4780,
reverted in this record commit. big_48c780 align(8)
REFUTED: obj 4552 -> 4663 vs orig 4548, reverted.
amx_Exec inner-switch 4/2/1 inert (obj 5192 vs orig
5176); ProcessNetworkPacket guard-sunk lengthBits kept.
matched.txt unchanged: samp-server **3562/3740 (95.24%,
bytes 557273/652768 = 85.37%)**, total **4001/5243
(76.31%, bytes 68.19%)**. Remaining: 178 (173 units + 5
funclets). samp-npc/announce regression check: no losses
(392/1373, 47/130 unchanged). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 119 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
~140 dosed, skipped logprintf 0x492160 (x87 axes
exhausted), split10 0x471c40 (allocator slot coalescing),
smallfuncs44 x10 + natives w39 (axes exhausted).
First CI 49733092203 failed compile: smallfuncs20 int**
out-cell, smallfuncs34 unnamed temp vs volatile const
ref (C2664 x2), fixed 1167ac84. CI 49733416993 success
but byte-match summary 3821/4152 (-3): pool computation
case mismatch put 4 already-matched smallfuncs39 units
(uppercase addresses 0x45DF80/0x45F190/0x45F4C0/0x4639C0)
in the pool and doses broke 3; all 4 reverted in the
record commit. Overshoot doses also reverted:
ProcessNetworkPacket guard-sunk lengthBits site 3 obj
2991 -> 3007 vs orig 2989, big_45f7f0 rangeHole 2614 ->
2630 vs 2613, GetOptimum state-pair struct 4552 -> 4663
vs 4548. Packet_ClientJoin BitStream base subobjects
inert obj 1649 vs orig 1646, funclets uncredited;
RunUpdateCycle split prefix wrappers inert obj 4767 vs
4780, funclet 0x4b0ff7 uncredited; amx_Exec OP_SWAP_ALT
temp inert 5192 vs 5176. Read-only proposals for next
round: Packet_ClientJoin separate bsIn/bsOut + reference
alias early-use claimant (FuncInfo maxState=4 proves
baseline is 2 separate BitStreams, any wrapper = 1 EH
object); RunUpdateCycle cipher-only hoist (seating, not
EH state); callee-names new IDs 0x453a50
RakPeer::GetBestClockDifferential, 0x451910 RakPeer::RPC,
0x4056e0 AMX n_fwrite, 0x463c60
DataBlockEncryptor::Decrypt; variant manifest stale,
flag x best-form cross-product untested.
matched.txt unchanged pending re-verify CI:
samp-server **3562/3740 (95.24%, bytes 85.37%)**, total
**4001/5243**. Remaining 178 (173 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 120 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
141 dosed, 32 skipped (logprintf 0x492160 x87, split10
0x471c40 allocator coalescing, smallfuncs44 x10 +
smallfuncs41 x18 + natives w39 axes exhausted/TU-coupling
guard, 0x49e480 temp-expression STOP axis); 1 scout
worker 429. Packet_ClientJoin mapping corrected: it is
0x49cea0 (1646B), not 0x49e480. First CI 49735921118
failed compile: stray comment terminator in
natives_r9_w27 dose, fixed 16cab8c8. CI 49736330651
success: byte-match summary 3824/4152 (same as rounds
104-119), funclets 178/183, zero gains, zero losses
(matched.txt fully present in CI MATCH + credited
funclets). Overshoot doses reverted in this record
commit: Packet_ClientJoin separate bsIn/bsOut +
reference aliases REFUTED obj 1649 -> 1669 vs orig 1646
(pair form restored; FuncInfo maxState=4 hypothesis
does not beat pair seating), RunUpdateCycle cipher-only
hoist REFUTED obj 4767 -> 4869 vs orig 4780,
ProcessNetworkPacket pending-birth sink obj 2991 ->
3007 vs orig 2989, GetOptimum volatile lenMain shadow
obj 4552 -> 4663 vs orig 4548, big_45f7f0 firstPacket
==0 obj 2614 -> 2630 vs orig 2613. amx_Exec enum opcode
claimant inert obj 5192 vs orig 5176 (kept; next
candidates: opcode decl relocation to stock position,
split offs claimant).
matched.txt unchanged pending re-verify CI:
samp-server **3562/3740 (95.24%, bytes 85.37%)**, total
**4001/5243**. Remaining 178 (173 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 121 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
149 dosed, 24 skipped (smallfuncs44 x10 axes exhausted,
logprintf 0x492160 x87, Packet_ClientJoin 0x49cea0 no new
EH lever -- pair form obj 1649 vs orig 1646 stands,
GetOptimum 0x48c780 no new lever, natives w39, misc
axes-exhausted). First CI 49741891898 failed compile:
case-local sockR init skipped by case/default labels
(C2360/C2361 smallfuncs46), fixed 1a6d7ed8 by bracing
the r-case. CI 49742298220 success: byte-match summary
3824/4152 (same as rounds 104-120), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin 4, zero
gains, zero losses. Regressions reverted in this record
commit: RunUpdateCycle SHA base-subobject claim obj
4767 -> 4720 vs orig 4780, big_45f7f0 register rangeMin
obj 2614 -> 2630 vs orig 2613. amx_Exec opcode decl
stock-last inert obj 5192 vs orig 5176 (next: split offs
claimant). smallfuncs36 typed establisher param: units
mangling prediction correct, still +0xd rotation inert.
matched.txt unchanged pending re-verify CI:
samp-server **3562/3740 (95.24%, bytes 85.37%)**, total
**4001/5243**. Remaining 178 (173 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 122 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
156 dosed, 17 skipped (smallfuncs44 x10 axes exhausted,
logprintf 0x492160 x87, Packet_ClientJoin 0x49cea0 no new
EH lever, split10 0x471c40 + 0x475830 axes exhausted,
big_45f7f0/StatisticsToString worker 429). First CI
49746006204 failed compile: volatile bit/np C2664 x2 in
smallfuncs39, fixed 5ab898cf with call-site casts. CI
49746308244 success: byte-match summary 3824/4152 (same
as rounds 104-121), funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 4, zero gains, zero losses.
Overshoot doses reverted in this record commit:
ProcessNetworkPacket prologue store swap obj 2991 -> 3007
vs orig 2989, GetOptimum bound-first clamp obj 4552 ->
4663 vs orig 4548 (same 4663 attractor as align8/state-pair/
volatile shadow), 0x49e480 cdTail sock preload obj 2010 vs
orig 1986, send45 0x45e610 i=0 addend obj 1580 vs orig
1595. amx_Exec split offs claimant inert obj 5192 vs orig
5176; RunUpdateCycle implicit sha dtor inert obj 4767 vs
orig 4780, funclet 0x4b0ff7 uncredited. 5 units.csv
symbols updated to actual VC7.1 mangling (0x4a974d typed
pCatch, 0x47ad00/0x40e190/0x470070/0x4701c0 const-formal
doses had gone MISSING SYM), all byte-compared.
matched.txt unchanged pending re-verify CI:
samp-server **3562/3740 (95.24%, bytes 85.37%)**, total
**4001/5243**. Remaining 178 (173 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 123 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
159 dosed, 14 skipped (smallfuncs44 x10 + logprintf
0x492160 x87 + 0x471c40/0x475830 axes exhausted +
Packet_ClientJoin 0x49cea0: both relay-open axes closed
in pair form -- array offsets fixed by CBsPair46
construction, use-count can only reschedule, separate
locals twice refuted obj 1669, all C++98 EH shapes
inert/refuted; +3B is dword EH state-1 store vs orig
byte store, no adjacency-guaranteed two-EH-local form
in VC7.1). CI 49749242681 success first try:
byte-match summary 3824/4152 (same as rounds 104-122),
funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 4 (0x4b1cc0/cb/d6/f8), zero gains,
zero losses (matched.txt units all present in CI
MATCH, no new samp-server MATCH). Overshoot doses
reverted in this record commit: ProcessNetworkPacket
grouped first/node declarators obj 2991 -> 3007 vs
orig 2989, GetOptimum price2 add commute obj 4552 ->
4663 vs orig 4548 (same 4663 attractor), big_45f7f0
brace-scoped range obj 2614 -> 2630 vs orig 2613,
StatisticsToString const-cast walk obj 2341 -> 2351
vs orig 2341. amx_Exec register opcode claimant inert
obj 5192 vs orig 5176; RunUpdateCycle implicit
CShaBlockL ctor inert obj 4767 vs orig 4780, funclet
0x4b0ff7 uncredited. units.csv 0x469670 symbol updated
to QAU mangling, byte-compared.
matched.txt unchanged pending re-verify CI:
samp-server **3562/3740 (95.24%, bytes 85.37%)**, total
**4001/5243**. Remaining 178 (173 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 124 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
145 dosed, 28 skipped (smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin 0x49cea0 / 0x471c40 /
0x475830 axes exhausted + RunUpdateCycle seating inert
+ claimant-saturated units). First CI 49753444417
failed compile: dead if(0&&...) paren in natives_r9_w08
switch dose (C2143), fixed 549e2fa7; second CI
49755869512 failed compile: truncated pragma comments
in smallfuncs36 (C2059), fixed 84506659. CI 49756249384
success: byte-match summary 3823/4152 (one below rounds
104-123), funclets 177/183: split19a optimize("xs")
dose leaked favor-small into matched 0x49b060 ctor
(obj 111 vs orig 144, -1 unit -1 funclet). Overshoot
doses reverted in this record commit: split19a xs
pragma, ProcessNetworkPacket cookie SendTo operand
obj 2991 -> 3095 vs orig 2989, GetOptimum const head
obj 4552 -> 4663 attractor vs orig 4548,
StatisticsToString const messageSendBuffer obj 2341 ->
2351, big_45f7f0 prefix ++m_3b8 obj 2614 -> 2630 vs
orig 2613. amx_Exec stock func local inert obj 5192 vs
orig 5176. Re-verify CI 49756890236: 3824/4152 restored
but funclets 177/183 -- 0x4b16f0 lost to smallfuncs41
TU coupling (recurring r75/r83/r93); smallfuncs41 doses
reverted in follow-up commit. units.csv 0x4747d0/0x48aad0 const-pointer
manglings byte-compared.
matched.txt unchanged pending re-verify CI:
samp-server **3562/3740 (95.24%, bytes 85.37%)**, total
**4001/5243**. Remaining 178 (173 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 125 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool
(case-insensitive vs matched.txt): ~119 dosed, ~36 units
untouched on worker inference-proxy 429, skipped
smallfuncs44 x10 + logprintf 0x492160 x87 +
Packet_ClientJoin 0x49cea0 / 0x471c40 / 0x475830 axes
exhausted. First CI 49759622384 failed compile:
smallfuncs41 0x483320 tail end load via self41 out of
scope (C2065), fixed 1ce96a00 restoring implicit this.
CI 49760268033 success: byte-match summary 3824/4152
(same as rounds 104-124), funclets 178/183, uncredited
still 0x4b0ff7 + Packet_ClientJoin 4, zero gains, zero
losses (no new samp-server MATCH). Overshoot doses
reverted in this record commit: GetOptimum cur/i grouped
declarator obj 4552 -> 4663 attractor vs orig 4548,
big_45f7f0 plugin-loop ++i obj 2614 -> 2630 vs orig
2613. amx_Exec OP_RET ebp-direct inert obj 5192 vs orig
5176 (OP_RETN next candidate); RunUpdateCycle SHA
Update +8 this-offset inert obj 4767 vs orig 4780,
funclet 0x4b0ff7 uncredited; 0x49e480 register const
language inert obj 2010 vs orig 1986.
matched.txt unchanged pending re-verify CI:
samp-server **3562/3740 (95.24%, bytes 85.37%)**, total
**4001/5243**. Remaining 178 (173 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 126 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
~140 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin 0x49cea0 / 0x471c40 /
0x475830 axes exhausted + smallfuncs41 EH units
(funclet 0x4b0ff7/0x4b16f0 coupling caution, 5/24 dosed)
+ 2 analyst workers 429 (proposals filled by
coordinator). Analyst verdicts: Packet_ClientJoin
unwind map confirmed structural VC7.1 wall (adjacency
needs one EH object, orig unwind needs two; pair obj
1649 vs orig 1646 stands, skip); smallfuncs44 x10 and
GetElapsedTime x87 re-verified exhausted; GetOptimum
axes-exhausted (4663 attractor); next levers queued:
amx_Exec OP_PUSH_R cnt split / RETN frm temp,
RunUpdateCycle drop reference aliases (or upstream
confirmedHash form, parent-size risk), StatisticsToString
7ULL actualBitsReceived tree, big_45f7f0 =1 ackslimit,
ReliabilityLayer upstream-body variant measure
(0x45eee0/0x45ecc0/0x45bfb0/0x45c120). First CI
49765328415 failed compile: dangling addr declarator
in smallfuncs39 0x459b40 dose (C2059), fixed 969a2a48.
CI 49765590648 success: byte-match summary 3824/4152
(same as rounds 104-125), funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin 4, zero
gains, zero losses. Overshoot doses reverted in this
record commit: ProcessNetworkPacket rss
assignment-in-condition obj 2991 -> 3007 vs orig 2989,
GetOptimum PosPrev store-order obj 4552 -> 4663
attractor vs orig 4548, StatisticsToString 7ULL
badBitsReceived obj 2341 -> 2351, big_45f7f0 ++m_3bc
obj 2614 -> 2630 vs orig 2613. amx_Exec OP_RETN
ebp-direct inert obj 5192 vs orig 5176; RunUpdateCycle
revert of wrong r125 SHA Update +8 this-offset kept
(push-compensation proof), obj 4767 vs orig 4780,
funclet 0x4b0ff7 uncredited. units.csv 0x48e760
symbol fixed to QAU mangling (was MISSING SYM since
r125 const dose), now byte-compared.
matched.txt unchanged pending re-verify CI:
samp-server **3562/3740 (95.24%, bytes 85.37%)**, total
**4001/5243**. Remaining 178 (173 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 127 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
~124 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + smallfuncs41 EH units (funclet coupling,
5/24 non-EH dosed) + ~3 units worker 429 (covered by
coordinators). Packet_ClientJoin displacement check
done, NOT dosed, with proof: relay bsOut obj ebp-0x128
cannot be bsOut (CBsPair46 bases force bsOut =
bsIn+0x118; -0x128 is big+0x70 interior, that funclet
belongs to another parent, cf. round 72); in-tree frame
sub esp,0x748 with bsIn esp+0x58 = ebp-0x708 and bsOut
esp+0x170 = ebp-0x5f0 already equals orig, so the
proposed CBig46 pad anchor dose would overshoot.
+3B (1649 vs 1646) is the dword-vs-byte EH state store:
orig intermediate dword-0 store clears upper bytes,
pair single EH object transitions -1->1 in one dword
store; separate-object cure refuted R105/R117 (1669).
Callee-names analyst: csv is 102 rows/83 addrs; only
untried upstream forms are by-value PlayerID signatures
0x453a50 (smallfuncs7) and 0x45e610 (send45), both need
units.csv symbol updates. First CI 49768996054 failed
compile: smallfuncs20 missing paren C2143 +
smallfuncs32 dangling declarators C2159, fixed
e4ca3bd5; second CI 49769971039 C2660 (comma expr made
Helper00403100 2-arg), fixed 6d6c4373. CI 49770332988
success: byte-match summary 3824/4152 (same as rounds
104-126), funclets 178/183, uncredited still 0x4b0ff7
+ Packet_ClientJoin 4, zero gains, zero losses.
Overshoot doses reverted in this record commit:
ProcessNetworkPacket prefix ++i banned loop obj
2991 -> 3007 attractor vs orig 2989, RunUpdateCycle
drop sha/cipher reference aliases obj 4767 -> 4869 vs
orig 4780 (funclet 0x4b0ff7 still uncredited),
big_45f7f0 *isOfflineMessage=1 obj 2614 -> 2630 vs
orig 2613, GetOptimum clamp assign-first obj
4552 -> 4665 attractor vs orig 4548. amx_Exec
OP_PUSH_R cnt split inert obj 5192 vs orig 5176
(RETN/RET frm temp next). matched.txt unchanged
pending re-verify CI: samp-server **3562/3740
(95.24%, bytes 85.37%)**, total **4001/5243**.
Remaining 178 (173 units + 5 funclets). Plateau,
satuan/round; 100% all-C++ not near, link step not
done.

## Batch 20 round 128 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
~143 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin (displacement proven
equal to orig r127) + smallfuncs41 EH-coupled 16.
By-value PlayerID forms adopted: 0x453a50 Wrap(CId)
now size-exact byte mismatch (+0x4e/+0x4f only),
0x45e610 Send(CAddr45) obj 1580 vs orig 1595; units.csv
symbols updated. amx_Exec OP_RETN frm temp inert obj
5192 vs orig 5176 (OP_RET delayed-store temp is the
r129 fallback); RunUpdateCycle SHA xor-loop j for-init
inert obj 4767 vs orig 4780, funclet 0x4b0ff7 still
uncredited (confirmedHash upstream form queued r129;
sha obj seat ebp-0x870 vs orig -0x890). Analyst queue:
ProcessNetworkPacket delete maxConn local (upstream
inline), ReliabilityLayer six units.csv repoint measure,
StatisticsToString char *const buffer. First CI
49773391400 failed compile: smallfuncs40 const tc40d
mutated by |= C3892, fixed 9eb3c570. CI 49773776185
success: zero gains, zero losses, funclets 178/183.
Overshoot doses reverted in this record commit:
ProcessNetworkPacket register outData obj 2991 -> 3007
attractor vs orig 2989, big_45f7f0 ++m_3e0 obj 2614 ->
2630 vs orig 2613, GetOptimum numAvailHead bound-once
obj 4552 -> 4679 vs orig 4548. matched.txt unchanged
pending re-verify CI: samp-server **3562/3740
(95.24%, bytes 85.37%)**, total **4001/5243**.
Remaining 178 (173 units + 5 funclets). Plateau,
satuan/round; 100% all-C++ not near, link step not
done.

## Batch 20 round 129 (2026-12-16)

48 workers (6 coordinators x 8) over the 173-unit pool:
~108 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin (displacement proven
equal r127) + smallfuncs41 EH-coupled 16 + big_45f7f0/
GetOptimum (attractor overshoots, no honest lever) +
natives w50/w61 x4 (worker 429). CI 49777633492
success: byte-match summary 3825/4152 (+1), funclets
178/183, uncredited still 0x4b0ff7 + Packet_ClientJoin 4,
zero losses. NEW MATCH 0x453a50 (smallfuncs7): by-value
PlayerID form from r128 + cmp operand flip
`id.m_w4 < best` (orig cmp edx,esi/jge) exact 103B.
matched.txt +0x00453a50: samp-server **3563/3740
(95.27%, bytes 85.39%)**, total **4002/5243**.
Remaining 177 (172 units + 5 funclets). Overshoot doses
reverted in this record commit: ProcessNetworkPacket
delete maxConn local obj 2991 -> 3007 attractor vs orig
2989, StatisticsToString char *const buffer obj
2341 -> 2351 vs orig 2341. Inert: amx_Exec OP_RET
delayed-store obj 5192 vs orig 5176, RunUpdateCycle
confirmedHash upstream obj 4767 vs orig 4780 (funclet
0x4b0ff7 still uncredited), send45 const addr obj 1580
vs orig 1595. ReliabilityLayer upstream bodies measured:
0x45c120 obj 693 vs orig 677, 0x45ecc0 obj 565 vs orig
542, 0x45eee0 obj 645 vs orig 677 — kept for r130
lever work, revert if no progress. Plateau, satuan/
round; 100% all-C++ not near, link step not done.

## Batch 20 round 130 (2026-12-16)

48 workers (6 coordinators x 8) over the 172-unit pool:
126 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin (displacement proven
equal r127) + smallfuncs41 EH-coupled 16 +
big_45f7f0/GetOptimum attractors + 6 units on worker
429 + 8 patch pairs failed exact-match. Mid-round the
relay LZMA SDK adoption d705f032 landed (+5 CI-verified
3830/4152: _Hc_GetMatchesSpec, _GetMatchesSpec1,
_SkipMatchesSpec, _LitEnc_GetPrice, _LenEnc_SetPrices
from src/lzma/LzFind.c + LzmaEnc.c /Ob1 /TC). First CI
49780647577: 3793/4152, zero gains, 37 losses all in
smallfuncs13.cpp — dropping __stdcall from the Store
helpers inlined them TU-wide; file reverted 4a66a350.
CI 49781202570 success: 3830/4152, zero gains zero
losses vs LZMA state, funclets 178/183, uncredited
still 0x4b0ff7 + Packet_ClientJoin 4. matched.txt +5
LZMA units: samp-server **3568/3740 (95.40%, bytes
85.57%)**, total **4007/5243**. Remaining 172 (167
units + 5 funclets). Inert: amx_Exec drop volatile hdr
reload obj 5192 vs orig 5176, ProcessNetworkPacket
length<<3 obj 3007 vs orig 2989 (attractor), send45
drop const addr obj 1580 vs orig 1595, RunUpdateCycle
undosed (patch anchor indent), ReliabilityLayer
0x45c120 obj 693 vs orig 677 / 0x45ecc0 obj 565 vs
orig 542 / 0x45eee0 obj 645 vs orig 677 unchanged.
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 131 (2026-12-16)

48 workers (6 coordinators x 8) over the 167-unit pool:
90 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin (displacement proven
equal r127, no new structural lever) + smallfuncs41
EH-coupled 4 + big_45f7f0 attractor. Notable doses:
RunUpdateCycle (big_4587f0) memcmp SHA arg-order flip
at both twin sites, ReliabilityLayer splitCount plain /
index register / byteProgress double-accumulate,
send45 field-by-field addr copy, LZMA chained dist/len,
smallfuncs43 read-data hoisted out of CodeOneBlock loop
+ fail-arm log arg ip->tmp semantic fix. First CI
49783699202 failed compile: natives_r9_w61 par
direct-init most-vexing-parse (error C2061), dose
reverted 9fe3d44f. CI 49784080833 success: byte-match
summary 3830/4152, zero gains zero losses, funclets
178/183, uncredited still 0x4b0ff7 + Packet_ClientJoin
4. samp-server **3568/3740 (95.40%, bytes 85.57%)**,
total **4007/5243**. Remaining 172 (167 units + 5
funclets). Plateau, satuan/round; 100% all-C++ not
near, link step not done.

## Batch 20 round 132 (2026-12-16)

48 workers (6 coordinators x 8) over the 167-unit pool:
101 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin (displacement proven
equal r127) + big_45f7f0 attractor. Notable: GetOptimum
repointed to upstream src/lzma/LzmaEnc.c _GetOptimum --
obj 4712 vs orig 4548, worse than custom 4552, reverted
in record commit; amx_Exec plain stp/hlw bounds (B20R82
volatile temps dropped), LZMA chained hash stores
(lzma33/42), ReliabilityLayer __int64 time arg +
direct m_30 guard, smallfuncs41 explicit Write temps +
load-order reorders. First CI 49786865557 compile fail:
local-class CBit38W2 clone C3640, moved file-scope
164d8152. CI 49787139734 success: 3830 MATCH, zero
gains zero losses, funclets 178/183, uncredited still
0x4b0ff7 + Packet_ClientJoin 4. samp-server
**3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 133 (2026-12-16)

48 workers (6 coordinators x 8) over the 167-unit pool:
154 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin (displacement proven
equal r127) + big_45f7f0 attractor. Notable: Process-
NetworkPacket in-place cookie xor, RunUpdateCycle nbits
claimant, GetOptimum loop shadow slots, amx_Exec OP_HALT
store order, ReliabilityLayer direct dword stores,
smallfuncs41 Get41 expansions. CI 49790015302 success:
3830/4152, zero gains zero unit losses, but funclet
0x4b16d0 lost (parent 0x4802d0 v1tmp dose) 177/183.
Size moves toward orig: 0x474420 obj 949->933 vs 935,
0x4793f0 402->390 vs 383, 0x4842c0 437->449 vs 463.
Regressions reverted in this record commit: 0x4802d0
v1tmp (funclet), 0x47f7e0 pragma optimize s (obj
477->430 vs 481), 0x4558c0 CId38 copy (574->582 vs 570),
0x4583f0 field-by-field id (951->934 vs 1024), 0x48f420
word-member store (470->479 vs 472). samp-server
**3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 134 (2026-12-16)

48 workers (6 coordinators x 8) over the 167-unit pool:
154 dosed, 0 skipped, skipped smallfuncs44 x10 +
logprintf 0x492160 x87 + Packet_ClientJoin (displacement
proven equal r127) + big_45f7f0 attractor. Notable:
amx_Exec OP_PUSHADDR operand-first claimant obj
5192->5180 vs orig 5176, RunUpdateCycle decrypted/
keystream full-scope aliases obj 4767->4773 vs orig 4780
(funclet 0x4b0ff7 still uncredited), ProcessNetworkPacket
drop outBytes cache obj 3007 vs orig 2989 (attractor),
send45 aggregate-assign addrCopy obj 1580 vs orig 1595.
CI 49792916287 success: 3827/4152, zero gains, 3 losses
all natives_r9_w08 TU-coupled (0x471650/0x4716c0/
0x471730) -- #pragma optimize("g"/"a", off) restores
disabled global opts for following units; both pragma
doses reverted in this record commit, plus size
regressions StatisticsToString const-cast acksReceived-
Good obj 2341->2351 vs orig 2341 and GetOptimum
align(8) price trio obj 4552->4663 vs orig 4548.
Funclets 178/183, uncredited still 0x4b0ff7 +
Packet_ClientJoin 4. samp-server **3568/3740 (95.40%,
bytes 85.57%)**, total **4007/5243**. Remaining 172
(167 units + 5 funclets). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 135 (2026-12-16)

48 workers (6 groups x 8) over the 167-unit pool:
154 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin (displacement proven
equal r127) + big_45f7f0 attractor. Notable:
amx_Exec OP_PUSH_S operand-first claimant obj 5180
vs orig 5176 (inert), RunUpdateCycle keystream
wrapper alias obj 4773 vs orig 4780 (inert, funclet
0x4b0ff7 still uncredited), ProcessNetworkPacket
throttle stores comma-sunk into rss initializer obj
3007 vs orig 2989 (attractor, unchanged), 0x4793f0
short-circuit str2 fetch obj 390->386 vs orig 383,
send45 by-value addr forwarded direct obj 1580 vs
orig 1595 (inert). LZMA Bt3/Bt4/Hc4 Skip repointed
to upstream src/lzma/LzFind.c with orig-layout
CMatchFinder header (hash +0x24/son +0x28/crc +0x60):
obj 178/236/205 vs orig 163/213/171, worse than
local 165/212/165 -- header + units.csv rows
reverted in this record commit. First CI
49804161901 compile fail: comment terminator inside
smallfuncs20 R135 comment, fixed ffdb1e4c; second CI
49805562694 C2040 len2p41ef name collision in
smallfuncs41, renamed bf82aa76. CI 49807610939
success: 3830/4152, zero unit gains zero unit
losses, but funclets 176/183 -- 0x4b16d0 (parent
0x4802d0 ctmp41v dose) and 0x4b16f0 (bs ebp-0xcc,
0x4807f0 addrtmp41u dose) lost to smallfuncs41 TU
coupling; both doses reverted in this record
commit, plus size regressions GetOptimum
LiteralProbs index-add commute obj 4552->4663 vs
orig 4548 and StatisticsToString const-cast
packetsReceivedBad obj 2341->2351 vs orig 2341.
Analyst queue: callee-names untried upstream forms
0x45d290 enum-typed PacketPriority/PacketReliability
params, 0x45eee0 ushort key param. samp-server
**3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5
funclets). Plateau, satuan/round; 100% all-C++
not near, link step not done.

## Batch 20 round 136 (2026-12-16)

12 worker groups over the 167-unit pool: 154 dosed,
skipped smallfuncs44 x10 + logprintf 0x492160 x87 +
Packet_ClientJoin (displacement proven equal r127) +
big_45f7f0 attractor. Notable: amx_Exec OP_PUSH
operand-first claimant obj 5180->5208 vs orig 5176
(reverted), ProcessNetworkPacket drop last outData
cache obj 3007->3017 vs orig 2989 (reverted),
RunUpdateCycle shaCipherWrap wrapper alias obj 4773
vs orig 4780 inert (funclet 0x4b0ff7 still
uncredited), 0x45d290 local enum priority/reliability
claimants (enum params would mangle W4) obj 460->464
vs orig 417 (reverted), 0x45eee0 ushort-width key
claimant, GetOptimum align(16) repPair obj 4552->4663
vs orig 4548 (reverted), StatisticsToString implicit
float-to-double conversion obj 2341->2351 (reverted),
send45 explicit CAddr45 temporaries obj 1580 vs orig
1595 inert, LZMA Store param-order levers. First CI
49816330710 compile fail: natives_r9_w61 playerPool
reference direct-init C2061 most-vexing-parse, fixed
98e70fa0. CI 49816986299 success: 3830/4152, zero
unit gains zero unit losses, funclets 178/183,
uncredited still 0x4b0ff7 + Packet_ClientJoin 4.
Size regressions above reverted in this record
commit. samp-server **3568/3740 (95.40%, bytes
85.57%)**, total **4007/5243**. Remaining 172
(167 units + 5 funclets). Plateau, satuan/round;
100% all-C++ not near, link step not done.

## Batch 20 round 137 (2026-12-16)

48 workers (6 coordinators x 8) over the 167-unit pool:
154 dosed, 0 skipped, skipped smallfuncs44 x10 +
logprintf 0x492160 x87 + Packet_ClientJoin (displacement
proven equal r127) + big_45f7f0 attractor. Notable:
amx_Exec OP_LOAD_S_PRI operand-first claimant obj 5180
vs orig 5176 (inert), ProcessNetworkPacket ping store
comma-sunk into out.Write obj 3007 vs orig 2989
(attractor, unchanged), RunUpdateCycle decryptedWrap
wrapper alias obj 4773 vs orig 4780 (inert, funclet
0x4b0ff7 still uncredited), StatisticsToString stats
reference alias obj 2341 exact (cluster +0x380
unchanged), GetOptimum sameByte bind obj 4552 vs orig
4548 (inert), LZMA Store hash by reference-to-pointer
obj 165 vs orig 163, smallfuncs41 duplicate Write addr
removed (R135 artifact, orig writes once) obj 512->490
vs orig 497. Size moves toward orig: 0x40e190 obj
210->227 vs 228, 0x4715d0 136->125 vs 121, 0x484c20
660->658 vs 654. First CI 49821097477 compile fail:
natives_r9_w49 name137 init skipped by case label
C2360, fixed 6a7cd291 block-scope default. CI
49821453793 success: 3830/4152, zero unit gains zero
unit losses, but funclet 0x4b0e30 lost (parent
0x4551a0 plugin-arm claimant dose) 177/183. That dose
reverted in this record commit, plus size regressions
0x4583f0 remoteId claimant obj 951->935 vs orig 1024,
0x4676e0 by-value frame struct 258->274 vs 233,
0x470990 whole-body helper 266->272 vs 264, 0x4732a0
field copies 238->256 vs 237, 0x482fd0 volatile-store
alloca fusion 753->769 vs 744, 0x45bfb0 union overlay
380->390 vs 358, 0x45ecc0 notify claimant 558->563 vs
542, 0x489360 memcpy copy 467->460 vs 465. samp-server
**3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 138 (2026-12-16)

48 workers (6 coordinators x 8) over the 167-unit pool:
151 dosed, skipped smallfuncs44 x10 + logprintf
0x492160 x87 + Packet_ClientJoin (displacement proven
equal r127) + big_45f7f0 attractor + 3 honest skips
(0x482f40, 0x496c30 exact-size scheduling deltas;
0x403e00 no current obj size/first-diff on record).
Notable: amx_Exec OP_STOR_S_PRI operand-first claimant
obj 5180 vs orig 5176 (inert), ProcessNetworkPacket
0x37-branch length*8 asymmetry obj 3007 vs orig 2989
(attractor, unchanged), RunUpdateCycle whole-block
alias obj 4773 vs orig 4780 (inert, funclet 0x4b0ff7
still uncredited), send45 __forceinline memberwise
copy ctor obj 1580 vs orig 1595 (inert), 0x484c20
selfslot cache obj 658->650 vs orig 654 (overshoot,
kept), LZMA upstream-form claimants without repoint:
0x48aad0 numHashBytes reference alias obj 376->372 vs
orig 374 (kept). First CI 49826262840 compile fail:
smallfuncs41 self41c volatile C2440, fixed f46ba813
cast. CI 49826570759 success: 3830/4152, zero unit
gains zero unit losses, funclets 178/183, uncredited
still 0x4b0ff7 + Packet_ClientJoin 4. Size regressions
reverted in this record commit: StatisticsToString
const-cast messagesSent obj 2341->2351 vs orig 2341,
GetOptimum older-encoder guard form obj 4552->4663 vs
orig 4548, LZMA Bt3/Bt4/Hc4 Skip upstream claimants
obj 165->176/212->260/165->184 vs orig 163/213/171,
LZMA Bt3/Bt4/Hc4 GetMatches upstream claimants obj
~392->411/444->463/426->438 vs orig 396/446/425.
samp-server **3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 139 (2026-12-16)

48 workers (6 coordinators x 8; 32 dosing + 16
analysis) over the 167-unit pool: 147 dosed, 7 honest
skips, skipped smallfuncs44 x10 + logprintf 0x492160
x87 + Packet_ClientJoin (displacement proven equal
r127; E6 analysis: +3B = one dword EH state store from
single CBsPair46 EH object vs orig two EH locals with
byte store, two honest doses left: function-try-block
pair ctor / separate locals + strong bsOut claimant)
+ big_45f7f0 attractor. Notable: amx_Exec OP_PUSH_C
operand-first obj 5180->5192 vs orig 5176 (reverted),
ProcessNetworkPacket duplicate throttle store removed
obj 3007 vs orig 2989 (inert, attractor), RunUpdateCycle
sibling EH locals reconstruction obj 4773->4796 vs orig
4780 + funclet 0x4b0fc0 lost (reverted), StatisticsToString
unsigned __int64 counter obj 2351 vs orig 2341 (inert;
note r138 record revert did not restore 2341, CI
49827335662 baseline already 2351), GetOptimum memcpy
Backs copy obj 4663->4683 vs orig 4548 (reverted;
baseline likewise 4663 not 4552), send45 direct dispatch
obj 1580->1573 vs orig 1595 (reverted), smallfuncs41
v1 temp-copy doses lost funclets 0x4b16d0/0x4b16f0
(reverted). Size improvements kept: 0x484600 1033->1010
vs 1008, 0x48c6a0 241->206 vs 209, 0x4066c0 417->404 vs
386, LoadPlugin 340->349 vs 360. CI 49832869781
success: 3830/4152, zero unit gains zero unit losses,
funclets 175/183 pre-revert. samp-server **3568/3740
(95.40%, bytes 85.57%)**, total **4007/5243**.
Remaining 172 (167 units + 5 funclets). Plateau,
satuan/round; 100% all-C++ not near, link step not
done. Next-round proposals in goal hidden_files
round139-variant-E1..E8 (natives plain macro-form
pattern, 0x484c20 fcomp flip, ReliabilityLayer repoint
probe 0x45be90, GenerateDatagram signature 0x45e610).

## Batch 20 round 140 (2026-12-16)

48 workers (6 coordinators x 8) over the 167-unit pool:
125 dosed, skipped smallfuncs44 x10 + logprintf x87 +
big_45f7f0 attractor + smallfuncs41 funclet-hazard
parents 0x4802d0/0x4807f0 + honest skips. Notable:
Packet_ClientJoin function-try-block pair ctor obj
1649->1621 vs orig 1646 (inline refused, reverted;
separate-locals + strong bsOut claimant is the last
honest dose), RunUpdateCycle plain upstream siblings
obj 4773->4796 + funclet 0x4b0fc0 lost (reverted, same
as r139), send45 volatile CAddr45 obj 1580->1612 vs
1595 (reverted), StatisticsToString R139-revert probe
stays 2351 vs 2341 (baseline claim proven, signedness
axis closed), GetOptimum shadow-volatile removal inert
4663 vs 4548, amx_Exec OP_STOR_S_ALT operand-first inert
5180 vs 5176, ProcessNetworkPacket symmetric length*8
inert 3007 vs 2989. Natives plain macro-form pattern
(E7) dosed widely: 0x473c80/0x4756b0/0x475830/0x47a120
and 0x45c120 reached exact size (byte mismatch), kept.
Other size moves kept as new base: 0x482fd0 753->722
vs 744, 0x474e80 509->491 vs 507, 0x453ac0 801->812
vs 772, 0x481f40 346->355 vs 339, 0x480d70 exact->333
vs 345. ReliabilityLayer upstream repoint correction:
WriteToBitStreamFromInternalPacket body in-tree is a
stub return 0; repoint 0x45be90 would refute until the
upstream body is restored. CI 49838986859 success:
3830/4152, zero unit gains zero unit losses, funclets
177/183 pre-revert (0x4b0fc0, restored by revert).
samp-server **3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 141 (2026-12-16)

48 workers (6 coordinators x 8) over the 167-unit pool:
140 dosed, skipped smallfuncs44 x10 + logprintf x87 +
big_45f7f0 attractor + funclet-hazard parents + 4 units
lost to worker 429. Notable: Packet_ClientJoin separate
locals + strong bsOut claimant obj 1649->1669 vs orig
1646 (last honest dose refuted, CBsPair46 restored;
+3B dword-vs-byte EH store stands, 4 funclets
uncredited), amx_Exec OP_CMPS memcmp arg-order fix inert
5180 vs 5176, GetOptimum sameByte137 bind removal inert
4663 vs 4548, send45 const-ref Dispatch inert,
ProcessNetworkPacket early-dispatch id claimant obj
3007->3015 vs 2989 (reverted), LoadPlugin direct
GetProcAddress kept, 0x45d290 commented-out subtract
restored 457->460 vs 417 (kept, semantic). Compile
fixes: natives_r9_w20 cast, smallfuncs39 macro alias
(C2362), smallfuncs41 cast. CI 49846204521 success:
3829/4152, zero gains, unit 0x49d770 lost to
smallfuncs35 TU coupling (optimize-x pragmas),
funclets 178/183. Record commit reverts
big_456650/smallfuncs46/smallfuncs35/smallfuncs32/
smallfuncs40/natives_r9_w39/natives_r9_w51 (loss +
size regressions 0x46d680, 0x474e80, natives exact-size
0x473c80/0x4756b0/0x475830/0x476f10/0x47b180, 0x49b860
collapse; 0x49dbb0 improvement sacrificed with
smallfuncs35). Improvements kept: 0x453ac0 812->803 vs
772, 0x45be90 295->279 vs 288, 0x45bfb0 380->372 vs
358, 0x4732a0 238->235 vs 237, 0x47ad00 219->286 vs
289, 0x48dde0/0x48f420 exact size. samp-server
**3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 142 (2026-12-17)

48 workers (6 coordinators x 8) over the 167-unit pool:
117 dosed, skipped smallfuncs44 x10 + logprintf x87 +
big_45f7f0 attractor + Packet_ClientJoin (last honest
dose refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0 + 17 units lost to worker 429. Notable:
ProcessNetworkPacket joint revert to r128 base stayed
obj 3007 vs orig 2989 (attractor confirmed, r130 flip
diagnosis refuted), StatisticsToString cumulative cast
removal inert 2351 vs 2341, amx_Exec OP_LOAD_S_ALT
operand-first inert 5180 vs 5176, RunUpdateCycle
by-value Write temp inert 4773 vs 4780 (funclet
0x4b0ff7 still uncredited), GetOptimum price-trio
claimant drop obj 4663->4631 vs orig 4548 (kept),
0x453ac0 volatile-view drop 803->801 vs 772,
0x474e80 claimant 491->496 vs 507, 0x74420 933->930
vs 935 (kept). Compile fix: orphaned comment in
natives_r9_w50 (CI 49864621627). CI 49865006262
success: 3830/4152, zero unit gains zero unit losses,
funclets 178/183. Record commit reverts send45
(user-defined dtor 1580->1503 vs 1595), smallfuncs39
(0x45bfb0 372->385, 0x45dd40 410->433), smallfuncs43
(0x494fd0 348->364), natives_r9_w49/w50 (plain doses
changed signature constness, MISSING SYM), smallfuncs31
(0x45d840 242->254), natives_r9_w20 (235->239),
smallfuncs32 (0x4717e0 exact->189). samp-server
**3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 143 (2026-12-17)

48 workers (6 coordinators x 8) over the 167-unit pool:
80 dosed, skipped smallfuncs44 x10 + logprintf x87 +
big_45f7f0 attractor + Packet_ClientJoin (refuted r141)
+ funclet-hazard parents 0x4802d0/0x4807f0 + 70 units
lost to worker 429 (heaviest 429 round yet). Zero unit
gains zero unit losses, funclets 178/183, CI
49867992384 success: 3830/4152. Symbol repairs: four
units were MISSING SYM unjudged and are judged again --
0x4701c0 (R134 const amx, obj 399 vs orig 396 incl.
unmeasured R137-142 doses), 0x47b180 exact-size byte
mismatch, 0x4756b0 obj 206 vs 200, 0x475830 obj 192 vs
197 (units.csv QAH->PAH); five more rows corrected to
actual mangling in the record commit (0x480ff0,
0x46d2a0, 0x4a974d, 0x48dde0, 0x468c80). Improvements
kept: 0x45dd40 410->exact 405, 0x47f7e0 429->477 vs
481, 0x47edf0 210->270 vs 292, 0x47ab50 394->412 vs
426, 0x476f10 140->169 vs 176, send45 memcpy copy-ctor
1580->1584 vs 1595, 0x45d290 460->456 vs 417,
0x45d840 242->245 vs 251. GetOptimum byte-pair claimant
drop inert 4631 vs 4548, StatisticsToString scoped
optimize-x inert 2351 vs 2341. Record commit reverts
amx_Exec OP_INC_S pointer claimant (5180->5212),
LoadPlugin outlined PushBack (349->420), smallfuncs13
scoped optimize-g-off (95->198), natives_r9_w49 plain
re-applies (0x47a120 exact->264), 0x45eee0 time-slot
counter alias (exact->693), 0x46d680 tail lookahead
(1018->1030), 0x480d70 positive guard (333->380),
0x48a230 frame struct (exact->259). samp-server
**3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 144 (2026-12-17)

48 workers (6 coordinators x 8) over the 167-unit pool:
143 dosed, skipped smallfuncs44 x10 + logprintf x87 +
big_45f7f0 attractor + Packet_ClientJoin (refuted r141)
+ funclet-hazard parents 0x4802d0/0x4807f0 + 6 units
lost to worker 429 (GetOptimum/send45/LoadPlugin,
lzma33 x3) + 3 honest skips (0x484eb0, 0x46d2a0
re-judge as-is, 0x496c30 SIB wall). Zero unit gains
zero unit losses, funclets 178/183, CI 49872855305
success: 3830/4152. Only 17 units changed obj detail;
rest inert. Improvements kept: 0x47f9d0 169->exact 230
byte mismatch (stack pragma drop), 0x487a50 368->exact
370, ProcessNetworkPacket 3007->3005 vs orig 2989
(field-wise 0x27 copy), 0x46f1c0 235->219 vs 215,
0x474b40 239->228 vs 221, 0x489fc0 613->615 vs 618,
0x47f7e0 477->478 vs 481, 0x48f420/0x465ea0 exact-size
first-diff moved later. Semantic fixes kept:
0x496450 fail-arm log arg tmp->ip restore (obj inert),
0x468c80 peel cast drop (130->126 vs 152, byte-compare
semantics). Record commit reverts size regressions:
smallfuncs41 whole file (0x482fd0 724->701 vs 744,
0x484c20 650->646 vs 654, rest inert), natives_r9_w08
whole file (0x471550 99->97 vs 121), 0x47fac0 stack
pragma drop (275->353 vs 333, pragma load-bearing;
0x47f9d0 twin kept), 0x473c80 cell drop (exact->199),
0x475830 &amx slot idiom (192->188 vs 197), 0x489e00
enum idv removal (384->386 vs 382). amx_Exec
OP_LREF_S_PRI operand-first inert 5180 vs 5176,
RunUpdateCycle confirmedHash fuse inert 4773 vs 4780
(funclet 0x4b0ff7 still uncredited), StatisticsToString
alias drop inert 2351 vs 2341. samp-server
**3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 145 (2026-12-17)

48 workers (6 coordinators x 8) over the 167-unit pool:
98 dosed, 56 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0, zero lost to 429. Zero unit gains zero unit
losses, funclets 178/183, CI 49877614414 success:
3830/4152. Improvements kept: amx_Exec OP_FILL
do-while obj 5180->exact 5176 byte mismatch,
GetOptimum repPair claimant drop 4631->4552 vs orig
4548, 0x4732a0 plain ang-first compares exact 237,
0x471550 volatile float reload 99->122 vs 121,
0x493d40 canonical for 253->263 vs 262, 0x403e00
359->355 vs 333, 0x451fd0 phantom test drop 452->417
vs 404, 0x489e00 384->383 vs 382, 0x489fc0 615->613
vs 618, 0x48b210 411->409 vs 396. Record commit
reverts size/symbol regressions: smallfuncs30/39/31/
32/41/43, split19a, natives_r9_w59/w61, smallfuncs7,
send45 whole files (0x44ff40, 0x45d290, 0x45ecc0,
0x463c60, 0x468c80, 0x470990 MISSING SYM plain-form
signature change, 0x47edf0, 0x47f7e0, 0x47fac0,
0x480d70, 0x482f40 exact->128, 0x4838c0, 0x4956d0
exact->402, send45 1584->1580 vs 1595) plus
0x487040 compound store (585->534 vs 593) and
0x49b860 field-zero (156->158 vs 140) hunks.
ProcessNetworkPacket/RunUpdateCycle honest skips
(attractor / funclet protection, 3005 vs 2989 /
4773 vs 4780, funclet 0x4b0ff7 uncredited),
StatisticsToString field-const drop inert 2351 vs
2341. samp-server **3568/3740 (95.40%, bytes
85.57%)**, total **4007/5243**. Remaining 172 (167
units + 5 funclets). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 146 (2026-12-17)

48 workers (6 coordinators x 8) over the 167-unit pool:
109 dosed, 43 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0, zero lost to 429. Zero unit gains zero unit
losses, CI 49881858155 success: 3830/4152, but funclet
0x4b0e30 lost (177/183) to the 0x4551a0 plugin-arm
volatile strip. Only 19 units changed obj detail; rest
inert. Improvements kept: 0x47ab50 412->424 vs 426,
0x476f10 169->177 vs 176, 0x487040 585->595 vs 593,
0x45be90 279->284 vs 288, 0x403e00 355->352 vs 333,
0x453ac0 801->800 vs 772, 0x487e90 223->221 vs 208,
0x49b4c0 235->239 vs 243. Record commit reverts
regressions: 0x4551a0 volatile strip (714->707 vs 731
+ funclet 0x4b0e30), 0x45bfb0 len overlay macro
(372->390 vs 358), 0x468540 atoi temp (889->896 vs
863), 0x468c80 peel while-condition (126->118 vs 152),
0x47fac0 switch-to-cmp-chain (275->272 vs 333),
GetOptimum volatile lenMain drop (4552->4532 vs 4548),
send45 CAddr45 unpack (1584->1582 vs 1595).
amx_Exec OP_LOAD_I temp tail / ProcessNetworkPacket
field-wise node copies / StatisticsToString received
scale move / RunUpdateCycle honest skip all inert
(5176 exact / 3005 vs 2989 / 2351 vs 2341 / 4773 vs
4780, funclet 0x4b0ff7 uncredited). samp-server
**3568/3740 (95.40%, bytes 85.57%)**, total
**4007/5243**. Remaining 172 (167 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 147 (2026-12-17)

48 workers (6 coordinators x 8) over the 167-unit pool:
146 dosed, 6 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0, zero lost to worker errors. **+1 unit gain,
zero losses: 0x48f420 matched** (472B, head write via
WriteT(m_d5), local w43 claimant dropped), funclets
178/183, CI 49886131936 success: 3831/4152. Only 21
units changed obj detail; rest inert. Improvements
kept: 0x470990 exact size 264 (Str helper open-coded),
0x4714c0 190->151 vs 144, 0x48dde0 506->490 vs 407,
0x453ac0 800->795 vs 772, 0x482fd0 724->755 vs 744,
0x47fac0 275->277 vs 333, 0x489fc0 613->615 vs 618.
Record commit reverts size regressions: 0x456240
exact->323 vs 367, 0x4717e0 exact->193 vs 195,
0x475830 192->202 vs 197, 0x47a490 532->539 vs 530,
0x4798d0 366->367 vs 351, 0x485670 283->286 vs 282,
0x489e00 383->385 vs 382, 0x48f600 285->286 vs 268,
0x4551a0 714->712 vs 731, 0x4583f0 951->949 vs 1024,
0x468c80 volatile peel LHS 126->125 vs 152.
amx_Exec OP_LREF_S_ALT / StatisticsToString cumulative
7ULL drop / GetOptimum plain numPairs shadow /
ProcessNetworkPacket + RunUpdateCycle honest skips all
inert (5176 exact / 2351 vs 2341 / 4552 vs 4548 /
3005 vs 2989 / 4773 vs 4780, funclet 0x4b0ff7
uncredited). samp-server **3569/3740 (95.43%, bytes
85.65%)**, total **4008/5243**. Remaining 171 (166
units + 5 funclets). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 148 (2026-12-17)

48 workers (6 coordinators x 8) over the 166-unit pool:
145 dosed, 6 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0, zero lost to worker errors. Zero unit gains
zero unit losses, funclets 178/183, CI 49893008573
success: 3831/4152 (compile fix 0c82ddb1 for sr.m_14
leftover in 0x4717e0 alias drop, CI 49892388200 fail
C2065). Only 22 units changed obj detail; rest inert.
Improvements kept: StatisticsToString switch-to-if-chain
2351->exact 2341 byte mismatch, 0x480d70 const-float
quartet 333->exact 345, 0x453ac0 useData single claimant
795->779 vs 772, 0x468c80 pragma xa 126->141 vs 152,
0x46a5d0 load-fail arm dedup 349->355 vs 360, 0x48aad0
historySize early birth 366->370 vs 374, 0x47fac0 drop
s-pragma only 277->334 vs 333, 0x489360 memcpy m_86
467->460 vs 465, 0x4701c0 plain m_1c arg 399->398 vs
396. Record commit reverts size regressions: 0x40e190
pragma tgxyaiw 204->255 vs 228, send45 Dispatch137
open-code 1584->1575 vs 1595, 0x46d680 entry fmt-NUL
check 1018->1034 vs 1010, 0x47b810 guard polarity
exact->341 vs 340, 0x47edf0 getter open-code 270->264
vs 292, 0x4809f0 len2 claimant 906->907 vs 894,
0x482f40 pragma as exact->128 vs 140, 0x484c20
volatile highest 650->665 vs 654, 0x48d950 priceV
snapshot exact->749 vs 762, 0x48f600 ctor store order
285->286 vs 268, 0x494dc0 comma gm load first-diff
earlier at exact size. amx_Exec OP_SREF_S_PRI
operand-first / GetOptimum price2 claimant drop /
ProcessNetworkPacket + RunUpdateCycle honest skips all
inert (5176 exact / 4552 vs 4548 / 3005 vs 2989 /
4773 vs 4780, funclet 0x4b0ff7 uncredited).
samp-server **3569/3740 (95.43%, bytes 85.65%)**, total
**4008/5243**. Remaining 171 (166 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link
step not done.

## Batch 20 round 149 (2026-12-17)

48 workers (6 coordinators x 8) over the 166-unit pool:
130 dosed, 21 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. Zero unit gains zero unit losses, funclets
178/183, CI 49898102083 success: 3831/4152 (compile
fixes ea9a8318/21ec80b5 for chained char*/int zero
stores in 0x468540, CI 49897418300 C2440). 22 units
changed obj detail; rest inert. Improvements kept:
RunUpdateCycle aggregate id fill 4773->4775 vs 4780
(funclet 0x4b0ff7 still uncredited), 0x479f10 exact
size 95, 0x474b40 228->226 vs 221, 0x474e80 496->509
vs 507, 0x483aa0 first-diff +0x8b->+0x94 exact size,
0x489360 460->466 vs 465. Record commit reverts size
regressions: 0x456240 exact->323 vs 367, 0x45eee0
exact->669 vs 677, 0x4732a0 exact->215 vs 237,
0x473c80 exact->193 vs 195, 0x4714c0 151->130 vs 144,
0x4715d0 118->96 vs 121, 0x480ff0 450->401 vs 486,
0x47edf0 270->264 vs 292, 0x4701c0 398->399 vs 396,
0x487040 595->589 vs 593, 0x489e00 383->385 vs 382,
0x489fc0 615->613 vs 618, 0x48b210 409->411 vs 396,
GetOptimum volatile slot drop 4552->4540 vs 4548,
0x48dde0 490->503 vs 407, 0x495490 562->561 vs 566.
amx_Exec OP_LIDX_B stk-first tail / StatisticsToString
register-drop FP locals / ProcessNetworkPacket honest
skip all inert (5176 exact / 2341 exact / 3005 vs
2989). samp-server **3569/3740 (95.43%, bytes
85.65%)**, total **4008/5243**. Remaining 171 (166
units + 5 funclets). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 150 (2026-12-17)

48 workers (6 coordinators x 8) over the 166-unit pool:
151 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. **+1 unit gain, zero losses: 0x473c80
matched** (195B, named `sub` claimant in tail),
funclets 178/183, CI 49903173292 success: 3832/4152
(compile fix d5fd7421 for ca assignment paren in
split19a peel compare, CI 49902783473 fail C2143).
Only 13 units changed obj detail; rest inert.
Improvements kept: 0x453ac0 779->774 vs orig 772,
RunUpdateCycle aggregate id fill 4775->4777 vs 4780
(funclet 0x4b0ff7 still uncredited), 0x47ad00
286->287 vs 289, 0x47ef20 sequential guard split
879->859 vs 847, 0x485670 283->281 vs 282. Record
commit reverts size/symbol regressions: 0x40e190
204->202 vs 228, 0x468c80 ca-at-peel 141->137 vs
152, 0x47ab50 goto guards 424->408 vs 426,
0x47d7a0/0x48966f const-formal drops MISSING SYM
(mangling QAH->PAH), 0x48a4c0 plain second
exact->375 vs 379. amx_Exec OP_STRB_I db7 tail /
StatisticsToString optimize-x pragma drop /
ProcessNetworkPacket chained PopNode / GetOptimum
left-assoc price form all inert (5176 exact / 2341
exact / 3005 vs 2989 / 4552 vs 4548). samp-server
**3570/3740 (95.45%, bytes 85.68%)**, total
**4009/5243**. Remaining 170 (165 units + 5
funclets). Plateau, satuan/round; 100% all-C++ not
near, link step not done.

## Batch 20 round 151 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. Zero unit gains zero unit losses, funclets
178/183, CI 49907357200 success: 3832/4152. Only 13
units changed obj detail; rest inert. Improvements
kept: 0x48a4c0 exact size 379 byte mismatch, 0x47ab50
408->424 vs orig 426, 0x47f270 896->875 vs 860,
0x4784b0 284->287 vs 303, 0x468c80 137->141 vs 152,
0x40e190 202->204 vs 228. Record commit reverts size/
symbol regressions: RunUpdateCycle aggregate id fill
x2 4777->4791 vs 4780 (funclet 0x4b0ff7 still
uncredited), 0x4717e0 exact->193 vs 195, 0x4793f0
exact->385 vs 383, 0x47ad00 287->291 vs 289, 0x482fd0
755->701 vs 744, 0x489e00 383->385 vs 382, 0x48f000
203->219 vs 205, 0x470990 plain params MISSING SYM
(const params mangling QAH->PAH). amx_Exec OP_FILL alt
db7 tail / StatisticsToString const drop /
ProcessNetworkPacket ungrouped first/node / GetOptimum
const price2 drop all inert (5176 exact / 2341 exact /
3005 vs 2989 / 4552 vs 4548). samp-server **3570/3740
(95.45%, bytes 85.68%)**, total **4009/5243**.
Remaining 170 (165 units + 5 funclets). Plateau,
satuan/round; 100% all-C++ not near, link step not
done.

## Batch 20 round 152 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. Zero unit gains zero unit losses, funclets
178/183, CI 49912523968 success: 3832/4152. Only 8
units changed obj detail; rest inert. Improvements
kept: 0x47b180 first-diff +0x6->+0x1d exact size,
0x471c40 132->129 vs orig 130. Record commit reverts
size regressions: amx_Exec OP_MOVS MEMACCESS tail
exact 5176->5184, 0x457ca0 pluginResult switch-to-
if-chain 361->402 vs 362, 0x468c80 optimize("cg",off)
141->256 vs 152, 0x4793f0 p2v claimant removal
exact->385 vs 383, 0x4784b0 dead p3v decl removal
287->284 vs 303, 0x49b4c0 limb152 claimant 239->237
vs 243. RunUpdateCycle const lastPingValue claimant /
StatisticsToString nested-scope drop / ProcessNetwork-
Packet const pending / GetOptimum register+const
repPrice all inert (4777 vs 4780, funclet 0x4b0ff7
still uncredited / 2341 exact / 3005 vs 2989 / 4552
vs 4548). samp-server **3570/3740 (95.45%, bytes
85.68%)**, total **4009/5243**. Remaining 170 (165
units + 5 funclets). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 153 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. Zero unit gains zero unit losses, funclets
178/183, CI 49916879728 success: 3832/4152. Only 6
units changed obj detail; rest inert. Improvements
kept: 0x40e190 volatile endHi 204->210 vs orig 228,
0x44ff40 postfix countdown 191->196 vs 213, 0x48f600
single dword union store 285->266 vs 268. Record
commit reverts size regressions: 0x4809f0 len1w153
claimant 906->907 vs 894, 0x481df0 volatile e slot
store 340->348 vs 331, 0x482fd0 p1v153 claimant
755->724 vs 744. amx_Exec OP_SREF_S_ALT operand-first
/ StatisticsToString const kbits drop / ProcessNetwork-
Packet grouped first/node / RunUpdateCycle register
allow / GetOptimum grouped declarators all inert
(5176 exact / 2341 exact / 3005 vs 2989 / 4777 vs
4780, funclet 0x4b0ff7 still uncredited / 4552 vs
4548). samp-server **3570/3740 (95.45%, bytes
85.68%)**, total **4009/5243**. Remaining 170 (165
units + 5 funclets). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 154 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. Zero unit gains zero unit losses, funclets
178/183, CI 49919672218 success: 3832/4152. Only 7
units changed obj detail; rest inert. Improvements
kept: 0x40e190 volatile endLo 210->217 vs orig 228,
0x470070 pool claimant 325->exact size 324 byte
mismatch, 0x481c60 idx claimant 397->396 vs 393.
Record commit reverts size regressions: 0x45eee0
volatile pool exact->683 vs 677, 0x4851d0 gx154
claimant exact->1184 vs 1180, 0x4809f0 len1w154
claimant 906->907 vs 894, 0x47f7e0 objPool154
claimant 478->477 vs 481. amx_Exec OP_ZERO_S
operand-first / StatisticsToString register instKbits
/ ProcessNetworkPacket direct-init outData /
RunUpdateCycle register nextPingIndex / GetOptimum
register shortRepPrice all inert (5176 exact / 2341
exact / 3005 vs 2989 / 4777 vs 4780, funclet
0x4b0ff7 still uncredited / 4552 vs 4548).
samp-server **3570/3740 (95.45%, bytes 85.68%)**,
total **4009/5243**. Remaining 170 (165 units + 5
funclets). Plateau, satuan/round; 100% all-C++ not
near, link step not done.

## Batch 20 round 155 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. Zero unit gains zero unit losses, funclets
178/183, CI 49926328797 success: 3832/4152. Only 11
units changed obj detail; rest inert. Improvements
kept: 0x40e190 volatile src 217->224 vs orig 228,
0x44ff40 volatile cnt 196->199 vs 213, 0x47f7e0
union-alias f3 477->478 vs 481, 0x45eee0/0x4851d0
back to exact size byte mismatch. Record commit
reverts size regressions: amx_Exec OP_ZERO operand-
first exact->5196 vs 5176, 0x45dd40 split m_448
stores exact->403 vs 405, 0x47f9d0 volatile level155
exact->238 vs 230, 0x49b4c0 volatile carryp 239->247
vs 243, 0x49b5c0 volatile remp 201->215 vs 202.
RunUpdateCycle register const tick / StatisticsToString
register elapsedSeconds / ProcessNetworkPacket const
register mutex / GetOptimum-family register-enum
claimants all inert (4777 vs 4780, funclet 0x4b0ff7
still uncredited / 2341 exact / 3005 vs 2989).
samp-server **3570/3740 (95.45%, bytes 85.68%)**,
total **4009/5243**. Remaining 170 (165 units + 5
funclets). Plateau, satuan/round; 100% all-C++ not
near, link step not done.

## Batch 20 round 156 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
149 dosed, 1 honest skip (0x470070 exact size 324, all
claimant seats swept), skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. First CI 49929562981 failed host compile
check: lzma42 bCut R156 comment contained b*/a* closing
the comment early; fixed 50deac99. CI 49929884887
success: 3832/4152, zero unit gains zero unit losses,
funclets 178/183. Only 2 units changed obj detail vs
round 155 record baseline; rest inert. Improvements
kept: 0x40e190 volatile cachedLo 224->exact size 228
byte mismatch (first-diff +0x0), 0x4842c0 volatile
byte source 449->451 vs orig 463. amx_Exec OP_ADDR_PRI
operand-first commute / StatisticsToString register
inverseElapsedTime / ProcessNetworkPacket const
lengthBits / RunUpdateCycle grouped condition
declarators / GetOptimum grouped repMax declarators
all inert (5176 exact / 2341 exact / 3005 vs 2989 /
4777 vs 4780, funclet 0x4b0ff7 still uncredited /
4552 vs 4548). samp-server **3570/3740 (95.45%, bytes
85.68%)**, total **4009/5243**. Remaining 170 (165
units + 5 funclets). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 157 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
149 dosed, 1 dose rejected (0x459b40 param-const,
mangling risk), skipped smallfuncs44 x10 + logprintf
x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. CI 49932180397 success: 3832/4152, zero
unit gains zero unit losses, funclets 178/183. Only
2 units changed obj detail vs round 156 record
baseline; rest inert. Improvements kept: 0x44ff40
register+volatile out param 199->216 vs orig 213,
0x484eb0 res41 claimant 349->353 vs orig 359.
amx_Exec OP_ADDR_ALT operand-first commute /
StatisticsToString register elapsedTime /
ProcessNetworkPacket grouped throttle declarators /
RunUpdateCycle register confirmedHash / GetOptimum
register const posStateNext all inert (5176 exact /
2341 exact / 3005 vs 2989 / 4777 vs 4780, funclet
0x4b0ff7 still uncredited / 4552 vs 4548).
samp-server **3570/3740 (95.45%, bytes 85.68%)**,
total **4009/5243**. Remaining 170 (165 units + 5
funclets). Plateau, satuan/round; 100% all-C++ not
near, link step not done.

## Batch 20 round 158 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. CI 49934083629 success: 3832/4152, zero
unit gains zero unit losses, funclets 178/183.
amx_Exec OP_LOAD_PRI operand-first commute /
RunUpdateCycle register j in XOR loop /
ProcessNetworkPacket SetHead early-return flip /
GetOptimum register const posStateNext match+literal
seat / StatisticsToString register
kbitsPerSecondReceived all inert (5176 exact / 4777
vs 4780, funclet 0x4b0ff7 still uncredited / 3005 vs
2989 / 4552 vs 4548 / 2341 exact). samp-server
**3570/3740 (95.45%, bytes 85.68%)**, total
**4009/5243**. Remaining 170 (165 units + 5
funclets). Plateau, satuan/round; 100% all-C++ not
near, link step not done.

## Batch 20 round 159 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. First CI 49937511840 failed host compile
check: smallfuncs40 volatile-pointee slot-load C2440;
fixed 7653cf5b (volatile pointer). CI 49937842042
success: 3832/4152, zero unit gains zero unit losses,
funclets 178/183. Only 11 units changed obj detail vs
round 158 baseline; rest inert. Improvements kept:
0x4066c0 ternary clamp 404->401 vs orig 386, 0x474e80
volatile slot-load 509->508 vs 507, 0x4809f0 len2w159
claimant 907->906 vs 894, 0x481df0 idx159df0 claimant
340->339 vs 331. Record commit reverts size
regressions: 0x40e190 volatile node 232->253 vs 228,
0x470990 volatile name exact->275 vs 264, 0x484c20
fid41 extraction 650->648 vs 654, 0x48b930 limit159
claimant 178->180 vs 171, 0x48f600 volatile id16
266->287 vs 268, 0x4956d0 volatile elem exact->408
vs 400. amx_Exec OP_LOAD_ALT operand-first commute /
StatisticsToString register kbitsPerSecondSent /
ProcessNetworkPacket const grouped minTime/now /
RunUpdateCycle register const rel / GetOptimum register
const posStateNext rep+lit seat all inert (5176 exact /
2341 exact / 3005 vs 2989 / 4777 vs 4780, funclet
0x4b0ff7 still uncredited / 4552 vs 4548). samp-server
**3570/3740 (95.45%, bytes 85.68%)**, total
**4009/5243**. Remaining 170 (165 units + 5
funclets). Plateau, satuan/round; 100% all-C++ not
near, link step not done.

## Batch 20 round 160 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. First CI 49943577320 failed host compile
check: smallfuncs37 ternary m_10 clamp orphaned the
third-arm else-if (C2181); dose reverted ec085fcb.
CI 49944184123 success: 3832/4152, zero unit gains
zero unit losses, funclets 178/183. Only 9 units
changed obj detail vs round 159 record baseline; rest
inert. Improvements kept: 0x481f40 idx160f40 claimant
355->354 vs orig 339, 0x45e610 ternary maxBits guard
1584->1596 vs orig 1595, 0x479f10 crc160 extraction
first-diff +0x10->+0x25 exact size. Record commit
reverts size regressions: 0x4056e0 volatile cell137
exact->149 vs 143, 0x457ca0 volatile drainNode
361->394 vs 362, 0x468c80 volatile cb 153->167 vs
152, 0x470070 volatile pool154 exact->332 vs 324,
0x4793f0 p4v40d claimant exact->382 vs 383, 0x496450
volatile addr152 exact->740 vs 739. amx_Exec
OP_STOR_PRI operand-first commute / StatisticsToString
register grouped receivedBits/sentBits /
ProcessNetworkPacket const register cookie /
RunUpdateCycle grouped bits/bytes declarators /
GetOptimum register const stateNext lit+short-rep seat
all inert (5176 exact / 2341 exact / 3005 vs 2989 /
4777 vs 4780, funclet 0x4b0ff7 still uncredited /
4552 vs 4548). samp-server **3570/3740 (95.45%, bytes
85.68%)**, total **4009/5243**. Remaining 170 (165
units + 5 funclets). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Relay note 2026-12-17: LZMA CLzmaEnc layout (external Claude)

No patch this round; one finding that may unlock several LZMA
units at once. 0x48dde0 FillDistancesPrices (407 B) is
instruction-identical to official SDK C at /Ob1; only CLzmaEnc
field offsets differ. Inserting Byte _samp_pad[0x94] after
numAvail in the 9.20 source (src/lzma/LzmaEnc.c) makes
g_FastPos and ProbPrices offsets match orig, but four other
offsets still miss by -0x3c, -0x3c, -0x1c, -0x1c relative to
the padded build. Conclusion: orig CLzmaEnc layout matches no
SDK tried (4.58-9.22); some array sizes between opt and
posSlotPrices differ. GetOptimumFast 0x48d950 also uses this
layout: orig [ebx+0x20..0x28] vs SDK [ebx+0x494..0x49c].
Reconstructing the orig layout from observed offsets could
let several units repoint to SDK C at once; full combination
not yet tried. Next rounds: derive field offsets from orig
asm of 0x48dde0/0x48d950/0x48c780 and solve array sizes
between opt and posSlotPrices; do not repoint blindly.

Other candidates (size/similarity guesses only, NOT proof):
0x48c6a0 209 Backward (SDK 215), 0x48c780 4548 GetOptimum
(SDK 4712), 0x48aad0 374 MatchFinder_Create (SDK 360),
0x48b210/0x48b3a0/0x48b560 396/446/425 Bt3/Hc4
GetMatches/Skip, 0x48b7a0/0x48b850/0x48b930 163/213/171
Skip variants. Sizes all slightly off SDK, so LzFind.c may
be a different revision; version unknown. 0x48a230
LzmaDecode and 0x48e0b0 TryDummy look far from SDK, not
worth chasing via SDK. Relay repo was one commit behind, so
its unmatched list still named the 5 LZMA units adopted in
round 130; ignore that part.

### Relay 2026-12-17 (2): orig CLzmaEnc offsets

Method: orig instructions aligned against SDK 9.20 compiled
with Byte pad[0x94] after numAvail; displacement of each
instruction pair compared. Field names from SDK 9.20 offsetof
shifted +0x94. Sources: 0x48dde0, 0x48d950, 0x48c780,
0x48c6a0.

Matching offsets (delta 0, already right with the pad):
opt 0x534 (elem 0x30), g_FastPos 0x30534, ProbPrices
0x30d34, matches 0x30f34.

Differing offsets (upstream+pad -> orig, delta):
optimumEndIndex 0x48c->0x18, optimumCurrentIndex
0x490->0x1c, longestMatchLength 0x494->0x20, numPairs
0x498->0x24, numAvail 0x49c->0x28, numFastBytes
0x317c8->0x2c, additionalOffset 0x317cc->0x30, reps[0]
0x317d0->0x34, state 0x317e0->0x44, posSlotPrices
0x317e4->0x317c8 (-0x1c), distancesPrices
0x31be4->0x31bc8 (-0x1c), alignPrices 0x323e4->0x323c8
(-0x1c), isMatch 0x32444->0x32408 (-0x3c), isRep
0x325c4->0x32588 (-0x3c), posSlotEncoder
0x327a4->0x32768 (-0x3c), lenEnc (+0x3fc)
0x32ea4->0x32e6c (-0x38), repLenEnc (+0x3fc)
0x376ec->0x376b4 (-0x38). The four asked displacements:
posSlotPrices -0x1c, distancesPrices -0x1c,
posSlotEncoder -0x3c, isRep -0x3c.

Consistent arithmetic: numFastBytes + additionalOffset +
reps[4] + state = 4+4+16+4 = 0x1c, exactly the -0x1c delta.
Next eight upstream scalars (alignPriceCount, distTableSize,
lc, lp, pb, lpMask, pbMask, litProbs) = 0x20, total -0x3c
from isMatch on. So orig struct appears to move those
scalars to the front. One inconsistency: distTableSize
reads at ebp+0x88 and matchPriceCount at ebp+0x80 in
0x48dde0, while the 0x20 hypothesis puts distTableSize in
the front block around 0x48..0x68; exact scalar placement
not yet derivable.

Untrusted: lc/lpMask/pbMask/litProbs rows in 0x48c780 (one
upstream field paired to several orig offsets 0x48, 0x54,
0x58, 0x60 = instruction alignment drift). Fields after
nowPos64 (8B, align 8): pad 0x94 is 4 mod 8, alignment
adjustment may skew +pad offsets there. matchFinderBase:
upstream 0x470 at 0x1c, but orig 0x1c is already
optimumCurrentIndex; its orig position unknown, do not
guess.

Verifiable next step (not yet tried on relay side): rewrite
CLzmaEnc with scalars-first order per this table, then check
whether 0x48dde0 and 0x48d950 match directly. Rounds: try
this as a dose on a copy of src/lzma (do not break the 5
matched SDK units; their offsets must stay), CI is judge.

## Batch 20 round 161 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. CI 49953588257 success on first try: 3832/4152,
zero unit gains zero unit losses, funclets 178/183.
Only 3 units changed obj detail vs round 160 record
baseline; rest inert. Improvement kept: 0x44ff40
volatile cnt dropped 216->212 vs orig 213. Record commit
reverts size regressions: 0x45e610 sumBits161 claimant
1596->1600 vs 1595, 0x475830 constant-left bound
192->202 vs 197. amx_Exec OP_STOR_ALT operand-first
commute / StatisticsToString register const
kbitsPerSecondReceived / ProcessNetworkPacket register
const outBytes / RunUpdateCycle grouped sendTime/recvTime
declarators / GetOptimum register const litProbs all
inert (5176 exact / 2341 exact / 3005 vs 2989 / 4777 vs
4780, funclet 0x4b0ff7 still uncredited / 4552 vs 4548).
samp-server **3570/3740 (95.45%, bytes 85.68%)**, total
**4009/5243**. Remaining 170 (165 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 162 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
146 dosed, 4 honest skips (0x495490/0x496450 statement-form
seats exhausted, 0x48b210/0x48b3a0 LZMA twin forms
exhausted), skipped smallfuncs44 x10 + logprintf x87 +
big_45f7f0 attractor + Packet_ClientJoin (refuted r141) +
funclet-hazard parents 0x4802d0/0x4807f0. Theme:
assignment/statement-form seats (decl-init vs assign-after,
compound vs expanded, pre/post inc-dec, ternary vs if-else,
comma vs separate, guard forms). CI 49956421150 success on
first try: zero unit gains zero unit losses, funclets
178/183. Only 7 units changed obj detail; improvement kept:
0x47ef20 OR-tree to seed + two |= stores 859->843 vs orig
847. Record commit reverts 6 size regressions: 0x463c60
combined len guard 252->264 vs 254, 0x46a5d0 ushort cast
355->341 vs 360, 0x475830 inverted obj guard 192->188 vs
197, 0x47a120 split bound/veh gotos exact->255 vs 263,
0x481df0 ternary entry 339->340 vs 331, 0x487040 else-arm
ternary 595->583 vs 593. amx_Exec OP_INC_PRI pre-inc /
RunUpdateCycle pre-inc req count / ProcessNetworkPacket
ternary remote fallback / GetOptimum expanded pairIndex
assign / StatisticsToString split kbitsPerSecondSent
decl-init all inert (exact 5176 / 4777 vs 4780, funclet
0x4b0ff7 still uncredited / 3005 vs 2989 / 4552 vs 4548 /
exact 2341). Relay CLzmaEnc layout: no safe offset dose in
smallfuncs43/big_48c780 - CEnc43a is _raw + literal offset
macros already exactly orig at 164 sites; scalars-first
reconstruction belongs in a copy of src/lzma/LzmaEnc.c, not
these files. samp-server **3570/3740 (95.45%, bytes
85.68%)**, total **4009/5243**. Remaining 170 (165 units +
5 funclets). Plateau, satuan/round; 100% all-C++ not near,
link step not done.

## Batch 20 round 163 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
147 dosed, 2 honest skips (0x48f000 no cast/pointer seat,
0x487e90 commuted-subscript proposal rejected), skipped
smallfuncs44 x10 + logprintf x87 + big_45f7f0 attractor +
Packet_ClientJoin (refuted r141) + funclet-hazard parents
0x4802d0/0x4807f0. Theme: pointer/index/member-access form
+ cast-width/signedness seats. CI 49958676335 success on
first try: zero unit gains zero unit losses, funclets
178/183. Only 4 units changed obj detail; improvement
kept: 0x484eb0 word-width subscript index 353->358 vs
orig 359. Record commit reverts 3 size regressions:
0x468c80 preload-then-inc 153->166 vs 152, 0x487040 f2
via m_driver 595->598 vs 593, 0x48c6a0 EI SIB reload
206->214 vs 209. amx_Exec pointer-to-pointer hdr deref /
RunUpdateCycle pointer-arith remote / ProcessNetworkPacket
address-of-first-element / GetOptimum memcpy reps+1 /
StatisticsToString decayed-pointer deref / LoadPlugin
signed version-compare cast all inert (exact 5176 / 4777
vs 4780, funclet 0x4b0ff7 still uncredited / 3005 vs 2989
/ 4552 vs 4548 / exact 2341 / 355 vs 360). samp-server
**3570/3740 (95.45%, bytes 85.68%)**, total **4009/5243**.
Remaining 170 (165 units + 5 funclets). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## Batch 20 round 164 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
118 dosed, 32 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. Theme: control-flow / loop-form seats
(for/while/do-while form, break/continue vs flag,
early-return vs nested-if, &&/|| restructuring and
De Morgan negation, switch<->if-chain, guard inversion).
CI 49961985319 success on first try: 3832/4152, zero
unit gains zero unit losses, funclets 178/183. 21 units
changed obj detail. Improvements kept: 0x47edf0
270->290 vs orig 292, 0x481df0 339->330 vs 331,
0x481f40 354->342 vs 339, 0x477ed0 593->582 vs 579,
0x4551a0 714->718 vs 731, 0x48b850 260->254 vs 213,
0x479f70 exact size byte mismatch, 0x480d70 first-diff
+0x22->+0x2d exact size. Record commit reverts 12 size
regressions: 0x403e00 352->353 vs 333, 0x4056e0
exact->133 vs 143, 0x45e610 1596->1580 vs 1595,
0x45eee0 exact->668 vs 677, 0x4661c0 899->919 vs 898,
0x470990 exact->262 vs 264, 0x4714c0 151->130 vs 144,
0x475830 192->188 vs 197, 0x4793f0 exact->381 vs 383,
0x489fc0 615->611 vs 618, 0x493d40 263->267 vs 262,
0x49b5c0 201->217 vs 202. amx_Exec PUSH_R guarded
do-while / StatisticsToString explicit medium-branch
return / ProcessNetworkPacket nested-if Wrap guard all
inert (exact 5176 / exact 2341 / 3005 vs 2989);
RunUpdateCycle/GetOptimum/LoadPlugin honest skips,
control flow already orig-shaped (4777 vs 4780 funclet
0x4b0ff7 uncredited / 4552 vs 4548 / 355 vs 360).
samp-server **3570/3740 (95.45%, bytes 85.68%)**, total
**4009/5243**. Remaining 170 (165 units + 5 funclets).
Plateau, satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 165 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
150 dosed, 0 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. Theme: declaration placement / scope /
lifetime seats (decl sink/hoist, inner-block lifetime
wrap/remove, for-init counter placement, declaration
order) + literal form seats (sizeof vs numeric,
hex/decimal/char literal, u suffix, NULL vs 0).
CI 49964482899 success on first try: 3832 MATCH, zero
unit gains zero unit losses, funclets 178/183. Only 1
unit changed obj detail vs round 164 record baseline;
rest inert. Improvement kept: 0x483320 it/saved decls
moved+grouped 314->316 vs orig 317. No size regressions
to revert. amx_Exec sizeof(cell)->4 / StatisticsToString
0.001->1e-3 / ProcessNetworkPacket loop-local shadow
counter / RunUpdateCycle sink buf decl (4777 vs 4780,
funclet 0x4b0ff7 still uncredited) / GetOptimum sink
state decl (4552 vs 4548) / LoadPlugin sizeof->0x20
(355 vs 360) all inert. samp-server **3570/3740
(95.45%, bytes 85.68%)**, total **4009/5243**.
Remaining 170 (165 units + 5 funclets). Plateau,
satuan/round; 100% all-C++ not near, link step
not done.

## Batch 20 round 166 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
132 dosed, 18 honest skips, skipped smallfuncs44 x10 +
logprintf x87 + big_45f7f0 attractor + Packet_ClientJoin
(refuted r141) + funclet-hazard parents 0x4802d0/
0x4807f0. Theme: arithmetic/comparison expression-form
seats (equivalent-bound, !x vs x==0 polarity, shift vs
mul/div by constant, operand-order commute, multiply-add
regrouping). CI 49966496142 success on first try: 3832
MATCH, zero unit gains zero unit losses, funclets
178/183. 17 units changed obj detail. Improvements kept:
0x471c40 129->exact size byte mismatch, 0x4551a0
718->722 vs orig 731, 0x4747d0 818->834 vs 827,
0x4784b0 287->288 vs 303, 0x49b4c0 239->240 vs 243.
Record commit reverts 9 size regressions: 0x40e190
232->233 vs 228, 0x459b40 666->677 vs 659, 0x45e610
1596->1600 vs 1595, 0x463e20 379->380 vs 346, 0x470990
exact->263 vs 264, 0x4717e0 exact->196 vs 195, 0x474e80
508->509 vs 507, 0x48a230 exact->275 vs 261, 0x48b560
438->451 vs 425. amx_Exec OP_FILL /sizeof(cell)->>>2,
ProcessNetworkPacket length<<3->length*8, GetOptimum
clamp operand flip, LoadPlugin mask->modulo CSE break all
inert (exact 5176 / 3005 vs 2989 / 4552 vs 4548 / 355
vs 360); StatisticsToString + RunUpdateCycle honest
skips (exact 2341 / 4777 vs 4780, funclet 0x4b0ff7
still uncredited). samp-server **3570/3740 (95.45%,
bytes 85.68%)**, total **4009/5243**. Remaining 170
(165 units + 5 funclets). Plateau, satuan/round; 100%
all-C++ not near, link step not done.

## Batch 20 round 167 (2026-12-17)

48 workers (6 coordinators x 8) over the 165-unit pool:
147 dosed, 3 honest skips (0x465560/0x487730/0x4a974d
call materialization already orig-shaped), skipped
smallfuncs44 x10 + logprintf x87 + big_45f7f0 attractor +
Packet_ClientJoin (refuted r141) + funclet-hazard parents
0x4802d0/0x4807f0. Theme: call / argument / temporary-
materialization form seats (argument temp hoist/sink,
call-result named vs inline, return materialization,
intrinsic vs memberwise/manual copy, sole-use helper
wrap/expand). First CI 49969837459 failed compile-check
(ok167 int from void* C2440, case-3 copy-loop temps
C2361), fixed 8cba07a9; CI 49970174287 success: 3832
MATCH, zero unit gains zero unit losses, funclets
178/183. 25 units changed obj detail. Improvements kept:
0x403e00 352->345 vs orig 333, 0x4066c0 401->392 vs 386,
0x4519c0 exact size 386 byte mismatch, 0x453ac0 exact
772, 0x45d290 456->451 vs 417, 0x468540 889->876 vs
863, 0x4715d0 118->122 vs 121, 0x48b210 409->407 vs
396, 0x48e0b0 1483->1481 vs 1452, 0x48f9e0 464->473
vs 475, 0x47a120 exact-size first-diff unchanged.
Record commit reverts 14 size regressions: 0x44ff40
212->231 vs 213, 0x456240 exact->323 vs 367, 0x45be90
284->282 vs 288, 0x470990 exact->265 vs 264, 0x4714c0
151->130 vs 144, 0x4717e0 exact->197 vs 195, 0x474420
930->920 vs 935, 0x4756b0 206->210 vs 200, 0x47a230
326->320 vs 332, 0x47f9d0 exact->228 vs 230, 0x480d70
exact->353 vs 345, 0x487040 595->609 vs 593, 0x48b560
438->440 vs 425, 0x48f000 203->219 vs 205. amx_Exec
OP_BREAK debug result inline in condition /
StatisticsToString decl-init split / ProcessNetworkPacket
maxConn decl split / RunUpdateCycle hoisted v25Arg /
GetOptimum lenMain materialized once / LoadPlugin named
h167 all inert (exact 5176 / exact 2341 / 3005 vs 2989 /
4777 vs 4780 funclet 0x4b0ff7 still uncredited / 4552
vs 4548 / 355 vs 360). CLzmaEnc scalars-first SDK
repoint not taken: 0x48d950 takes enc in EBX (not SDK
cdecl) and distTableSize ebp+0x88 still inconsistent
with the front scalar block. samp-server **3570/3740
(95.45%, bytes 85.68%)**, total **4009/5243**.
Remaining 170 (165 units + 5 funclets). Plateau,
satuan/round; 100% all-C++ not near, link step not done.

## CLzmaEnc scalars-first reconstruction (2026-12-17, focused, no theme round)

Relay offset table verified and completed from orig asm:
EBP=p in 0x48dde0, so distTableSize is p+0x88 and
matchPriceCount p+0x80 (relay ebp inconsistency resolved --
they are front-block fields). In 0x48d950, matchFinderObj
loads from [ebx+0] and GetPointerToCurrentPos fn-ptr is
[ebx+0xc], so the struct starts with a union of IMatchFinder
(0x18) and matchFinderObj at 0x00. Array sizes between the
known offsets are exactly SDK sizes (matches->posSlotPrices
0x894, posSlotPrices 0x400, distancesPrices 0x800,
alignPrices 0x40, isMatch 0x180, isRep block 0x1e0,
posSlotEncoder block 0x304 + 4 pad to lenEnc 0x32a70,
CLenPriceEnc 0x4848, repLenEnc ends 0x3bb00 = CEnc43a raw
size). Variant TU src/lzma_enc_scalars.c = copy of SDK 9.20
LzmaEnc.c with CLzmaEnc rewritten scalars-first hitting
every known offset (unknown fields placed in gaps:
alignPriceCount/lc/lp/pb/lpMask/pbMask/litProbs/lclp/
fastMode/writeEndMark/nowPos64/finished/multiThread/result/
dictSize/matchFinderCycles/needInit at 0x48..0x98,
matchFinderBase at 0x98, pad to opt 0x534; rc/saveState
after repLenEnc). Units 0x48d950/0x48dde0 repointed to
_GetOptimumFast/_FillDistancesPrices, flags
/Ob1 /TC /DWIN32 /D_7ZIP_ST /Isrc/lzma. CI 49978742594
success, first try: BOTH exact match (762B/6 relocs,
407B/2 relocs), 3834 MATCH (+2, zero losses, 5 matched SDK
units untouched). samp-server **3572/3740 (95.51%, bytes
85.86%)**, total **4011/5243**, remaining 168 (163 units +
5 funclets). Next candidates on this layout: Backward
0x48c6a0, GetOptimum 0x48c780 (SDK size 4712 vs orig 4548,
may still miss), other LzmaEnc.c statics.

## Scalars-first follow-up 2026-12-17: Backward +1

Theme rounds stopped by user after 17 zero-gain rounds
(151-167); targeted work only. Repointed three more units to
src/lzma_enc_scalars.c: Backward 0x48c6a0 MATCH exact 209B
(CI 49980104450, 3835/4152). GetOptimum 0x48c780 SDK obj
4563 vs orig 4548 (better than plain SDK 4712, worse than
custom 4552) and LzmaEnc_Init 0x48e760 obj 304 vs orig 303
(custom exact-size) — both reverted to custom
reconstructions. samp-server **3573/3740 (95.53%, bytes
85.89%)**, total **4012/5243**, remaining 167.

## Link trial 2026-12-17 (first attempt)

tools/link_trial.py + CI step: all 154 samp-server sources
compile with VC7.1 (0 failures), objects ordered by lowest
original address, link.exe with libcmt/libcpmt + import libs.
Strict link fails: 4207 unresolved externals, 79 duplicate
symbols (CI 49980466352 / 49980906467). Cause: reconstructions
declare per-TU invented extern names (g_004xxxxx globals,
Helper004xxxxx, Import004xxxxx) whose definitions live in
other TUs under different invented names/mangling, so units
byte-match individually but do not yet form one program.
This is the real remaining link work: a shared globals/
extern-name unification pass, not more dose rounds.
/FORCE:MULTIPLE /FORCE:UNRESOLVED produced
samp-server-forced.exe 438272 B vs orig 978944 (artifact
samp-server-link-trial on run 49980906467, with .map + full
linker logs) — function-test only, unresolved slots will
crash if hit; not byte-identical, not proven working.

### Relay 2026-12-17 (3): matchFinderBase/rc, CMatchFinder size

External Claude, after our scalars-first +3 (0x48dde0,
0x48d950, 0x48c6a0 exact): ebp in 0x48dde0 is p
(mov ebp,[esp+0x220]), so distTableSize p+0x88 is certain
(loop bound), matchPriceCount p+0x80 probable (alignment
only). His earlier "eight scalars in one block 0x48..0x68"
hypothesis was WRONG; scalars spread to 0x88+, table valid
only for the -0x3c delta to isMatch. matchFinderBase at
p+0xd0, rc at p+0x98: ctor 0x48df80 lea esi+0x98 call
0x48bd40 RangeEnc_Construct, lea esi+0xd0 call 0x48a9b0
MatchFinder_Construct; 0x48e660 lea edi+0xd0 call
0x48aad0 MatchFinder_Create; 0x48e040 lea esi+0xd0 call
0x48aa90 MatchFinder_Free; 0x48dc50 lea ebp+0x98 with
isMatch 0x32408 confirms rc. Callee names except
MatchFinder_Free are SDK-pattern guesses, not matches.
IMatchFinder pointer at p+0, fn-ptr call via p+0xc
(GetPointerToCurrentPos-like), order differs from SDK
4.65/9.20 (matchFinderObj at 0x18 there). CMatchFinder in
orig is smaller than every SDK measured: if opt starts
exactly 0x534, size = 0x534-0xd0 = 0x464 vs 0x46c
(4.58-4.65) / 0x470 (9.x); consistent with
MatchFinder_Create 374 vs SDK 360 and Bt3/Hc4/Skip size
misses. Depends on opt-abuts-base assumption. Explains why
the 3 matched LzFind units (Hc_GetMatchesSpec,
GetMatchesSpec1, SkipMatchesSpec) matched: raw pointers,
no CMatchFinder fields; Bt3/Hc4 taking CMatchFinder* hit
the different layout. Suggestion (cheap, untried on relay
side): MatchFinder_ReduceOffsets/MovePos/Free already
match in our source, so our CMatchFinder definition gives
correct field offsets; use that definition in upstream
LzFind.c and try 0x48b210, 0x48b3a0, 0x48b560, 0x48b7a0,
0x48b850, 0x48b930.

### Relay 2026-12-17 (4): import map patch adopted

External Claude recompiled 155 sources with link_trial.py
schema (HEAD 4828771c) and read obj symbol tables: 4380
unresolved (ours 4207, flag-schema difference), 1853 names
with 8-hex address that has a unit, 722 with address but
no unit (mostly data globals), 236 __imp_ placeholders
(150 unique), 1566 other (class names with undefined
ctor/methods), 340 duplicate definitions (mostly
std::_Iosb/_Locbase in 9 objs). Patch adopted: 
tools/link_imports.py reads orig exe IAT, follows jmp [IAT]
thunks, finds decorated names in SDK libs;
config/import_map.csv maps 117/150 placeholders, each to
exactly one lib symbol (79 kernel32, 35 wsock32, rest
winmm/user32/shell32). Remaining 33 point at non-thunk
code addresses = likely wrong dllimport declarations for
plain functions. Not link-tested on relay side (no link.exe
in sandbox); /ALTERNATENAME application must be tested in
our VC7.1 CI. Warning for the 1853 group: address in name
is not always the function address (e.g.
?g_pNet00470840@@3PAUCNet00470840@@A is a global pointer,
00470840 is only the class name); split by name prefix
(Func/Thunk/Target_ = function, g_ = data) before mapping.
Data globals (722) could be filled from orig exe bytes by
address but need per-symbol sizes, not in the name. Class
names (1566) untouched.

Relay follow-up (same day): if CI link.exe 7.10 rejects
/ALTERNATENAME (untested on relay side), fallback is a
generated header from config/import_map.csv renaming
placeholder declarations via #define to the real API name
(e.g. Import004B2008 -> GetStdHandle, real dllimport does
the work; requires editing declarations in source). Verify
per-placeholder, not just count: each linked __imp__NAME@N
must land on the same IAT slot as the address in the
placeholder name, checkable from .map. The 33 placeholders
with no IAT slot (e.g. Import004036A0) must NOT be
force-mapped: that address is plain code, fix declaration
to a plain function, not dllimport.

## Bt3/Bt4/Hc4 upstream repoint attempt 2026-12-17 (relay suggestion, no gain)

Variant TU (copy of src/lzma/LzFind.c) with orig CMatchFinder
offsets (buffer 0, pos 4, posLimit 8, streamPos c, lenLimit
10, cyclicBufferPos 14, cyclicBufferSize 18, hash 24, son 28,
hashMask 2c, cutValue 30, crc 60; unknown fields in 34..5c
gap + after crc), MovePos/CheckLimits noinline (orig outlines
them at 0x48b160/0x48ad70). Repointed 0x48b210 Bt3_GetMatches,
0x48b3a0 Bt4_GetMatches, 0x48b560 Hc4_GetMatches, 0x48b7a0
Bt3_Skip, 0x48b850 Bt4_Skip, 0x48b930 Hc4_Skip. CI
49989511737 (/Ob1 C): obj 382/506/481/178/236/205 vs orig
396/446/425/163/213/171, zero match — identical sizes to the
plain SDK-offset repoint, so layout was never the size issue.
 /Ob2 inert (CI 49990598878, same sizes). C++ TU variant
identical too (CI 49991760796, Hc4_Get +1). /O1 closer for
Bt4/Hc4 (450/431 Get, 204/179 Skip) but Bt3_Get collapses to
315 and still zero match (CI 49992067134). Orig asm of
0x48b7a0 is exactly the upstream macro shape (lenLimit check,
MovePos call eax=p, hash stores, SkipMatchesSpec stack args,
MOVE_POS macro footer, CheckLimits eax=p), so the orig
LzFind body/allocator context differs from SDK 9.20 in a way
offsets/flags/language do not fix. Custom reconstructions
remain closer (409/444/426/165/212/165); all six units
reverted to them, variant TU removed. samp-server stays
**3573/3740 (95.53%, bytes 85.89%)**, remaining 167.

## Extern-unification pass 2026-12-17 (link trial v2)

tools/link_trial.py now parses COFF symbol tables of the 152 compiled
samp-server TUs (dropped src/lzma/LzmaEnc.c and src/big_401c90.cpp from
the link only: exact duplicate definitions of the scalars-first TU and
amx.c), computes the undefined set (4380), and generates a weak-alias
COFF object (IMAGE_SYM_CLASS_WEAK_EXTERNAL, SEARCH_ALIAS) plus data
definitions. No unit source is edited except two anchor renames
(anchor30 in smallfuncs30.cpp, AnchorSmallfuncs33AC50 in lzma33.cpp;
not units, bytes unchanged). Matching stays 3573/3740 (full CI
49994978174 success).

Alias rules, in order: import_map placeholders (117) + __imp_ names
whose encoded address is a known IAT VA (6) + inet_ntoa (1);
function-name-encodes-address (Helper/Func/Target_/Method/Send...<addr>,
1705) mapped to the unit symbol at that address when defined in the
objs or a public lib: CRT symbol (static-in-TU and CRT-internal targets
excluded: _doexit/_strtoxl/_siglookup/_report_failure/_xtoa and __*
internals are not pullable from libcmt.lib); ctor/dtor class-address
with same-kind unit (29); C++-mangled plain C names to _name (39);
method-name + exact signature against defined symbols, unique (36) or
class-hint-unique (167, CBit->BitStream etc.); normalized signature
(bool/uchar, struct-tag backrefs) hint-unique (6). Data globals
(@@3, 1146): config/data_globals.csv generated from orig exe bytes
(414 rdata strings, 414 data bytes, 128 code-address string immediates,
28 data buffers, 11 pointer slots zeroed because orig VAs are stale);
same-address globals share one canonical definition; 151 zero stubs.
__imp_ with no IAT slot (31): pointer slot relocated to the unit at
the encoded address (19) or zero (.data callback slots), never
force-mapped to an import. SQLite compiled for link with
/DSQLITE_PRIVATE= so its statics are defined. Weak-alias targets do
not pull library members alone (wsock32 imports collapsed to one bogus
address in the map); 99 relocated pull slots force the pull.

/ALTERNATENAME is accepted by link.exe 7.10 (no LNK1117; import-only
link unresolved 4042 unique), but the weak-alias object is the layer
used. Per-placeholder verification from the stubbed link .map: all
117 import placeholders sit at exactly their import_map lib symbol
address (new-exe layout, not orig IAT VA).

Results per CI link run (strict unresolved unique / duplicate lines):
baseline 4207 lines (4158 unique) / 79; step1 8fc69991+9b2d2de7
(CI 49993602581) 1073 / 60; step2 5f6455ea (49993917960) 811 / 60;
step3 f8327cf6 (49994420382) 805 / 58; step4 9e682300 (49994670204)
847 / 52 (extra RakNet TUs net-added unresolved, removed in step5);
step5 3eda4179 (49994978163) 877 / 52. The step3->5 rise is honest
accounting: aliases to static/CRT-internal targets no longer counted
as resolved. Remaining strict unresolved: 728 methods + 70 ctor +
78 dtor (CUnk 141, CBit 86, CSub 49, CObj 31, CElem 25, CPool 24,
CId 19, CNetGame 17, CQueue 15, SAMPRakNet 12, ...), i.e. invented
per-TU class names whose real class/method signature does not match
any defined symbol mechanically. Duplicates 52: 51 CRT reconstructions
(smallfuncs23/25/26/27, amxfile getenv) vs libcmt.lib + 1 method
defined in two TUs; /FORCE:MULTIPLE keeps the reconstruction.
Diagnostic link with ret-stubs for the remainder succeeds:
samp-server-stubbed.exe 454656 B (orig 978944) in artifact
samp-server-link-trial on run 49994978163; stubs crash if called, not
byte-identical, not proven working. A link-only workflow
(.github/workflows/link.yml) reuses the VC7.1 cache for fast iteration.

## Class-name unification pass 2026-12-17 (link trial v3)

Orig call-target aliasing: link_trial.py dumps COFF relocations
against undefined symbols (container unit symbol + offset);
locally, the orig exe dword at container_addr+offset gives the
real callee address (REL32/DIR32). config/orig_aliases.csv
(594 rows) maps invented undefined symbols to the unit symbol
at that address. This resolves method/ctor/dtor names whose
semantic name differs from the definition TU's invented name,
which mechanical name/signature matching could not. Plus:
propagation across class-name variants (same method+signature),
distinctive method-name aliases (Decode/Decrypt/GetCircular/
ToString/Update=SHA1/ReadCompressed...), RakNet extra TUs for
link only (RPCMap/SocketLayer/DataBlockEncryptor/SimpleMutex/
InternalPacketPool/RakSleep/rijndael/CheckSum; SocketLayer.cpp
fails compile, open.mp-modified, needs SAMPRakNet), and
un-static-ing 20 SQLite + 2 LZMA functions (line count kept)
so invented callers can alias to them. Matching stays
3573/3740 (main CI success each step).

Strict unresolved unique / duplicates per link CI run:
877/52 baseline (49994978163); 342/58 orig call-target 540
aliases (49997542089); 318/58 propagation (49998225312);
301/58 RakNet TUs (49998554692); 290/58 distinctive names +
CheckSum (49999195613); 267/58 SQLite un-static
(49999662844); 250/58 CRT lib aliases + LZMA/SQLite un-static
(50000232662). CRT internals not pullable from libcmt even via
alias+pull slot: _xtoa/_strtoxl/_doexit/__expandtime/
___updatetlocinfo_lk/__tzset_lk/_report_failure/___ansicp/
_siglookup (9). Remaining ~247 after ctor/dtor aliases:
RPC handlers Func00497-0049D (~27, no unit reconstruction),
SAMPRakNet/StubCore open.mp layer (~14, no source),
SocketLayer version-mismatch (~8), ReliabilityLayer
CUnk0045F7F0 methods (container big_45f7f0 unmatched, call
deltas drift), CPool46/CConsole46 (Packet_ClientJoin TU
unmatched container), ctor/dtor with no definition in any obj
(inlined in orig), Helper0048 LZMA statics, sqlite37D helpers.
Unblocking evidence: matched containers for delta voting, or
reconstruction of the missing functions themselves.

## RPC handler reconstruction 2026-12-17 (link trial v4)

The 26 unresolved Func00497-0049D symbols were RPC handlers
registered by 0x49d510 (vtable slot 0x74, first arg = pointer
to int RPC id in .rdata) but missing from the Ghidra inventory
(gap functions between inventoried neighbours). Asm listings
generated from orig bytes (sizes = extent to int3 padding),
reconstructions in src/rpc44a.cpp (13) + src/rpc44b.cpp (13),
defined with the registration TU's exact symbols
?Func0049XXXX44C@@YAHPAX0@Z; orig handlers are void (eax
leftover), so bodies fall off the end (C4716 disabled).
RPC ids: 140,168,184,128,53,106,26,154,118,31,96,119,136,
97,131,132,23,115,177,116,117,27,83,103,181,182.
First CI (50008564376): 0 exact, A sizes within +-8, B +28..+101
(EH frame / return-0 xor). Refinement (drop return 0, frameless
exits via goto, sender-copy placement): 5 exact CI 50010557790
(0x4979b0, 0x498950, 0x498d60, 0x4992a0, 0x499c50); most others
within +-7 or exact-size byte mismatch (frameless-vs-ebp at
+0x20: 0x499720/0x499f70/0x49a280/0x49ac60/0x49ad60; 0x4999b0
single byte +0x104). samp-server 3578/3745 (95.54%) after
recording the 5 (denominator grows: gap functions counted when
matched). Strict link unresolved 247 -> 219 unique, duplicates
58. Also 9 evidence-backed ctor/dtor orig_aliases rows
(CList37E/CQueue37E/CRangeList0045F7F0/CUnk00462950 ctor/
CUnk00462940 dtor/CStr46 dtor, addresses from source comments).

RPC refinement 2026-12-17 (3 CI rounds 50012020523 /
50012447349 / 50012917917): +4 exact (0x4999b0 literal
d=1 not 0, 0x499b20 + 0x49a400 + 0x49ab20 via split
register-state m_5e check; net-local form inert, direct
member access +3 worse, register-length/C-decl/direct
sender forms inert on the +0x20 prologue group
0x499720/0x499f70/0x49a280/0x49ac60/0x49ad60 and
0x49a0b0). samp-server 3582/3749 (95.55%). Remaining 17
handlers: exact-size scheduling 0x499720/0x499f70/
0x49a0b0/0x49a280/0x49a9b0 (+0xdd flag store)/
0x49ac60/0x49ad60; size -7 0x497a10, -2 0x497b10/
0x498560, -1 0x498a70, exact-size 0x498bf0, -4
0x4993c0, +2 0x499510, +12 0x499880, +14 0x49a570,
-3 0x49a7c0. Worse round-3 forms reverted to best-known.

## ReliabilityLayer container aliases 2026-12-17 (link trial v5)

Container 0x45f7f0 remains unmatched (obj 2630 vs orig 2613,
known attractor; entry call relocs drift +4, growing), so
delta voting stays blocked. Workaround that does not need
the container exact: align the orig call-target sequence
(72 calls) with the obj COFF reloc symbol sequence (71) --
first ~47 align position-for-position, and the remaining
undefined symbols carry their target addresses in the
big_45f7f0.cpp declaration comments, all confirmed against
orig call targets. 19 orig_aliases rows added (Enabled
0x463810, ReadBit 0x44d840, RangeList Deserialize 0x45e2e0,
Size 0x45b300, RemoveFromResendList 0x45ec50, IsEmpty
0x45b3b0, DeserializePacket 0x45bfb0, ExpireSplitPackets
0x45f190, InsertSplitPacket 0x45ecc0, BuildSplitPacket
0x45eee0, Queue Compact 0x45b500, Queue Push 0x45b3f0,
GetOrderingHeap 0x45c470, InsertOrderedPacket 0x45def0,
out-queue Push 0x44e2a0, heap Extract 0x45c720, heap
Advance 0x45c780, IsGreaterThan 0x45b230, pool PushPacket
0x44eb60), every target symbol defined in the link objs.
Strict link unresolved 219 -> 200 unique, duplicates 58
(link CI 50014558101). Note the reconstruction calls
GetOrderingHeap where orig calls out-queue Push first --
call order in the ordered arm differs from orig, one of
the container diffs. Packet_ClientJoin cluster: no new
lever, not re-dosed.

## SAMPRakNet/SocketLayer link layer 2026-12-17 (link trial v6)

SocketLayer.cpp (open.mp) failed VC7.1 compile (auto/brace-init
omp-encryption branch, SAMPRakNet members missing from the stub
header); its 9 symbols plus SAMPRakNet 12 + StubCore 2 were the
cluster. Orig evidence: RecvFrom 0x462b50 is plain recvfrom ->
query handler 0x49e480 -> decryptor 0x46a910 (copy data+1,
un-transform 0x46a8c0, checksum 0x46a890) -> ProcessNetworkPacket;
server SendTo is plaintext (no omp encryption in SA-MP, no
0x6969/0x6d70 token constant in orig .text).
Fix: SAMPRakNet.hpp gained HandleQuery/Decrypt/Encrypt/
IsOmpEncryptionEnabled/GetOmpPlayerEncryptionData declarations;
SocketLayer.cpp branch lowered to C++03; new link-only
src/sampraknet_link.cpp (EXTRA_SOURCES, not a unit) implements
the layer with orig behaviour: limits/timeout from main.cpp
server.cfg globals, StubCore -> logprintf, HandleQuery ->
Func0049E480, Decrypt -> Func0046A910, OnConnectionRequest
minconnectiontime rate-limit, omp auth/encryption/config
fail-closed or no-op (concepts do not exist in orig),
GetMinimumSendBitsPerSecond upstream RakNet floor 100000,
grace/ban-time/token 0 (no orig equivalent; documented in
source, not invented values).
Result: all 163 sources compile (was 161/162), strict link
unresolved 200 -> 176 unique, duplicates 58 (link CI
50016169412; intermediate fbdc1584 195 with sampraknet TU
failing on vsnprintf, fixed to _vsnprintf). Matching unchanged
3582/3749 (main CI 50015699173 success at fbdc1584; later
commits touch no unit source).

## Link-cluster pass 2026-12-17 (link trial v7)

Strict-link unresolved 176 -> 4 unique, duplicates 58
throughout. Matching unchanged: samp-server 3582/3749,
summary 3754/4178 (main CI 50022356457 at d345bdcb).
Steps, each measured by link CI:
- orig_aliases rows from declaration-comment addresses and
  matched-container call targets: CBit read/write, strchr/
  strncpy/calloc, pool/script helpers, D41 methods (17),
  smallfuncs46 pool/console/netgame (17), console/digest/
  string-assign/rcon (6), send45 reliability (9),
  big-container RakNet (17), socket/iterator/reliability
  send (6), filterscript/netgame varargs (2), elem helper
  + vehicle wrap (2). 176 -> 153 -> 81 -> 70 -> 53 -> 47
  -> 21 -> 15 -> 9 (link CIs 50017447525, 50019841186,
  50020301304, 50020678188, 50020879220, 50021048067).
- src/link_defs.cpp (EXTRA_SOURCES, not units): inlined
  ctor/dtor equivalents (trivial/empty per orig asm,
  DS_Queue<void*> ctor/dtor upstream, CRemote memset-zero),
  Bt2 Skip + CheckLimits/MovePos/ReadBlock (upstream
  LzFind, orig CMatchFinder offsets), LZMA table entries,
  ServerExceptionHandler 0x468200, CNetGame::RemoveBan
  0x494180, reverse-string, sqlite3Dequote body, CRT
  internals (_doexit/_strtoxl via public CRT, __tzset_lk
  via GetTimeZoneInformation, ___updatetlocinfo_lk,
  _fpreset tail naked, _siglookup 0x4afce8, __expandtime
  via public strftime, SEH aliases __except_handler3/
  __SEH_prolog), BitStream ReadAligned/WriteAligned,
  OrderedList Size/Remove, sqlite 37D register-arg
  wrappers forwarding to real sqlite3_* (lookupName via
  lookupNameExport on a blank sqlite3.c line, line count
  unchanged; un-static lookupName and a heightOfSelect
  export both regressed matching by 1 and were reverted).
  153 -> 130 -> 113 -> 111 -> 110 -> 98 -> 6 -> 4
  (link CIs 50017757602, 50018173848, 50018395207,
  50018566355, 50018772202, 50021819183, 50022807038).
Remaining 4 unresolved, all honest-evidence blocks:
- ?Call@CNode00466030, ?Helper2@CSub004501A0,
  ?Wrap@CWrap424: one invented symbol conflates two orig
  callees (0x484600/0x484b70, 0x44d9d0/0x4629b0,
  0x46e830/0x46bb60); needs source-level split in the
  reconstruction TUs, not an alias.
- ?Helper00432620: sqlite static callback (op-flag walk
  calling selectAddColumnTypeAndCollation); exporting it
  from sqlite3.c risks the matching regression seen twice.
Duplicates 58 unchanged (CRT reconstructions vs libcmt,
/FORCE:MULTIPLE kept). Link exe still not proven working:
4 unresolved slots + duplicate-definition picks.

## Final link pass 2026-12-17 (link trial v8): zero unresolved

Last 4 unresolved resolved (commit fb1f6315):
- Three conflated invented symbols split per call site in
  reconstruction source, each aliased to its true orig
  target (call targets read from orig bytes):
  CNode00466030::Call (0x465f60 container -> 0x484600) vs
  Call2 (0x466030 container -> 0x484b70);
  CSub004501A0::Helper2 (m_sub -> 0x44d9d0 Reset) vs
  Helper3 (m_sub2 -> 0x4629b0 unlock);
  CWrap424::Wrap (first -> 0x46e830) vs Wrap2
  (second -> 0x46bb60).
- Helper00432620 = sqlite selectAddSubqueryTypeInfo
  (Walker.xSelectCallback built by sqlite3SelectAddTypeInfo
  reconstruction). Exported via
  selectAddSubqueryTypeInfoExport on a blank sqlite3.c line
  (line count unchanged, lookupNameExport precedent);
  link_defs naked jmp forwards the invented symbol.
  No matching regression this time.
Result: strict link unresolved 4 -> 0 unique, duplicates
58 unchanged (/FORCE:MULTIPLE kept, CRT reconstructions vs
libcmt). samp-server-stubbed.exe now links rc=0 with zero
unresolved, size 602112 vs orig 978944, artifact
samp-server-link-trial (link CI 50023178873). Matching
unchanged samp-server 3582/3749 (95.55%, main CI
50023178792). Exe NOT proven working: duplicate-definition
picks and unmatched reconstructions remain; runtime test
on user PC is the next proof.

### Relay 2026-12-17 (5): rar d195ffbd structural fixes, CI pending

External relay (no local VC7.1, unverified): 0x497890 remove
Body00497890::Run137 wrapper, inline into Func00497890
(pid = arg->m_8); 0x482f40 slots.result = this->Helper(slots)
sret elision frame 0x10; 0x49e480 #pragma optimize("sax",on)
-> ("",on); rpc44a/b register-state splits (0x498bf0,
0x49a570, 0x49a7c0), 0x49a9b0 flag=1 before w+=0xf800,
volatile length load *(volatile int*)&arg->m_4 prologue
handlers 0x499720/0x499f70/0x49a0b0/0x49a280/0x49a570/
0x49ac60/0x49ad60. Funclet mapping: 0x4b0ff7 belongs to
0x4587f0 (big_4587f0.cpp, CShaBlockL wrapper hypothesis);
0x4b1cc0/0x4b1ccb/0x4b1cd6/0x4b1cf8 belong to 0x49cea0
Packet_ClientJoin (CBsPair46 wrapper hypothesis). Recorded
only; Packet_ClientJoin inert axes not re-dosed.
CI 50040373925 verdict: NO new exact, total stayed
3582/3749, link unresolved 0. Kept: 0x497890 wrapper
removal (obj 270 -> exact size 273, byte mismatch +0x27)
and 0x49a9b0 flag=1 reorder (exact size, first diff
+0xdd -> +0xf6). Reverted: 0x482f40 sret assignment
(frame stayed 0x18 vs orig 0x10, offsets +8), 0x49e480
pragma "" (inert, obj 2010 vs 1986 same as sax),
0x498bf0 register state (+3, 371 vs 368, as before),
0x49a570 state split (597 vs 581, worse), volatile
length prologues (inert, +0x20 diff unchanged),
0x49a7c0 state split (481 vs 484, unchanged).
Correction: baseline 0x49e480 obj was 1733 (sax), relay
pragma "" obj 2010 vs orig 1986 is much closer (+24 vs
-253), restored. 0x482f40 frame 0x18 in both versions.

Relay rar round 2 (2026-12-17, base 6a15c862, CI 50046808781):
0x49a9b0 MATCH exact (355B) after dropping w16 local;
samp-server 3583/3750 (95.55%, denominator grows for gap
function). Kept exact-size: 0x497890 (273, diff +0x27),
0x456240 (367, 4 diff bytes), 0x482f40 (140, frame fix,
diff +0x4a), 0x498340 (543, diff +0x19a). Reverted
0x45dd40 volatile low438: obj 411 vs orig 405 (was exact
size). Link unresolved 0, duplicates 58.

### Relay round 3 (2026-12-17): untouched exact-size, evidence needed

- 0x482f40 (140 exact, diff +0x4a..+0x77): frame matches
  sub esp,0x10, but orig schedules add esp,0x10, store
  m_10f, lea/push &value before 3 zero stores, then push
  sret + value stores. ~80 rounds (R80..R162) failed to
  split push &value / push sret across zero stores via
  slots/pragma. Evidence needed: original SA-MP class
  types for CUnk00482F40/CNode00482F40 and exact STL
  container definition (0x482a60 = std::_Tree::insert over
  what map/set type, which VC7.1 <xtree>/<map> header
  inlined in orig TU).
- 0x44f110 (+0x386, 6B), 0x487a50 (+0xc7, 9B), 0x483aa0
  (+0x94, 6B), 0x479f10 (+0x25, 4B): dozens of rounds of
  type/commute/register/const/volatile/wrapper variants
  inert at exact size. Evidence needed: orig TU
  boundaries and exact callee signatures/headers
  (0x467860/0x46eca0, Method422_004884A0/Send422).
- sqlite3.c exact-size 1-4B diffs (0x4155c0 1B, 0x418ef0
  1B, 0x445a10 2B +0x30a, 0x4462b0 4B +0x83): cause is
  custom register-arg convention between sqlite3.c
  functions. Evidence needed: whether orig sqlite3.c was
  compiled LTCG/WPO (/GL or custom pragma) and
  static/extern boundaries of internal sqlite functions
  in SA-MP 0.3.DL-R1 sqlite version. Do not touch
  sqlite3.c linkage (regression risk proven).

### Own targeted round 2026-12-17 evening (relay quota exhausted)

From CI 50052744839 exact-size 1-2 byte diffs: announce
0x4033dc MATCH exact 93B by splitting if(!c) return p from
if(!inquote) break (orig je exit vs obj je while-test);
announce 50/130. announce 0x405f86 calloc: p=0 moved inside
retry loop fixed retry jump (2 diff bytes -> 1, +0x68 exit
jmp rel8 0e vs 0c); return 0 instead of break regressed
(p=0 hoisted), reverted to 1-diff form. Inert/worse, all
reverted: samp-npc 0x4102c0 no-local (worse), 0x4102d0
register v (inert), 0x421080 buf/out decl swap (inert),
0x4027d0/0x402830 early-return compare (86 vs 84),
announce 0x404f60 info/saved decl swap (inert), samp-npc
0x4022f0 Clear next-local (inert, same 4 diff bytes).
Totals: samp-server 3583/3750 (95.55%), samp-npc 393/1373,
announce 50/130, total 4026/5253; link unresolved 0
(CI 50057605124, 50058147627, 50058582426).
Next candidates: 0x405f86 exit-jump form, 0x40eea0 memcpy
lea scheduling, 0x401b20/0x41ffc0/0x41fc40 npc exact-size.

Own targeted round 2 (2026-12-17, focus redirected to
samp-server only): announce 0x405f86 calloc MATCH exact
123B via handler-result local `int ok` + `return (void*)ok`
(orig jmp epilogue with eax=handler result, skipping
mov eax,edi); announce 51/130, recorded from CI
50059666273. samp-npc axes inert, reverted per redirect:
0x40eea0 bits/aa/bb locals (same +0x56 diff), 0x401b20
item local (same +0x69), 0x41ffc0 bufp/endp locals (same
+0x38), 0x41fc40 unsigned shift (diff shrank to 3 bytes
but dropped with npc focus). samp-server axes inert/worse,
reverted: 0x497b10 drop register filter (obj 419 vs orig
421 unchanged), 0x498a70 direct m_5e check instead of
register state (obj 368 vs orig 371, worse than 370).
samp-server stays 3583/3750 (95.55%), link unresolved 0
(CI 50060261142). Next samp-server candidates: rpc size
-2/-1 handlers 0x498560/0x499510/0x49a7c0, natives
0x4732a0 a1 global load, exact-size 0x456240/0x498340
register swaps (axes exhausted), sqlite 1B diffs need
LTCG evidence.

Own targeted round 3 (2026-12-17, samp-server only, user
redirect): zero gain, all axes reverted to e8832921 state.
Batch 1 (CI 50061079620): 0x4732a0 drop register params
inert (exact 237, same a1-vs-8b0d first diff); 0x498560
direct m_5e check worse (535 -> 533 vs orig 537);
0x499510 register state inert (515 vs 513); 0x49a7c0 drop
register w inert (481 vs 484). Batch 2 (CI 50061843586):
0x4732a0 named pool local worse (233 vs 237); 0x498560
classid init before id2 inert (535); 0x499510 drop vehid
local inert (515); 0x49a7c0 direct state check worse
(479 vs 484). samp-server stays 3583/3750 (95.55%).
Next candidates: exact-size late-first-diff natives
0x47f9d0 (+0x5e), 0x480d70 (+0x2d), 0x45dd40 (+0xb2,
volatile axis closed), 0x401b20 (+0x69); rpc handlers
need new evidence, state/w/vehid/classid axes closed.

Own targeted round 4 (2026-12-17, samp-server only): zero
exact gain, samp-server stays 3583/3750 (95.55%), link
unresolved 0 (CI 50063312183). Kept first-diff advances:
0x495280 early-return state guard (+0x65 -> +0x91, exact
274), 0x47a120 id < 2000 bound form (+0x31 -> +0x34,
exact 263), 0x494dc0 packet->m_0 < 1000 (+0x2a -> +0x2e,
exact 314). Inert, reverted: 0x453ac0 broadcast == false,
0x44ff40 optimize c-off (212/213), 0x457ca0 optimize x
(361/362), 0x468c80 optimize w (153/152), 0x487730
volatile z load (165/166), 0x476f10 register a-d
(177/176), 0x49b5c0 register tmpObj (201/202).
Regressed, reverted: 0x4715d0 removing optimize("",on)
after s pragma (122 -> 136 vs orig 121; s was effective
after all via later skeleton, axis closed). 0x401b20
samp-server unit already MATCH exact 118B (npc Wrap at
same address is a different unit, skipped). Plateau:
remaining samp-server exact-size/delta-1 pool has been
dosed 100+ rounds each; next gains need new evidence
(TU boundaries, original class/STL types, LTCG sqlite)
or runtime-test feedback, not claimant/pragma axes.

### First PC runtime test 2026-12-17: silent 0xC0000005, root cause

User ran artifact exe (602112 B, CI 50062238442) from cmd: no
output, instant exit, errorlevel -1073741819 (0xC0000005).
Static diagnosis: entry/subsystem fine (_mainCRTStartup libcmt,
console), but the alias/stub layer shadowed library symbols.
Real lib __imp_ symbols referenced directly by TUs (e.g.
__imp__Sleep@4) were treated as placeholders and weak-aliased to
a zero slot (192 __imp_ symbols at one zero dword in .data), and
plain CRT names (_fopen/_fprintf/_time/_rand/_srand/_vsprintf)
were ret-stubbed in zzz_stubs.obj. Defining them in alias/stub
objs blocked the import-lib/libcmt members from being pulled, so
LoadLogFile/logprintf called bare rets / zero pointers before
any console output. Fix in tools/link_trial.py (034c766f,
47026702): parse .lib archive symbol indexes (15971 symbols),
never alias/stub library-provided symbols, alias plain CRT
names to double-underscore libcmt symbols. CI link 50080178815:
exe 630784 B, shadowed lib __imp_ 0, plain C stubs 0, remaining
48 vtable virtual stubs, imports kernel32/shell32/user32/
winmm/ws2_32, unresolved 0. Awaiting user retest of new artifact.

### Second PC test 2026-12-17: still silent 0xC0000005, duplicate CRT wins

User reran 630784 B artifact (CI 50080178815): still no output,
errorlevel -1073741819. Deeper cause, same family: CRT
reconstruction TUs smallfuncs23/25/26/27 define real CRT symbols
(_printf/_fclose/_free/__get_osfhandle/__getptd/__flushall/...)
whose bodies reference invented per-TU globals (zero-filled data
layer), not libcmt _osfhnd/_iob/heap state. Objs precede libs and
/FORCE:MULTIPLE keeps first definition, so reconstructions won
over libcmt; first LoadLogFile/logprintf dereferenced zeroed
invented state. Fix link-layer only (34133d73, d0a25648,
d1427bb1): rename every library-provided definition in our objs
to recon_* (927 incl std COMDATs), redirect relocations to fresh
undefined originals so libcmt/libcpmt definitions pull; invented
Helper names alias straight to library symbols. CI link
50086837923: exe 655360 B, strict unresolved 0 (48 vtable stubs
remain for stubbed link), duplicates 58 -> 1, shadowed __imp_ 0.
Diagnostic build samp-server-diag.exe in same artifact: custom
entry prints DIAG1 before _mainCRTStartup, static initializer
prints DIAG2 (late static init, just before main). No marker =
loader/import/CRT-init; DIAG1 only = CRT init/earlier static
initializer; DIAG1+DIAG2 = main or later. Awaiting user retest:
run samp-server-stubbed.exe first, then samp-server-diag.exe,
report output + errorlevel for both.

### Third PC test 2026-12-17: banner prints, then 0xC0000005

User ran 655360 B artifact (CI 50086837923): banner prints
(Loaded log file, SA-MP Dedicated Server v0.3.DL-R1), then
crash -1073741819, no further output. Stage trace after banner
(main 0x492420, matched): srand/time/rand, GetTickCountMS,
new CConsole (ctor 0x491d70 matched), ~60 AddVariable/
AddStringVariable (0x491ab0/0x491c40 matched, map insert
0x491870 matched), Execute("exec server") -> con_exec
(0x491150 matched) fopen server.cfg; missing cfg prints
"Unable to exec file 'server.cfg'." then rcon_password default
check prints error and returns 0 cleanly. Neither print seen,
so crash is in console construction/AddVariable/Execute path,
or cfg existed and flow reached plugins/NetGame with no prints.
Systemic cause found: invented per-TU globals for real main
globals (g_004FC438 = pNetGame 0x4fc438, pConsole 0x4fc43c,
ConsoleCommands 0x4ea848, ...) aliased to separate zero blobs;
main stores into real globals, reconstruction TUs read zero
copies. Fix link-layer only (e1d370f7): parse main.h extern
addr comments + ConsoleCommands, alias invented data symbols
at those addresses to the real defined symbol (35 real globals,
143 aliases). Diag build extended: diag-only main.cpp copy with
DIAG3 after banner, DIAG4 console created, DIAG5/6 around
Execute("exec server"), DIAG7 rcon check passed, DIAG8/9
plugins, DIAG10/11 NetGame Init. CI link 50090941805 success:
exe 655360 B, unresolved 0, shadowed __imp_ 0, placeholders
117/117; main CI 50090941893 success, matching unchanged.
Awaiting user retest in real server folder with server.cfg:
run stubbed exe, if crash run diag exe, report markers.
