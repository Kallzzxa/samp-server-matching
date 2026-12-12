; FUN_00409500 @ 0x00409500, 81 bytes
00409500  56                       push esi
00409501  8b f1                    mov esi, ecx
00409503  68 44 e2 43 00           push 0x43e244
00409508  8d 4c 24 0c              lea ecx, [esp + 0xc]
0040950c  e8 af 91 ff ff           call 0x4026c0
00409511  84 c0                    test al, al
00409513  74 0a                    je 0x40951f
00409515  8d 86 01 08 00 00        lea eax, [esi + 0x801]
0040951b  5e                       pop esi
0040951c  c2 08 00                 ret 8
0040951f  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00409523  66 8b 54 24 0c           mov dx, word ptr [esp + 0xc]
00409528  6a 01                    push 1
0040952a  6a 00                    push 0
0040952c  83 ec 08                 sub esp, 8
0040952f  8b c4                    mov eax, esp
00409531  89 08                    mov dword ptr [eax], ecx
00409533  8b ce                    mov ecx, esi
00409535  66 89 50 04              mov word ptr [eax + 4], dx
00409539  e8 52 e2 ff ff           call 0x407790
0040953e  85 c0                    test eax, eax
00409540  74 09                    je 0x40954b
00409542  05 62 08 00 00           add eax, 0x862
00409547  5e                       pop esi
00409548  c2 08 00                 ret 8
0040954b  33 c0                    xor eax, eax
0040954d  5e                       pop esi
0040954e  c2 08 00                 ret 8
