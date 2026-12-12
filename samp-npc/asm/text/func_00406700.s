; FUN_00406700 @ 0x00406700, 323 bytes
00406700  83 ec 20                 sub esp, 0x20
00406703  53                       push ebx
00406704  55                       push ebp
00406705  8b 6c 24 34              mov ebp, dword ptr [esp + 0x34]
00406709  56                       push esi
0040670a  8b 74 24 34              mov esi, dword ptr [esp + 0x34]
0040670e  57                       push edi
0040670f  b9 08 00 00 00           mov ecx, 8
00406714  8d 7c 24 10              lea edi, [esp + 0x10]
00406718  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040671a  8b 74 24 34              mov esi, dword ptr [esp + 0x34]
0040671e  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
00406722  b9 08 00 00 00           mov ecx, 8
00406727  8b fd                    mov edi, ebp
00406729  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040672b  be 00 00 00 80           mov esi, 0x80000000
00406730  85 c6                    test esi, eax
00406732  bb 01 00 00 00           mov ebx, 1
00406737  0f 85 ec 00 00 00        jne 0x406829
0040673d  8d 44 24 10              lea eax, [esp + 0x10]
00406741  50                       push eax
00406742  55                       push ebp
00406743  e8 b8 e9 ff ff           call 0x405100
00406748  83 c4 08                 add esp, 8
0040674b  84 c0                    test al, al
0040674d  0f 84 d6 00 00 00        je 0x406829
00406753  b8 07 00 00 00           mov eax, 7
00406758  83 7c 85 00 00           cmp dword ptr [ebp + eax*4], 0
0040675d  75 03                    jne 0x406762
0040675f  48                       dec eax
00406760  79 f6                    jns 0x406758
00406762  85 c0                    test eax, eax
00406764  8b c8                    mov ecx, eax
00406766  7c 25                    jl 0x40678d
00406768  8b 54 8c 10              mov edx, dword ptr [esp + ecx*4 + 0x10]
0040676c  85 d2                    test edx, edx
0040676e  75 03                    jne 0x406773
00406770  49                       dec ecx
00406771  79 f5                    jns 0x406768
00406773  3b c1                    cmp eax, ecx
00406775  74 16                    je 0x40678d
00406777  2b c1                    sub eax, ecx
00406779  c1 e0 05                 shl eax, 5
0040677c  8b d8                    mov ebx, eax
0040677e  8d 4c 24 10              lea ecx, [esp + 0x10]
00406782  53                       push ebx
00406783  51                       push ecx
00406784  e8 97 e8 ff ff           call 0x405020
00406789  83 c4 08                 add esp, 8
0040678c  43                       inc ebx
0040678d  85 74 24 2c              test dword ptr [esp + 0x2c], esi
00406791  75 28                    jne 0x4067bb
00406793  8d 54 24 10              lea edx, [esp + 0x10]
00406797  52                       push edx
00406798  55                       push ebp
00406799  e8 62 e9 ff ff           call 0x405100
0040679e  83 c4 08                 add esp, 8
004067a1  84 c0                    test al, al
004067a3  74 16                    je 0x4067bb
004067a5  8d 44 24 10              lea eax, [esp + 0x10]
004067a9  50                       push eax
004067aa  e8 c1 eb ff ff           call 0x405370
004067af  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
004067b3  83 c4 04                 add esp, 4
004067b6  43                       inc ebx
004067b7  85 c6                    test esi, eax
004067b9  74 d8                    je 0x406793
004067bb  8d 4c 24 10              lea ecx, [esp + 0x10]
004067bf  55                       push ebp
004067c0  51                       push ecx
004067c1  e8 3a e9 ff ff           call 0x405100
004067c6  83 c4 08                 add esp, 8
004067c9  84 c0                    test al, al
004067cb  74 20                    je 0x4067ed
004067cd  8d 49 00                 lea ecx, [ecx]
004067d0  8d 54 24 10              lea edx, [esp + 0x10]
004067d4  52                       push edx
004067d5  e8 06 ec ff ff           call 0x4053e0
004067da  8d 44 24 14              lea eax, [esp + 0x14]
004067de  55                       push ebp
004067df  50                       push eax
004067e0  4b                       dec ebx
004067e1  e8 1a e9 ff ff           call 0x405100
004067e6  83 c4 0c                 add esp, 0xc
004067e9  84 c0                    test al, al
004067eb  75 e3                    jne 0x4067d0
004067ed  85 db                    test ebx, ebx
004067ef  74 30                    je 0x406821
004067f1  8d 54 24 10              lea edx, [esp + 0x10]
004067f5  55                       push ebp
004067f6  52                       push edx
004067f7  e8 04 e9 ff ff           call 0x405100
004067fc  83 c4 08                 add esp, 8
004067ff  84 c0                    test al, al
00406801  75 0e                    jne 0x406811
00406803  8d 44 24 10              lea eax, [esp + 0x10]
00406807  50                       push eax
00406808  55                       push ebp
00406809  e8 72 e9 ff ff           call 0x405180
0040680e  83 c4 08                 add esp, 8
00406811  8d 4c 24 10              lea ecx, [esp + 0x10]
00406815  51                       push ecx
00406816  e8 c5 eb ff ff           call 0x4053e0
0040681b  83 c4 04                 add esp, 4
0040681e  4b                       dec ebx
0040681f  75 d0                    jne 0x4067f1
00406821  5f                       pop edi
00406822  5e                       pop esi
00406823  5d                       pop ebp
00406824  5b                       pop ebx
00406825  83 c4 20                 add esp, 0x20
00406828  c3                       ret
00406829  8d 4c 24 10              lea ecx, [esp + 0x10]
0040682d  55                       push ebp
0040682e  51                       push ecx
0040682f  e8 cc e8 ff ff           call 0x405100
00406834  83 c4 08                 add esp, 8
00406837  84 c0                    test al, al
00406839  74 b6                    je 0x4067f1
0040683b  5f                       pop edi
0040683c  5e                       pop esi
0040683d  5d                       pop ebp
0040683e  5b                       pop ebx
0040683f  83 c4 20                 add esp, 0x20
00406842  c3                       ret
