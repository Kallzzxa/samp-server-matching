; FUN_00406850 @ 0x00406850, 144 bytes
00406850  8b 44 24 04              mov eax, dword ptr [esp + 4]
00406854  83 ec 20                 sub esp, 0x20
00406857  53                       push ebx
00406858  55                       push ebp
00406859  56                       push esi
0040685a  8b f0                    mov esi, eax
0040685c  57                       push edi
0040685d  b9 08 00 00 00           mov ecx, 8
00406862  8d 7c 24 10              lea edi, [esp + 0x10]
00406866  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00406868  33 c9                    xor ecx, ecx
0040686a  89 08                    mov dword ptr [eax], ecx
0040686c  89 48 04                 mov dword ptr [eax + 4], ecx
0040686f  89 48 08                 mov dword ptr [eax + 8], ecx
00406872  89 48 0c                 mov dword ptr [eax + 0xc], ecx
00406875  89 48 10                 mov dword ptr [eax + 0x10], ecx
00406878  89 48 14                 mov dword ptr [eax + 0x14], ecx
0040687b  89 48 18                 mov dword ptr [eax + 0x18], ecx
0040687e  33 f6                    xor esi, esi
00406880  89 48 1c                 mov dword ptr [eax + 0x1c], ecx
00406883  33 ed                    xor ebp, ebp
00406885  8b 54 24 38              mov edx, dword ptr [esp + 0x38]
00406889  8b 1c aa                 mov ebx, dword ptr [edx + ebp*4]
0040688c  85 db                    test ebx, ebx
0040688e  bf 20 00 00 00           mov edi, 0x20
00406893  74 38                    je 0x4068cd
00406895  f6 c3 01                 test bl, 1
00406898  74 26                    je 0x4068c0
0040689a  85 f6                    test esi, esi
0040689c  74 10                    je 0x4068ae
0040689e  8d 44 24 10              lea eax, [esp + 0x10]
004068a2  56                       push esi
004068a3  50                       push eax
004068a4  e8 77 e7 ff ff           call 0x405020
004068a9  83 c4 08                 add esp, 8
004068ac  33 f6                    xor esi, esi
004068ae  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
004068b2  8d 4c 24 10              lea ecx, [esp + 0x10]
004068b6  51                       push ecx
004068b7  52                       push edx
004068b8  e8 03 e7 ff ff           call 0x404fc0
004068bd  83 c4 08                 add esp, 8
004068c0  d1 eb                    shr ebx, 1
004068c2  46                       inc esi
004068c3  81 c7 ff ff 00 00        add edi, 0xffff
004068c9  85 db                    test ebx, ebx
004068cb  75 c8                    jne 0x406895
004068cd  0f b7 c7                 movzx eax, di
004068d0  03 f0                    add esi, eax
004068d2  45                       inc ebp
004068d3  83 fd 08                 cmp ebp, 8
004068d6  72 ad                    jb 0x406885
004068d8  5f                       pop edi
004068d9  5e                       pop esi
004068da  5d                       pop ebp
004068db  5b                       pop ebx
004068dc  83 c4 20                 add esp, 0x20
004068df  c3                       ret
