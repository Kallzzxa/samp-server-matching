; FUN_00402720 @ 0x00402720, 40 bytes
00402720  8b 01                    mov eax, dword ptr [ecx]
00402722  56                       push esi
00402723  8b 74 24 08              mov esi, dword ptr [esp + 8]
00402727  8b 16                    mov edx, dword ptr [esi]
00402729  3b c2                    cmp eax, edx
0040272b  77 12                    ja 0x40273f
0040272d  75 0a                    jne 0x402739
0040272f  66 8b 41 04              mov ax, word ptr [ecx + 4]
00402733  66 3b 46 04              cmp ax, word ptr [esi + 4]
00402737  77 06                    ja 0x40273f
00402739  33 c0                    xor eax, eax
0040273b  5e                       pop esi
0040273c  c2 04 00                 ret 4
0040273f  b8 01 00 00 00           mov eax, 1
00402744  5e                       pop esi
00402745  c2 04 00                 ret 4
