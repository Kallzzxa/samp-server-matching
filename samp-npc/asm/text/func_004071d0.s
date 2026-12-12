; FUN_004071d0 @ 0x004071d0, 155 bytes
004071d0  83 ec 20                 sub esp, 0x20
004071d3  53                       push ebx
004071d4  55                       push ebp
004071d5  56                       push esi
004071d6  8b 74 24 30              mov esi, dword ptr [esp + 0x30]
004071da  57                       push edi
004071db  33 c0                    xor eax, eax
004071dd  b9 08 00 00 00           mov ecx, 8
004071e2  8d 7c 24 10              lea edi, [esp + 0x10]
004071e6  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004071e8  33 c9                    xor ecx, ecx
004071ea  8b 4c 24 3c              mov ecx, dword ptr [esp + 0x3c]
004071ee  89 01                    mov dword ptr [ecx], eax
004071f0  89 41 04                 mov dword ptr [ecx + 4], eax
004071f3  89 41 08                 mov dword ptr [ecx + 8], eax
004071f6  89 41 0c                 mov dword ptr [ecx + 0xc], eax
004071f9  89 41 10                 mov dword ptr [ecx + 0x10], eax
004071fc  89 41 14                 mov dword ptr [ecx + 0x14], eax
004071ff  89 41 18                 mov dword ptr [ecx + 0x18], eax
00407202  33 f6                    xor esi, esi
00407204  8d 7c 24 30              lea edi, [esp + 0x30]
00407208  89 41 1c                 mov dword ptr [ecx + 0x1c], eax
0040720b  33 ed                    xor ebp, ebp
0040720d  8d 49 00                 lea ecx, [ecx]
00407210  8b 54 24 38              mov edx, dword ptr [esp + 0x38]
00407214  8b 1c aa                 mov ebx, dword ptr [edx + ebp*4]
00407217  85 db                    test ebx, ebx
00407219  bf 20 00 00 00           mov edi, 0x20
0040721e  74 38                    je 0x407258
00407220  f6 c3 01                 test bl, 1
00407223  74 26                    je 0x40724b
00407225  85 f6                    test esi, esi
00407227  74 10                    je 0x407239
00407229  8d 44 24 10              lea eax, [esp + 0x10]
0040722d  56                       push esi
0040722e  50                       push eax
0040722f  e8 ec dd ff ff           call 0x405020
00407234  83 c4 08                 add esp, 8
00407237  33 f6                    xor esi, esi
00407239  8b 54 24 3c              mov edx, dword ptr [esp + 0x3c]
0040723d  8d 4c 24 10              lea ecx, [esp + 0x10]
00407241  51                       push ecx
00407242  52                       push edx
00407243  e8 78 dd ff ff           call 0x404fc0
00407248  83 c4 08                 add esp, 8
0040724b  d1 eb                    shr ebx, 1
0040724d  46                       inc esi
0040724e  81 c7 ff ff 00 00        add edi, 0xffff
00407254  85 db                    test ebx, ebx
00407256  75 c8                    jne 0x407220
00407258  0f b7 c7                 movzx eax, di
0040725b  03 f0                    add esi, eax
0040725d  45                       inc ebp
0040725e  83 fd 08                 cmp ebp, 8
00407261  72 ad                    jb 0x407210
00407263  5f                       pop edi
00407264  5e                       pop esi
00407265  5d                       pop ebp
00407266  5b                       pop ebx
00407267  83 c4 20                 add esp, 0x20
0040726a  c3                       ret
