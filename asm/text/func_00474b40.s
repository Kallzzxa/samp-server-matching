; FUN_00474b40 @ 0x00474b40, 221 bytes
00474b40  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00474b45  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
00474b48  83 ec 1c                 sub    esp,0x1c
00474b4b  85 c9                    test   ecx,ecx
00474b4d  75 06                    jne    0x474b55
00474b4f  33 c0                    xor    eax,eax
00474b51  83 c4 1c                 add    esp,0x1c
00474b54  c3                       ret
00474b55  8b 44 24 24              mov    eax,DWORD PTR [esp+0x24]
00474b59  8b 50 08                 mov    edx,DWORD PTR [eax+0x8]
00474b5c  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
00474b60  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
00474b63  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
00474b67  8b 50 10                 mov    edx,DWORD PTR [eax+0x10]
00474b6a  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
00474b6e  8b 50 14                 mov    edx,DWORD PTR [eax+0x14]
00474b71  89 54 24 04              mov    DWORD PTR [esp+0x4],edx
00474b75  8b 50 18                 mov    edx,DWORD PTR [eax+0x18]
00474b78  55                       push   ebp
00474b79  89 54 24 0c              mov    DWORD PTR [esp+0xc],edx
00474b7d  8b 50 1c                 mov    edx,DWORD PTR [eax+0x1c]
00474b80  56                       push   esi
00474b81  57                       push   edi
00474b82  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
00474b86  8b 50 20                 mov    edx,DWORD PTR [eax+0x20]
00474b89  8b 40 04                 mov    eax,DWORD PTR [eax+0x4]
00474b8c  52                       push   edx
00474b8d  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
00474b91  8d 54 24 14              lea    edx,[esp+0x14]
00474b95  52                       push   edx
00474b96  8d 54 24 24              lea    edx,[esp+0x24]
00474b9a  52                       push   edx
00474b9b  50                       push   eax
00474b9c  e8 df 07 ff ff           call   0x465380
00474ba1  8b c8                    mov    ecx,eax
00474ba3  66 81 f9 ff ff           cmp    cx,0xffff
00474ba8  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
00474bac  74 5c                    je     0x474c0a
00474bae  66 81 f9 d0 07           cmp    cx,0x7d0
00474bb3  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00474bb8  72 04                    jb     0x474bbe
00474bba  33 ed                    xor    ebp,ebp
00474bbc  eb 0d                    jmp    0x474bcb
00474bbe  8b 70 14                 mov    esi,DWORD PTR [eax+0x14]
00474bc1  0f b7 d1                 movzx  edx,cx
00474bc4  8b ac 96 80 62 f4 00     mov    ebp,DWORD PTR [esi+edx*4+0xf46280]
00474bcb  85 ed                    test   ebp,ebp
00474bcd  8b 78 08                 mov    edi,DWORD PTR [eax+0x8]
00474bd0  74 42                    je     0x474c14
00474bd2  85 ff                    test   edi,edi
00474bd4  74 3e                    je     0x474c14
00474bd6  53                       push   ebx
00474bd7  8b 9f 50 0d 03 00        mov    ebx,DWORD PTR [edi+0x30d50]
00474bdd  33 f6                    xor    esi,esi
00474bdf  85 db                    test   ebx,ebx
00474be1  7c 26                    jl     0x474c09
00474be3  66 81 fe e8 03           cmp    si,0x3e8
00474be8  73 1a                    jae    0x474c04
00474bea  0f b7 c6                 movzx  eax,si
00474bed  8b 94 87 e4 4d 02 00     mov    edx,DWORD PTR [edi+eax*4+0x24de4]
00474bf4  85 d2                    test   edx,edx
00474bf6  74 0c                    je     0x474c04
00474bf8  56                       push   esi
00474bf9  8b cd                    mov    ecx,ebp
00474bfb  e8 c0 93 02 00           call   0x49dfc0
00474c00  8b 4c 24 10              mov    ecx,DWORD PTR [esp+0x10]
00474c04  46                       inc    esi
00474c05  3b f3                    cmp    esi,ebx
00474c07  7e da                    jle    0x474be3
00474c09  5b                       pop    ebx
00474c0a  5f                       pop    edi
00474c0b  5e                       pop    esi
00474c0c  0f b7 c1                 movzx  eax,cx
00474c0f  5d                       pop    ebp
00474c10  83 c4 1c                 add    esp,0x1c
00474c13  c3                       ret
00474c14  5f                       pop    edi
00474c15  5e                       pop    esi
00474c16  33 c0                    xor    eax,eax
00474c18  5d                       pop    ebp
00474c19  83 c4 1c                 add    esp,0x1c
00474c1c  c3                       ret
