; FUN_00426148 @ 0x00426148, 106 bytes
00426148  a1 e8 21 44 00           mov eax, dword ptr [0x4421e8]
0042614d  85 c0                    test eax, eax
0042614f  74 07                    je 0x426158
00426151  ff 74 24 04              push dword ptr [esp + 4]
00426155  ff d0                    call eax
00426157  59                       pop ecx
00426158  56                       push esi
00426159  57                       push edi
0042615a  b9 18 e0 43 00           mov ecx, 0x43e018
0042615f  bf 30 e0 43 00           mov edi, 0x43e030
00426164  33 c0                    xor eax, eax
00426166  3b cf                    cmp ecx, edi
00426168  8b f1                    mov esi, ecx
0042616a  73 17                    jae 0x426183
0042616c  85 c0                    test eax, eax
0042616e  75 3f                    jne 0x4261af
00426170  8b 0e                    mov ecx, dword ptr [esi]
00426172  85 c9                    test ecx, ecx
00426174  74 02                    je 0x426178
00426176  ff d1                    call ecx
00426178  83 c6 04                 add esi, 4
0042617b  3b f7                    cmp esi, edi
0042617d  72 ed                    jb 0x42616c
0042617f  85 c0                    test eax, eax
00426181  75 2c                    jne 0x4261af
00426183  68 48 bc 42 00           push 0x42bc48
00426188  e8 f0 fc ff ff           call 0x425e7d
0042618d  be 00 e0 43 00           mov esi, 0x43e000
00426192  8b c6                    mov eax, esi
00426194  bf 14 e0 43 00           mov edi, 0x43e014
00426199  3b c7                    cmp eax, edi
0042619b  59                       pop ecx
0042619c  73 0f                    jae 0x4261ad
0042619e  8b 06                    mov eax, dword ptr [esi]
004261a0  85 c0                    test eax, eax
004261a2  74 02                    je 0x4261a6
004261a4  ff d0                    call eax
004261a6  83 c6 04                 add esi, 4
004261a9  3b f7                    cmp esi, edi
004261ab  72 f1                    jb 0x42619e
004261ad  33 c0                    xor eax, eax
004261af  5f                       pop edi
004261b0  5e                       pop esi
004261b1  c3                       ret
