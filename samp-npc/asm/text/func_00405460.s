; FUN_00405460 @ 0x00405460, 155 bytes
00405460  8b 44 24 04              mov eax, dword ptr [esp + 4]
00405464  83 ec 40                 sub esp, 0x40
00405467  53                       push ebx
00405468  55                       push ebp
00405469  56                       push esi
0040546a  8b f0                    mov esi, eax
0040546c  57                       push edi
0040546d  b9 08 00 00 00           mov ecx, 8
00405472  8d 7c 24 30              lea edi, [esp + 0x30]
00405476  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405478  8b f0                    mov esi, eax
0040547a  b9 08 00 00 00           mov ecx, 8
0040547f  8d 7c 24 10              lea edi, [esp + 0x10]
00405483  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405485  33 c9                    xor ecx, ecx
00405487  89 08                    mov dword ptr [eax], ecx
00405489  89 48 04                 mov dword ptr [eax + 4], ecx
0040548c  89 48 08                 mov dword ptr [eax + 8], ecx
0040548f  89 48 0c                 mov dword ptr [eax + 0xc], ecx
00405492  89 48 10                 mov dword ptr [eax + 0x10], ecx
00405495  89 48 14                 mov dword ptr [eax + 0x14], ecx
00405498  89 48 18                 mov dword ptr [eax + 0x18], ecx
0040549b  33 f6                    xor esi, esi
0040549d  89 48 1c                 mov dword ptr [eax + 0x1c], ecx
004054a0  33 ed                    xor ebp, ebp
004054a2  8b 5c ac 30              mov ebx, dword ptr [esp + ebp*4 + 0x30]
004054a6  85 db                    test ebx, ebx
004054a8  bf 20 00 00 00           mov edi, 0x20
004054ad  74 39                    je 0x4054e8
004054af  90                       nop
004054b0  f6 c3 01                 test bl, 1
004054b3  74 26                    je 0x4054db
004054b5  85 f6                    test esi, esi
004054b7  74 10                    je 0x4054c9
004054b9  8d 54 24 10              lea edx, [esp + 0x10]
004054bd  56                       push esi
004054be  52                       push edx
004054bf  e8 5c fb ff ff           call 0x405020
004054c4  83 c4 08                 add esp, 8
004054c7  33 f6                    xor esi, esi
004054c9  8b 4c 24 54              mov ecx, dword ptr [esp + 0x54]
004054cd  8d 44 24 10              lea eax, [esp + 0x10]
004054d1  50                       push eax
004054d2  51                       push ecx
004054d3  e8 e8 fa ff ff           call 0x404fc0
004054d8  83 c4 08                 add esp, 8
004054db  d1 eb                    shr ebx, 1
004054dd  46                       inc esi
004054de  81 c7 ff ff 00 00        add edi, 0xffff
004054e4  85 db                    test ebx, ebx
004054e6  75 c8                    jne 0x4054b0
004054e8  0f b7 d7                 movzx edx, di
004054eb  03 f2                    add esi, edx
004054ed  45                       inc ebp
004054ee  83 fd 08                 cmp ebp, 8
004054f1  72 af                    jb 0x4054a2
004054f3  5f                       pop edi
004054f4  5e                       pop esi
004054f5  5d                       pop ebp
004054f6  5b                       pop ebx
004054f7  83 c4 40                 add esp, 0x40
004054fa  c3                       ret
