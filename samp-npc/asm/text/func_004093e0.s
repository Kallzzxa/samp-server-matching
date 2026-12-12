; FUN_004093e0 @ 0x004093e0, 80 bytes
004093e0  56                       push esi
004093e1  8b f1                    mov esi, ecx
004093e3  8d 86 2d 02 00 00        lea eax, [esi + 0x22d]
004093e9  50                       push eax
004093ea  8d 4c 24 0c              lea ecx, [esp + 0xc]
004093ee  e8 cd 92 ff ff           call 0x4026c0
004093f3  84 c0                    test al, al
004093f5  74 07                    je 0x4093fe
004093f7  8d 46 0b                 lea eax, [esi + 0xb]
004093fa  5e                       pop esi
004093fb  c2 08 00                 ret 8
004093fe  8b 54 24 08              mov edx, dword ptr [esp + 8]
00409402  66 8b 44 24 0c           mov ax, word ptr [esp + 0xc]
00409407  6a 00                    push 0
00409409  6a 00                    push 0
0040940b  83 ec 08                 sub esp, 8
0040940e  8b cc                    mov ecx, esp
00409410  89 11                    mov dword ptr [ecx], edx
00409412  66 89 41 04              mov word ptr [ecx + 4], ax
00409416  8b ce                    mov ecx, esi
00409418  e8 73 e3 ff ff           call 0x407790
0040941d  85 c0                    test eax, eax
0040941f  74 09                    je 0x40942a
00409421  05 3c 07 00 00           add eax, 0x73c
00409426  5e                       pop esi
00409427  c2 08 00                 ret 8
0040942a  33 c0                    xor eax, eax
0040942c  5e                       pop esi
0040942d  c2 08 00                 ret 8
