; FUN_004065b0 @ 0x004065b0, 323 bytes
004065b0  83 ec 40                 sub esp, 0x40
004065b3  53                       push ebx
004065b4  55                       push ebp
004065b5  8b 6c 24 54              mov ebp, dword ptr [esp + 0x54]
004065b9  56                       push esi
004065ba  8b 74 24 54              mov esi, dword ptr [esp + 0x54]
004065be  57                       push edi
004065bf  b9 10 00 00 00           mov ecx, 0x10
004065c4  8d 7c 24 10              lea edi, [esp + 0x10]
004065c8  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004065ca  8b 74 24 54              mov esi, dword ptr [esp + 0x54]
004065ce  8b 44 24 4c              mov eax, dword ptr [esp + 0x4c]
004065d2  b9 10 00 00 00           mov ecx, 0x10
004065d7  8b fd                    mov edi, ebp
004065d9  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004065db  be 00 00 00 80           mov esi, 0x80000000
004065e0  85 c6                    test esi, eax
004065e2  bb 01 00 00 00           mov ebx, 1
004065e7  0f 85 ec 00 00 00        jne 0x4066d9
004065ed  8d 44 24 10              lea eax, [esp + 0x10]
004065f1  50                       push eax
004065f2  55                       push ebp
004065f3  e8 e8 eb ff ff           call 0x4051e0
004065f8  83 c4 08                 add esp, 8
004065fb  84 c0                    test al, al
004065fd  0f 84 d6 00 00 00        je 0x4066d9
00406603  b8 0f 00 00 00           mov eax, 0xf
00406608  83 7c 85 00 00           cmp dword ptr [ebp + eax*4], 0
0040660d  75 03                    jne 0x406612
0040660f  48                       dec eax
00406610  79 f6                    jns 0x406608
00406612  85 c0                    test eax, eax
00406614  8b c8                    mov ecx, eax
00406616  7c 25                    jl 0x40663d
00406618  8b 54 8c 10              mov edx, dword ptr [esp + ecx*4 + 0x10]
0040661c  85 d2                    test edx, edx
0040661e  75 03                    jne 0x406623
00406620  49                       dec ecx
00406621  79 f5                    jns 0x406618
00406623  3b c1                    cmp eax, ecx
00406625  74 16                    je 0x40663d
00406627  2b c1                    sub eax, ecx
00406629  c1 e0 05                 shl eax, 5
0040662c  8b d8                    mov ebx, eax
0040662e  8d 4c 24 10              lea ecx, [esp + 0x10]
00406632  53                       push ebx
00406633  51                       push ecx
00406634  e8 e7 eb ff ff           call 0x405220
00406639  83 c4 08                 add esp, 8
0040663c  43                       inc ebx
0040663d  85 74 24 4c              test dword ptr [esp + 0x4c], esi
00406641  75 28                    jne 0x40666b
00406643  8d 54 24 10              lea edx, [esp + 0x10]
00406647  52                       push edx
00406648  55                       push ebp
00406649  e8 92 eb ff ff           call 0x4051e0
0040664e  83 c4 08                 add esp, 8
00406651  84 c0                    test al, al
00406653  74 16                    je 0x40666b
00406655  8d 44 24 10              lea eax, [esp + 0x10]
00406659  50                       push eax
0040665a  e8 51 ec ff ff           call 0x4052b0
0040665f  8b 44 24 50              mov eax, dword ptr [esp + 0x50]
00406663  83 c4 04                 add esp, 4
00406666  43                       inc ebx
00406667  85 c6                    test esi, eax
00406669  74 d8                    je 0x406643
0040666b  8d 4c 24 10              lea ecx, [esp + 0x10]
0040666f  55                       push ebp
00406670  51                       push ecx
00406671  e8 6a eb ff ff           call 0x4051e0
00406676  83 c4 08                 add esp, 8
00406679  84 c0                    test al, al
0040667b  74 20                    je 0x40669d
0040667d  8d 49 00                 lea ecx, [ecx]
00406680  8d 54 24 10              lea edx, [esp + 0x10]
00406684  52                       push edx
00406685  e8 56 ec ff ff           call 0x4052e0
0040668a  8d 44 24 14              lea eax, [esp + 0x14]
0040668e  55                       push ebp
0040668f  50                       push eax
00406690  4b                       dec ebx
00406691  e8 4a eb ff ff           call 0x4051e0
00406696  83 c4 0c                 add esp, 0xc
00406699  84 c0                    test al, al
0040669b  75 e3                    jne 0x406680
0040669d  85 db                    test ebx, ebx
0040669f  74 30                    je 0x4066d1
004066a1  8d 54 24 10              lea edx, [esp + 0x10]
004066a5  55                       push ebp
004066a6  52                       push edx
004066a7  e8 34 eb ff ff           call 0x4051e0
004066ac  83 c4 08                 add esp, 8
004066af  84 c0                    test al, al
004066b1  75 0e                    jne 0x4066c1
004066b3  8d 44 24 10              lea eax, [esp + 0x10]
004066b7  50                       push eax
004066b8  55                       push ebp
004066b9  e8 52 ec ff ff           call 0x405310
004066be  83 c4 08                 add esp, 8
004066c1  8d 4c 24 10              lea ecx, [esp + 0x10]
004066c5  51                       push ecx
004066c6  e8 15 ec ff ff           call 0x4052e0
004066cb  83 c4 04                 add esp, 4
004066ce  4b                       dec ebx
004066cf  75 d0                    jne 0x4066a1
004066d1  5f                       pop edi
004066d2  5e                       pop esi
004066d3  5d                       pop ebp
004066d4  5b                       pop ebx
004066d5  83 c4 40                 add esp, 0x40
004066d8  c3                       ret
004066d9  8d 4c 24 10              lea ecx, [esp + 0x10]
004066dd  55                       push ebp
004066de  51                       push ecx
004066df  e8 fc ea ff ff           call 0x4051e0
004066e4  83 c4 08                 add esp, 8
004066e7  84 c0                    test al, al
004066e9  74 b6                    je 0x4066a1
004066eb  5f                       pop edi
004066ec  5e                       pop esi
004066ed  5d                       pop ebp
004066ee  5b                       pop ebx
004066ef  83 c4 40                 add esp, 0x40
004066f2  c3                       ret
