; FUN_00413400 @ 0x00413400, 44 bytes
00413400  33 c0                    xor eax, eax
00413402  c7 41 04 01 23 45 67     mov dword ptr [ecx + 4], 0x67452301
00413409  c7 41 08 89 ab cd ef     mov dword ptr [ecx + 8], 0xefcdab89
00413410  c7 41 0c fe dc ba 98     mov dword ptr [ecx + 0xc], 0x98badcfe
00413417  c7 41 10 76 54 32 10     mov dword ptr [ecx + 0x10], 0x10325476
0041341e  c7 41 14 f0 e1 d2 c3     mov dword ptr [ecx + 0x14], 0xc3d2e1f0
00413425  89 41 18                 mov dword ptr [ecx + 0x18], eax
00413428  89 41 1c                 mov dword ptr [ecx + 0x1c], eax
0041342b  c3                       ret
