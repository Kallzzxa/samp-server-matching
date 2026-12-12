; FUN_00402220 @ 0x00402220, 17 bytes
00402220  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
00402223  85 c0                    test eax, eax
00402225  76 09                    jbe 0x402230
00402227  8b 01                    mov eax, dword ptr [ecx]
00402229  50                       push eax
0040222a  e8 6f 26 02 00           call 0x42489e
0040222f  59                       pop ecx
00402230  c3                       ret
