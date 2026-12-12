; FUN_00402fd0 @ 0x00402fd0, 64 bytes
00402fd0  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402fd6  85 c0                    test eax, eax
00402fd8  75 1c                    jne 0x402ff6
00402fda  8b 44 24 04              mov eax, dword ptr [esp + 4]
00402fde  8b 15 f0 e1 43 00        mov edx, dword ptr [0x43e1f0]
00402fe4  8b c8                    mov ecx, eax
00402fe6  89 11                    mov dword ptr [ecx], edx
00402fe8  66 8b 15 f4 e1 43 00     mov dx, word ptr [0x43e1f4]
00402fef  66 89 51 04              mov word ptr [ecx + 4], dx
00402ff3  c2 04 00                 ret 4
00402ff6  40                       inc eax
00402ff7  8b c8                    mov ecx, eax
00402ff9  8b 44 24 04              mov eax, dword ptr [esp + 4]
00402ffd  56                       push esi
00402ffe  8b 31                    mov esi, dword ptr [ecx]
00403000  8b d0                    mov edx, eax
00403002  89 32                    mov dword ptr [edx], esi
00403004  66 8b 49 04              mov cx, word ptr [ecx + 4]
00403008  66 89 4a 04              mov word ptr [edx + 4], cx
0040300c  5e                       pop esi
0040300d  c2 04 00                 ret 4
