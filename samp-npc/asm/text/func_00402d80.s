; FUN_00402d80 @ 0x00402d80, 102 bytes
00402d80  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402d86  85 c0                    test eax, eax
00402d88  56                       push esi
00402d89  75 06                    jne 0x402d91
00402d8b  32 c0                    xor al, al
00402d8d  5e                       pop esi
00402d8e  c2 28 00                 ret 0x28
00402d91  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00402d95  52                       push edx
00402d96  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00402d9a  52                       push edx
00402d9b  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00402d9f  52                       push edx
00402da0  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00402da4  52                       push edx
00402da5  6a 00                    push 0
00402da7  83 ec 08                 sub esp, 8
00402daa  40                       inc eax
00402dab  8b 30                    mov esi, dword ptr [eax]
00402dad  66 8b 40 04              mov ax, word ptr [eax + 4]
00402db1  8b d4                    mov edx, esp
00402db3  89 32                    mov dword ptr [edx], esi
00402db5  66 89 42 04              mov word ptr [edx + 4], ax
00402db9  8b 54 24 38              mov edx, dword ptr [esp + 0x38]
00402dbd  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
00402dc1  52                       push edx
00402dc2  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
00402dc6  50                       push eax
00402dc7  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
00402dcb  52                       push edx
00402dcc  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
00402dd0  50                       push eax
00402dd1  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
00402dd5  52                       push edx
00402dd6  50                       push eax
00402dd7  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402ddd  e8 0e 62 00 00           call 0x408ff0
00402de2  5e                       pop esi
00402de3  c2 28 00                 ret 0x28
