; __allmul @ 0x00402d00, 52 bytes
00402d00  8b 44 24 08              mov eax, dword ptr [esp + 8]
00402d04  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00402d08  0b c8                    or ecx, eax
00402d0a  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00402d0e  75 09                    jne 0x402d19
00402d10  8b 44 24 04              mov eax, dword ptr [esp + 4]
00402d14  f7 e1                    mul ecx
00402d16  c2 10 00                 ret 0x10
00402d19  53                       push ebx
00402d1a  f7 e1                    mul ecx
00402d1c  8b d8                    mov ebx, eax
00402d1e  8b 44 24 08              mov eax, dword ptr [esp + 8]
00402d22  f7 64 24 14              mul dword ptr [esp + 0x14]
00402d26  03 d8                    add ebx, eax
00402d28  8b 44 24 08              mov eax, dword ptr [esp + 8]
00402d2c  f7 e1                    mul ecx
00402d2e  03 d3                    add edx, ebx
00402d30  5b                       pop ebx
00402d31  c2 10 00                 ret 0x10
