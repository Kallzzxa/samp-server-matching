; FUN_00406430 @ 0x00406430, 379 bytes
00406430  83 ec 40                 sub esp, 0x40
00406433  53                       push ebx
00406434  8b 5c 24 54              mov ebx, dword ptr [esp + 0x54]
00406438  55                       push ebp
00406439  8b 6c 24 54              mov ebp, dword ptr [esp + 0x54]
0040643d  56                       push esi
0040643e  8b 74 24 54              mov esi, dword ptr [esp + 0x54]
00406442  57                       push edi
00406443  b9 10 00 00 00           mov ecx, 0x10
00406448  8d 7c 24 10              lea edi, [esp + 0x10]
0040644c  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040644e  8b 74 24 54              mov esi, dword ptr [esp + 0x54]
00406452  b9 10 00 00 00           mov ecx, 0x10
00406457  8b fb                    mov edi, ebx
00406459  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040645b  33 c0                    xor eax, eax
0040645d  b9 10 00 00 00           mov ecx, 0x10
00406462  8b fd                    mov edi, ebp
00406464  f3 ab                    rep stosd dword ptr es:[edi], eax
00406466  8b 44 24 4c              mov eax, dword ptr [esp + 0x4c]
0040646a  be 00 00 00 80           mov esi, 0x80000000
0040646f  85 c6                    test esi, eax
00406471  bf 01 00 00 00           mov edi, 1
00406476  0f 85 b3 00 00 00        jne 0x40652f
0040647c  8d 44 24 10              lea eax, [esp + 0x10]
00406480  50                       push eax
00406481  53                       push ebx
00406482  e8 59 ed ff ff           call 0x4051e0
00406487  83 c4 08                 add esp, 8
0040648a  84 c0                    test al, al
0040648c  0f 84 9d 00 00 00        je 0x40652f
00406492  b8 0f 00 00 00           mov eax, 0xf
00406497  83 3c 83 00              cmp dword ptr [ebx + eax*4], 0
0040649b  75 03                    jne 0x4064a0
0040649d  48                       dec eax
0040649e  79 f7                    jns 0x406497
004064a0  85 c0                    test eax, eax
004064a2  8b c8                    mov ecx, eax
004064a4  7c 25                    jl 0x4064cb
004064a6  8b 54 8c 10              mov edx, dword ptr [esp + ecx*4 + 0x10]
004064aa  85 d2                    test edx, edx
004064ac  75 03                    jne 0x4064b1
004064ae  49                       dec ecx
004064af  79 f5                    jns 0x4064a6
004064b1  3b c1                    cmp eax, ecx
004064b3  74 16                    je 0x4064cb
004064b5  2b c1                    sub eax, ecx
004064b7  c1 e0 05                 shl eax, 5
004064ba  8b f8                    mov edi, eax
004064bc  8d 4c 24 10              lea ecx, [esp + 0x10]
004064c0  57                       push edi
004064c1  51                       push ecx
004064c2  e8 59 ed ff ff           call 0x405220
004064c7  83 c4 08                 add esp, 8
004064ca  47                       inc edi
004064cb  85 74 24 4c              test dword ptr [esp + 0x4c], esi
004064cf  75 28                    jne 0x4064f9
004064d1  8d 54 24 10              lea edx, [esp + 0x10]
004064d5  52                       push edx
004064d6  53                       push ebx
004064d7  e8 04 ed ff ff           call 0x4051e0
004064dc  83 c4 08                 add esp, 8
004064df  84 c0                    test al, al
004064e1  74 16                    je 0x4064f9
004064e3  8d 44 24 10              lea eax, [esp + 0x10]
004064e7  50                       push eax
004064e8  e8 c3 ed ff ff           call 0x4052b0
004064ed  8b 44 24 50              mov eax, dword ptr [esp + 0x50]
004064f1  83 c4 04                 add esp, 4
004064f4  47                       inc edi
004064f5  85 c6                    test esi, eax
004064f7  74 d8                    je 0x4064d1
004064f9  8d 4c 24 10              lea ecx, [esp + 0x10]
004064fd  53                       push ebx
004064fe  51                       push ecx
004064ff  e8 dc ec ff ff           call 0x4051e0
00406504  83 c4 08                 add esp, 8
00406507  84 c0                    test al, al
00406509  74 45                    je 0x406550
0040650b  eb 03                    jmp 0x406510
0040650d  8d 49 00                 lea ecx, [ecx]
00406510  8d 54 24 10              lea edx, [esp + 0x10]
00406514  52                       push edx
00406515  e8 c6 ed ff ff           call 0x4052e0
0040651a  8d 44 24 14              lea eax, [esp + 0x14]
0040651e  53                       push ebx
0040651f  50                       push eax
00406520  4f                       dec edi
00406521  e8 ba ec ff ff           call 0x4051e0
00406526  83 c4 0c                 add esp, 0xc
00406529  84 c0                    test al, al
0040652b  75 e3                    jne 0x406510
0040652d  eb 21                    jmp 0x406550
0040652f  8d 4c 24 10              lea ecx, [esp + 0x10]
00406533  53                       push ebx
00406534  51                       push ecx
00406535  e8 a6 ec ff ff           call 0x4051e0
0040653a  83 c4 08                 add esp, 8
0040653d  84 c0                    test al, al
0040653f  74 0f                    je 0x406550
00406541  8d 54 24 10              lea edx, [esp + 0x10]
00406545  52                       push edx
00406546  e8 95 ed ff ff           call 0x4052e0
0040654b  83 c4 04                 add esp, 4
0040654e  33 ff                    xor edi, edi
00406550  33 f6                    xor esi, esi
00406552  85 ff                    test edi, edi
00406554  74 43                    je 0x406599
00406556  8d 44 24 10              lea eax, [esp + 0x10]
0040655a  53                       push ebx
0040655b  50                       push eax
0040655c  46                       inc esi
0040655d  e8 7e ec ff ff           call 0x4051e0
00406562  83 c4 08                 add esp, 8
00406565  84 c0                    test al, al
00406567  75 20                    jne 0x406589
00406569  8d 4c 24 10              lea ecx, [esp + 0x10]
0040656d  51                       push ecx
0040656e  53                       push ebx
0040656f  e8 9c ed ff ff           call 0x405310
00406574  56                       push esi
00406575  55                       push ebp
00406576  e8 a5 ec ff ff           call 0x405220
0040657b  8b 45 00                 mov eax, dword ptr [ebp]
0040657e  83 c4 10                 add esp, 0x10
00406581  33 f6                    xor esi, esi
00406583  83 c8 01                 or eax, 1
00406586  89 45 00                 mov dword ptr [ebp], eax
00406589  8d 54 24 10              lea edx, [esp + 0x10]
0040658d  52                       push edx
0040658e  e8 4d ed ff ff           call 0x4052e0
00406593  83 c4 04                 add esp, 4
00406596  4f                       dec edi
00406597  75 bd                    jne 0x406556
00406599  56                       push esi
0040659a  55                       push ebp
0040659b  e8 80 ec ff ff           call 0x405220
004065a0  83 c4 08                 add esp, 8
004065a3  5f                       pop edi
004065a4  5e                       pop esi
004065a5  5d                       pop ebp
004065a6  5b                       pop ebx
004065a7  83 c4 40                 add esp, 0x40
004065aa  c3                       ret
