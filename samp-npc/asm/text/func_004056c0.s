; FUN_004056c0 @ 0x004056c0, 130 bytes
004056c0  8b 54 24 04              mov edx, dword ptr [esp + 4]
004056c4  83 ec 40                 sub esp, 0x40
004056c7  53                       push ebx
004056c8  55                       push ebp
004056c9  56                       push esi
004056ca  57                       push edi
004056cb  b9 10 00 00 00           mov ecx, 0x10
004056d0  8b f2                    mov esi, edx
004056d2  8d 7c 24 10              lea edi, [esp + 0x10]
004056d6  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004056d8  33 c0                    xor eax, eax
004056da  b9 10 00 00 00           mov ecx, 0x10
004056df  8b fa                    mov edi, edx
004056e1  33 f6                    xor esi, esi
004056e3  f3 ab                    rep stosd dword ptr es:[edi], eax
004056e5  33 ed                    xor ebp, ebp
004056e7  8b 44 24 58              mov eax, dword ptr [esp + 0x58]
004056eb  8b 1c a8                 mov ebx, dword ptr [eax + ebp*4]
004056ee  85 db                    test ebx, ebx
004056f0  bf 20 00 00 00           mov edi, 0x20
004056f5  74 38                    je 0x40572f
004056f7  f6 c3 01                 test bl, 1
004056fa  74 26                    je 0x405722
004056fc  85 f6                    test esi, esi
004056fe  74 10                    je 0x405710
00405700  8d 4c 24 10              lea ecx, [esp + 0x10]
00405704  56                       push esi
00405705  51                       push ecx
00405706  e8 15 fb ff ff           call 0x405220
0040570b  83 c4 08                 add esp, 8
0040570e  33 f6                    xor esi, esi
00405710  8b 44 24 54              mov eax, dword ptr [esp + 0x54]
00405714  8d 54 24 10              lea edx, [esp + 0x10]
00405718  52                       push edx
00405719  50                       push eax
0040571a  e8 e1 fd ff ff           call 0x405500
0040571f  83 c4 08                 add esp, 8
00405722  d1 eb                    shr ebx, 1
00405724  46                       inc esi
00405725  81 c7 ff ff 00 00        add edi, 0xffff
0040572b  85 db                    test ebx, ebx
0040572d  75 c8                    jne 0x4056f7
0040572f  0f b7 cf                 movzx ecx, di
00405732  03 f1                    add esi, ecx
00405734  45                       inc ebp
00405735  83 fd 08                 cmp ebp, 8
00405738  72 ad                    jb 0x4056e7
0040573a  5f                       pop edi
0040573b  5e                       pop esi
0040573c  5d                       pop ebp
0040573d  5b                       pop ebx
0040573e  83 c4 40                 add esp, 0x40
00405741  c3                       ret
