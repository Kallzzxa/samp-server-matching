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
- Flags: `/O2 /Ob2 /GF /Gy /MT /GS /EHsc`. A `/GS-` variant produced
  identical sizes for all 33 checked functions, so /GS is not the cause of
  the remaining size mismatches.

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
