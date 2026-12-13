; FUN_004753d0 @ 0x004753d0, 129 bytes
004753d0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004753d5  8b 40 14                 mov    eax,DWORD PTR [eax+0x14]
004753d8  85 c0                    test   eax,eax
004753da  53                       push   ebx
004753db  74 70                    je     0x47544d
004753dd  8b 4c 24 0c              mov    ecx,DWORD PTR [esp+0xc]
004753e1  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
004753e5  66 81 f9 d0 07           cmp    cx,0x7d0
004753ea  73 61                    jae    0x47544d
004753ec  0f b7 d1                 movzx  edx,cx
004753ef  8b 9c 90 80 62 f4 00     mov    ebx,DWORD PTR [eax+edx*4+0xf46280]
004753f6  85 db                    test   ebx,ebx
004753f8  74 53                    je     0x47544d
004753fa  c6 83 97 00 00 00 01     mov    BYTE PTR [ebx+0x97],0x1
00475401  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475406  57                       push   edi
00475407  8b 78 08                 mov    edi,DWORD PTR [eax+0x8]
0047540a  85 ff                    test   edi,edi
0047540c  75 05                    jne    0x475413
0047540e  5f                       pop    edi
0047540f  33 c0                    xor    eax,eax
00475411  5b                       pop    ebx
00475412  c3                       ret
00475413  55                       push   ebp
00475414  8b af 50 0d 03 00        mov    ebp,DWORD PTR [edi+0x30d50]
0047541a  56                       push   esi
0047541b  33 f6                    xor    esi,esi
0047541d  85 ed                    test   ebp,ebp
0047541f  7c 22                    jl     0x475443
00475421  66 81 fe e8 03           cmp    si,0x3e8
00475426  73 16                    jae    0x47543e
00475428  0f b7 ce                 movzx  ecx,si
0047542b  8b 84 8f e4 4d 02 00     mov    eax,DWORD PTR [edi+ecx*4+0x24de4]
00475432  85 c0                    test   eax,eax
00475434  74 08                    je     0x47543e
00475436  56                       push   esi
00475437  8b cb                    mov    ecx,ebx
00475439  e8 82 8b 02 00           call   0x49dfc0
0047543e  46                       inc    esi
0047543f  3b f5                    cmp    esi,ebp
00475441  7e de                    jle    0x475421
00475443  5e                       pop    esi
00475444  5d                       pop    ebp
00475445  5f                       pop    edi
00475446  b8 01 00 00 00           mov    eax,0x1
0047544b  5b                       pop    ebx
0047544c  c3                       ret
0047544d  33 c0                    xor    eax,eax
0047544f  5b                       pop    ebx
00475450  c3                       ret
