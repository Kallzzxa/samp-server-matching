; FUN_00409430 @ 0x00409430, 131 bytes
00409430  56                       push esi
00409431  8b f1                    mov esi, ecx
00409433  8d 86 2d 02 00 00        lea eax, [esi + 0x22d]
00409439  50                       push eax
0040943a  8d 4c 24 0c              lea ecx, [esp + 0xc]
0040943e  e8 7d 92 ff ff           call 0x4026c0
00409443  84 c0                    test al, al
00409445  74 27                    je 0x40946e
00409447  83 c6 0b                 add esi, 0xb
0040944a  8b ce                    mov ecx, esi
0040944c  e8 3f 7d ff ff           call 0x401190
00409451  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00409455  85 c0                    test eax, eax
00409457  74 56                    je 0x4094af
00409459  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040945d  85 c9                    test ecx, ecx
0040945f  7e 4e                    jle 0x4094af
00409461  51                       push ecx
00409462  50                       push eax
00409463  8b ce                    mov ecx, esi
00409465  e8 36 83 ff ff           call 0x4017a0
0040946a  5e                       pop esi
0040946b  c2 10 00                 ret 0x10
0040946e  8b 54 24 08              mov edx, dword ptr [esp + 8]
00409472  66 8b 44 24 0c           mov ax, word ptr [esp + 0xc]
00409477  6a 01                    push 1
00409479  6a 00                    push 0
0040947b  83 ec 08                 sub esp, 8
0040947e  8b cc                    mov ecx, esp
00409480  89 11                    mov dword ptr [ecx], edx
00409482  66 89 41 04              mov word ptr [ecx + 4], ax
00409486  8b ce                    mov ecx, esi
00409488  e8 03 e3 ff ff           call 0x407790
0040948d  85 c0                    test eax, eax
0040948f  74 1e                    je 0x4094af
00409491  8d b0 3c 07 00 00        lea esi, [eax + 0x73c]
00409497  8b ce                    mov ecx, esi
00409499  e8 f2 7c ff ff           call 0x401190
0040949e  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
004094a2  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
004094a6  51                       push ecx
004094a7  52                       push edx
004094a8  8b ce                    mov ecx, esi
004094aa  e8 f1 82 ff ff           call 0x4017a0
004094af  5e                       pop esi
004094b0  c2 10 00                 ret 0x10
