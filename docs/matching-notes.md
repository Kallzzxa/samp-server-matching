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
