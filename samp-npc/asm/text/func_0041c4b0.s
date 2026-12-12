; FUN_0041c4b0 @ 0x0041c4b0, 38 bytes
0041c4b0  56                       push esi
0041c4b1  8b 74 24 08              mov esi, dword ptr [esp + 8]
0041c4b5  8b 86 17 01 00 00        mov eax, dword ptr [esi + 0x117]
0041c4bb  85 c0                    test eax, eax
0041c4bd  74 13                    je 0x41c4d2
0041c4bf  50                       push eax
0041c4c0  e8 c8 80 00 00           call 0x42458d
0041c4c5  83 c4 04                 add esp, 4
0041c4c8  c7 86 17 01 00 00 00 00 00 00 mov dword ptr [esi + 0x117], 0
0041c4d2  5e                       pop esi
0041c4d3  c2 04 00                 ret 4
