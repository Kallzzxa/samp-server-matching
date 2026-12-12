; FUN_00402430 @ 0x00402430, 17 bytes
00402430  8b c1                    mov eax, ecx
00402432  33 c9                    xor ecx, ecx
00402434  c7 00 14 52 43 00        mov dword ptr [eax], 0x435214
0040243a  89 48 0c                 mov dword ptr [eax + 0xc], ecx
0040243d  89 48 04                 mov dword ptr [eax + 4], ecx
00402440  c3                       ret
