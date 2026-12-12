; FUN_0042c996 @ 0x0042c996, 43 bytes
0042c996  56                       push esi
0042c997  8b 74 24 08              mov esi, dword ptr [esp + 8]
0042c99b  85 f6                    test esi, esi
0042c99d  74 1e                    je 0x42c9bd
0042c99f  56                       push esi
0042c9a0  e8 db ef ff ff           call 0x42b980
0042c9a5  40                       inc eax
0042c9a6  50                       push eax
0042c9a7  e8 cf 7b ff ff           call 0x42457b
0042c9ac  85 c0                    test eax, eax
0042c9ae  59                       pop ecx
0042c9af  59                       pop ecx
0042c9b0  74 0b                    je 0x42c9bd
0042c9b2  56                       push esi
0042c9b3  50                       push eax
0042c9b4  e8 b7 db ff ff           call 0x42a570
0042c9b9  59                       pop ecx
0042c9ba  59                       pop ecx
0042c9bb  5e                       pop esi
0042c9bc  c3                       ret
0042c9bd  33 c0                    xor eax, eax
0042c9bf  5e                       pop esi
0042c9c0  c3                       ret
