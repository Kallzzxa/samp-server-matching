; FUN_004026f0 @ 0x004026f0, 33 bytes
004026f0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004026f4  8b 11                    mov edx, dword ptr [ecx]
004026f6  3b 10                    cmp edx, dword ptr [eax]
004026f8  75 0f                    jne 0x402709
004026fa  66 8b 49 04              mov cx, word ptr [ecx + 4]
004026fe  66 3b 48 04              cmp cx, word ptr [eax + 4]
00402702  75 05                    jne 0x402709
00402704  33 c0                    xor eax, eax
00402706  c2 04 00                 ret 4
00402709  b8 01 00 00 00           mov eax, 1
0040270e  c2 04 00                 ret 4
