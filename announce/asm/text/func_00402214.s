; FUN_00402214 @ 0x00402214, 56 bytes
00402214  56                       push esi
00402215  8b 74 24 08              mov esi, dword ptr [esp + 8]
00402219  85 f6                    test esi, esi
0040221b  74 2d                    je 0x40224a
0040221d  83 3d 64 ab 40 00 03     cmp dword ptr [0x40ab64], 3
00402224  56                       push esi
00402225  75 15                    jne 0x40223c
00402227  e8 41 1a 00 00           call 0x403c6d
0040222c  85 c0                    test eax, eax
0040222e  59                       pop ecx
0040222f  56                       push esi
00402230  74 0a                    je 0x40223c
00402232  50                       push eax
00402233  e8 60 1a 00 00           call 0x403c98
00402238  59                       pop ecx
00402239  59                       pop ecx
0040223a  5e                       pop esi
0040223b  c3                       ret
0040223c  6a 00                    push 0
0040223e  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00402244  ff 15 38 70 40 00        call dword ptr [0x407038]
0040224a  5e                       pop esi
0040224b  c3                       ret
