; FUN_0040dcb0 @ 0x0040dcb0, 55 bytes
0040dcb0  8b 81 cd 02 00 00        mov eax, dword ptr [ecx + 0x2cd]
0040dcb6  8d 04 40                 lea eax, [eax + eax*2]
0040dcb9  83 f8 1e                 cmp eax, 0x1e
0040dcbc  73 15                    jae 0x40dcd3
0040dcbe  c7 81 cd 06 00 00 30 75 00 00 mov dword ptr [ecx + 0x6cd], 0x7530
0040dcc8  c7 81 d1 06 00 00 00 00 00 00 mov dword ptr [ecx + 0x6d1], 0
0040dcd2  c3                       ret
0040dcd3  ba e8 03 00 00           mov edx, 0x3e8
0040dcd8  f7 e2                    mul edx
0040dcda  89 81 cd 06 00 00        mov dword ptr [ecx + 0x6cd], eax
0040dce0  89 91 d1 06 00 00        mov dword ptr [ecx + 0x6d1], edx
0040dce6  c3                       ret
