; FUN_00411f60 @ 0x00411f60, 804 bytes
00411f60  51                       push ecx
00411f61  53                       push ebx
00411f62  55                       push ebp
00411f63  8b e9                    mov ebp, ecx
00411f65  56                       push esi
00411f66  57                       push edi
00411f67  8d bd a4 00 00 00        lea edi, [ebp + 0xa4]
00411f6d  8b cf                    mov ecx, edi
00411f6f  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
00411f73  33 db                    xor ebx, ebx
00411f75  e8 b6 3d 00 00           call 0x415d30
00411f7a  85 c0                    test eax, eax
00411f7c  0f 86 a5 00 00 00        jbe 0x412027
00411f82  53                       push ebx
00411f83  8b cf                    mov ecx, edi
00411f85  33 f6                    xor esi, esi
00411f87  e8 24 d1 ff ff           call 0x40f0b0
00411f8c  8b 08                    mov ecx, dword ptr [eax]
00411f8e  83 c1 08                 add ecx, 8
00411f91  e8 9a 3d 00 00           call 0x415d30
00411f96  85 c0                    test eax, eax
00411f98  76 5f                    jbe 0x411ff9
00411f9a  81 c5 f2 06 00 00        add ebp, 0x6f2
00411fa0  53                       push ebx
00411fa1  8b cf                    mov ecx, edi
00411fa3  e8 08 d1 ff ff           call 0x40f0b0
00411fa8  8b 08                    mov ecx, dword ptr [eax]
00411faa  56                       push esi
00411fab  83 c1 08                 add ecx, 8
00411fae  e8 fd d0 ff ff           call 0x40f0b0
00411fb3  8b 00                    mov eax, dword ptr [eax]
00411fb5  8b 48 2f                 mov ecx, dword ptr [eax + 0x2f]
00411fb8  51                       push ecx
00411fb9  e8 e0 28 01 00           call 0x42489e
00411fbe  83 c4 04                 add esp, 4
00411fc1  53                       push ebx
00411fc2  8b cf                    mov ecx, edi
00411fc4  e8 e7 d0 ff ff           call 0x40f0b0
00411fc9  8b 08                    mov ecx, dword ptr [eax]
00411fcb  56                       push esi
00411fcc  83 c1 08                 add ecx, 8
00411fcf  e8 dc d0 ff ff           call 0x40f0b0
00411fd4  8b 10                    mov edx, dword ptr [eax]
00411fd6  52                       push edx
00411fd7  8b cd                    mov ecx, ebp
00411fd9  e8 82 03 ff ff           call 0x402360
00411fde  53                       push ebx
00411fdf  8b cf                    mov ecx, edi
00411fe1  46                       inc esi
00411fe2  e8 c9 d0 ff ff           call 0x40f0b0
00411fe7  8b 08                    mov ecx, dword ptr [eax]
00411fe9  83 c1 08                 add ecx, 8
00411fec  e8 3f 3d 00 00           call 0x415d30
00411ff1  3b f0                    cmp esi, eax
00411ff3  72 ab                    jb 0x411fa0
00411ff5  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00411ff9  53                       push ebx
00411ffa  8b cf                    mov ecx, edi
00411ffc  e8 af d0 ff ff           call 0x40f0b0
00412001  8b 30                    mov esi, dword ptr [eax]
00412003  85 f6                    test esi, esi
00412005  74 10                    je 0x412017
00412007  8b ce                    mov ecx, esi
00412009  e8 82 e9 ff ff           call 0x410990
0041200e  56                       push esi
0041200f  e8 8a 28 01 00           call 0x42489e
00412014  83 c4 04                 add esp, 4
00412017  8b cf                    mov ecx, edi
00412019  43                       inc ebx
0041201a  e8 11 3d 00 00           call 0x415d30
0041201f  3b d8                    cmp ebx, eax
00412021  0f 82 5b ff ff ff        jb 0x411f82
00412027  8b cf                    mov ecx, edi
00412029  e8 62 37 00 00           call 0x415790
0041202e  8d 75 0c                 lea esi, [ebp + 0xc]
00412031  8b 56 04                 mov edx, dword ptr [esi + 4]
00412034  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00412037  3b d1                    cmp edx, ecx
00412039  77 06                    ja 0x412041
0041203b  2b ca                    sub ecx, edx
0041203d  8b c1                    mov eax, ecx
0041203f  eb 07                    jmp 0x412048
00412041  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00412044  2b c2                    sub eax, edx
00412046  03 c1                    add eax, ecx
00412048  33 db                    xor ebx, ebx
0041204a  3b c3                    cmp eax, ebx
0041204c  76 42                    jbe 0x412090
0041204e  8b 7e 04                 mov edi, dword ptr [esi + 4]
00412051  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00412054  47                       inc edi
00412055  8b c7                    mov eax, edi
00412057  3b c1                    cmp eax, ecx
00412059  89 7e 04                 mov dword ptr [esi + 4], edi
0041205c  75 03                    jne 0x412061
0041205e  89 5e 04                 mov dword ptr [esi + 4], ebx
00412061  8b 46 04                 mov eax, dword ptr [esi + 4]
00412064  3b c3                    cmp eax, ebx
00412066  75 08                    jne 0x412070
00412068  8b 06                    mov eax, dword ptr [esi]
0041206a  8b 7c 88 fc              mov edi, dword ptr [eax + ecx*4 - 4]
0041206e  eb 06                    jmp 0x412076
00412070  8b 0e                    mov ecx, dword ptr [esi]
00412072  8b 7c 81 fc              mov edi, dword ptr [ecx + eax*4 - 4]
00412076  8b 57 2f                 mov edx, dword ptr [edi + 0x2f]
00412079  52                       push edx
0041207a  e8 1f 28 01 00           call 0x42489e
0041207f  83 c4 04                 add esp, 4
00412082  57                       push edi
00412083  8d 8d f2 06 00 00        lea ecx, [ebp + 0x6f2]
00412089  e8 d2 02 ff ff           call 0x402360
0041208e  eb a1                    jmp 0x412031
00412090  6a 20                    push 0x20
00412092  8b ce                    mov ecx, esi
00412094  e8 a7 01 ff ff           call 0x402240
00412099  39 5d 04                 cmp dword ptr [ebp + 4], ebx
0041209c  76 5c                    jbe 0x4120fa
0041209e  8b ff                    mov edi, edi
004120a0  8b 45 00                 mov eax, dword ptr [ebp]
004120a3  8b 3c 98                 mov edi, dword ptr [eax + ebx*4]
004120a6  85 ff                    test edi, edi
004120a8  74 48                    je 0x4120f2
004120aa  83 3f 00                 cmp dword ptr [edi], 0
004120ad  74 33                    je 0x4120e2
004120af  81 c5 f2 06 00 00        add ebp, 0x6f2
004120b5  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
004120b9  8b 11                    mov edx, dword ptr [ecx]
004120bb  8b 0c 9a                 mov ecx, dword ptr [edx + ebx*4]
004120be  e8 ad fd fe ff           call 0x401e70
004120c3  8b f0                    mov esi, eax
004120c5  8b 46 2f                 mov eax, dword ptr [esi + 0x2f]
004120c8  50                       push eax
004120c9  e8 d0 27 01 00           call 0x42489e
004120ce  83 c4 04                 add esp, 4
004120d1  56                       push esi
004120d2  8b cd                    mov ecx, ebp
004120d4  e8 87 02 ff ff           call 0x402360
004120d9  83 3f 00                 cmp dword ptr [edi], 0
004120dc  75 d7                    jne 0x4120b5
004120de  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
004120e2  8b cf                    mov ecx, edi
004120e4  e8 07 d1 ff ff           call 0x40f1f0
004120e9  57                       push edi
004120ea  e8 af 27 01 00           call 0x42489e
004120ef  83 c4 04                 add esp, 4
004120f2  8b 45 04                 mov eax, dword ptr [ebp + 4]
004120f5  43                       inc ebx
004120f6  3b d8                    cmp ebx, eax
004120f8  72 a6                    jb 0x4120a0
004120fa  6a 00                    push 0
004120fc  8b cd                    mov ecx, ebp
004120fe  e8 8d bd ff ff           call 0x40de90
00412103  8d 4d 3c                 lea ecx, [ebp + 0x3c]
00412106  e8 35 ef ff ff           call 0x411040
0041210b  8d 75 54                 lea esi, [ebp + 0x54]
0041210e  8b ff                    mov edi, edi
00412110  8b 56 04                 mov edx, dword ptr [esi + 4]
00412113  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00412116  3b d1                    cmp edx, ecx
00412118  77 06                    ja 0x412120
0041211a  2b ca                    sub ecx, edx
0041211c  8b c1                    mov eax, ecx
0041211e  eb 07                    jmp 0x412127
00412120  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00412123  2b c2                    sub eax, edx
00412125  03 c1                    add eax, ecx
00412127  85 c0                    test eax, eax
00412129  74 4a                    je 0x412175
0041212b  8b 7e 04                 mov edi, dword ptr [esi + 4]
0041212e  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00412131  47                       inc edi
00412132  8b c7                    mov eax, edi
00412134  3b c1                    cmp eax, ecx
00412136  89 7e 04                 mov dword ptr [esi + 4], edi
00412139  75 07                    jne 0x412142
0041213b  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
00412142  8b 46 04                 mov eax, dword ptr [esi + 4]
00412145  85 c0                    test eax, eax
00412147  75 08                    jne 0x412151
00412149  8b 16                    mov edx, dword ptr [esi]
0041214b  8b 7c 8a fc              mov edi, dword ptr [edx + ecx*4 - 4]
0041214f  eb 06                    jmp 0x412157
00412151  8b 0e                    mov ecx, dword ptr [esi]
00412153  8b 7c 81 fc              mov edi, dword ptr [ecx + eax*4 - 4]
00412157  85 ff                    test edi, edi
00412159  74 b5                    je 0x412110
0041215b  8b 57 2f                 mov edx, dword ptr [edi + 0x2f]
0041215e  52                       push edx
0041215f  e8 3a 27 01 00           call 0x42489e
00412164  83 c4 04                 add esp, 4
00412167  57                       push edi
00412168  8d 8d f2 06 00 00        lea ecx, [ebp + 0x6f2]
0041216e  e8 ed 01 ff ff           call 0x402360
00412173  eb 9b                    jmp 0x412110
00412175  68 00 02 00 00           push 0x200
0041217a  8b ce                    mov ecx, esi
0041217c  e8 bf 00 ff ff           call 0x402240
00412181  8d 75 64                 lea esi, [ebp + 0x64]
00412184  bb 04 00 00 00           mov ebx, 4
00412189  8d a4 24 00 00 00 00     lea esp, [esp]
00412190  33 ff                    xor edi, edi
00412192  8b 56 04                 mov edx, dword ptr [esi + 4]
00412195  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00412198  3b d1                    cmp edx, ecx
0041219a  77 06                    ja 0x4121a2
0041219c  2b ca                    sub ecx, edx
0041219e  8b c1                    mov eax, ecx
004121a0  eb 07                    jmp 0x4121a9
004121a2  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
004121a5  2b c2                    sub eax, edx
004121a7  03 c1                    add eax, ecx
004121a9  3b f8                    cmp edi, eax
004121ab  73 6c                    jae 0x412219
004121ad  8b 46 04                 mov eax, dword ptr [esi + 4]
004121b0  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
004121b3  8d 14 38                 lea edx, [eax + edi]
004121b6  3b d1                    cmp edx, ecx
004121b8  72 0b                    jb 0x4121c5
004121ba  2b c1                    sub eax, ecx
004121bc  8b 0e                    mov ecx, dword ptr [esi]
004121be  03 c7                    add eax, edi
004121c0  8d 04 81                 lea eax, [ecx + eax*4]
004121c3  eb 05                    jmp 0x4121ca
004121c5  8b 06                    mov eax, dword ptr [esi]
004121c7  8d 04 90                 lea eax, [eax + edx*4]
004121ca  8b 08                    mov ecx, dword ptr [eax]
004121cc  8b 51 2f                 mov edx, dword ptr [ecx + 0x2f]
004121cf  52                       push edx
004121d0  e8 c9 26 01 00           call 0x42489e
004121d5  8b 46 04                 mov eax, dword ptr [esi + 4]
004121d8  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
004121db  8d 14 38                 lea edx, [eax + edi]
004121de  83 c4 04                 add esp, 4
004121e1  3b d1                    cmp edx, ecx
004121e3  72 1a                    jb 0x4121ff
004121e5  2b c1                    sub eax, ecx
004121e7  8b 0e                    mov ecx, dword ptr [esi]
004121e9  03 c7                    add eax, edi
004121eb  8d 04 81                 lea eax, [ecx + eax*4]
004121ee  8b 08                    mov ecx, dword ptr [eax]
004121f0  51                       push ecx
004121f1  8d 8d f2 06 00 00        lea ecx, [ebp + 0x6f2]
004121f7  e8 64 01 ff ff           call 0x402360
004121fc  47                       inc edi
004121fd  eb 93                    jmp 0x412192
004121ff  8b 06                    mov eax, dword ptr [esi]
00412201  8b 0c 90                 mov ecx, dword ptr [eax + edx*4]
00412204  8d 04 90                 lea eax, [eax + edx*4]
00412207  51                       push ecx
00412208  8d 8d f2 06 00 00        lea ecx, [ebp + 0x6f2]
0041220e  e8 4d 01 ff ff           call 0x402360
00412213  47                       inc edi
00412214  e9 79 ff ff ff           jmp 0x412192
00412219  6a 20                    push 0x20
0041221b  8b ce                    mov ecx, esi
0041221d  e8 1e 00 ff ff           call 0x402240
00412222  83 c6 10                 add esi, 0x10
00412225  4b                       dec ebx
00412226  0f 85 64 ff ff ff        jne 0x412190
0041222c  8b 85 da 06 00 00        mov eax, dword ptr [ebp + 0x6da]
00412232  33 f6                    xor esi, esi
00412234  85 c0                    test eax, eax
00412236  76 25                    jbe 0x41225d
00412238  eb 06                    jmp 0x412240
0041223a  8d 9b 00 00 00 00        lea ebx, [ebx]
00412240  8b 95 d6 06 00 00        mov edx, dword ptr [ebp + 0x6d6]
00412246  8b 04 b2                 mov eax, dword ptr [edx + esi*4]
00412249  50                       push eax
0041224a  e8 4f 26 01 00           call 0x42489e
0041224f  8b 85 da 06 00 00        mov eax, dword ptr [ebp + 0x6da]
00412255  83 c4 04                 add esp, 4
00412258  46                       inc esi
00412259  3b f0                    cmp esi, eax
0041225b  72 e3                    jb 0x412240
0041225d  6a 00                    push 0
0041225f  8d 8d d6 06 00 00        lea ecx, [ebp + 0x6d6]
00412265  e8 26 bc ff ff           call 0x40de90
0041226a  8d 8d f2 06 00 00        lea ecx, [ebp + 0x6f2]
00412270  e8 7b 00 ff ff           call 0x4022f0
00412275  5f                       pop edi
00412276  5e                       pop esi
00412277  8d 4d 1c                 lea ecx, [ebp + 0x1c]
0041227a  5d                       pop ebp
0041227b  5b                       pop ebx
0041227c  83 c4 04                 add esp, 4
0041227f  e9 ec ea ff ff           jmp 0x410d70
