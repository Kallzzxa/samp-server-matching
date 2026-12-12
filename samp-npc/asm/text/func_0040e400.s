; FUN_0040e400 @ 0x0040e400, 38 bytes
0040e400  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040e404  85 c0                    test eax, eax
0040e406  7e 19                    jle 0x40e421
0040e408  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0040e40c  8b 94 81 c9 00 00 00     mov edx, dword ptr [ecx + eax*4 + 0xc9]
0040e413  83 7a 01 20              cmp dword ptr [edx + 1], 0x20
0040e417  7d 08                    jge 0x40e421
0040e419  b8 01 00 00 00           mov eax, 1
0040e41e  c2 08 00                 ret 8
0040e421  33 c0                    xor eax, eax
0040e423  c2 08 00                 ret 8
