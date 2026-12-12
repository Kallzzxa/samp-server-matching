; FUN_00426646 @ 0x00426646, 13 bytes
00426646  8b 41 04                 mov eax, dword ptr [ecx + 4]
00426649  85 c0                    test eax, eax
0042664b  75 05                    jne 0x426652
0042664d  b8 e0 69 43 00           mov eax, 0x4369e0
00426652  c3                       ret
