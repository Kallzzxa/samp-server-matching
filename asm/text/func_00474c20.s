; FUN_00474c20 @ 0x00474c20, 206 bytes
00474c20  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00474c25  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
00474c28  83 ec 18                 sub    esp,0x18
00474c2b  85 c9                    test   ecx,ecx
00474c2d  75 06                    jne    0x474c35
00474c2f  33 c0                    xor    eax,eax
00474c31  83 c4 18                 add    esp,0x18
00474c34  c3                       ret
00474c35  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
00474c39  66 8b 50 08              mov    dx,WORD PTR [eax+0x8]
00474c3d  53                       push   ebx
00474c3e  56                       push   esi
00474c3f  8b 70 0c                 mov    esi,DWORD PTR [eax+0xc]
00474c42  89 74 24 14              mov    DWORD PTR [esp+0x14],esi
00474c46  8b 70 10                 mov    esi,DWORD PTR [eax+0x10]
00474c49  89 74 24 18              mov    DWORD PTR [esp+0x18],esi
00474c4d  8b 70 14                 mov    esi,DWORD PTR [eax+0x14]
00474c50  89 74 24 1c              mov    DWORD PTR [esp+0x1c],esi
00474c54  8b 70 18                 mov    esi,DWORD PTR [eax+0x18]
00474c57  89 74 24 08              mov    DWORD PTR [esp+0x8],esi
00474c5b  8b 70 1c                 mov    esi,DWORD PTR [eax+0x1c]
00474c5e  89 74 24 0c              mov    DWORD PTR [esp+0xc],esi
00474c62  8b 70 20                 mov    esi,DWORD PTR [eax+0x20]
00474c65  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00474c69  66 3d d0 07              cmp    ax,0x7d0
00474c6d  89 74 24 10              mov    DWORD PTR [esp+0x10],esi
00474c71  73 73                    jae    0x474ce6
00474c73  0f b7 c0                 movzx  eax,ax
00474c76  8b 9c 81 80 62 f4 00     mov    ebx,DWORD PTR [ecx+eax*4+0xf46280]
00474c7d  85 db                    test   ebx,ebx
00474c7f  74 65                    je     0x474ce6
00474c81  57                       push   edi
00474c82  8d 4c 24 0c              lea    ecx,[esp+0xc]
00474c86  51                       push   ecx
00474c87  8d 44 24 1c              lea    eax,[esp+0x1c]
00474c8b  50                       push   eax
00474c8c  52                       push   edx
00474c8d  8b cb                    mov    ecx,ebx
00474c8f  e8 3c 8d 02 00           call   0x49d9d0
00474c94  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00474c9a  8b 79 08                 mov    edi,DWORD PTR [ecx+0x8]
00474c9d  85 ff                    test   edi,edi
00474c9f  75 09                    jne    0x474caa
00474ca1  5f                       pop    edi
00474ca2  5e                       pop    esi
00474ca3  33 c0                    xor    eax,eax
00474ca5  5b                       pop    ebx
00474ca6  83 c4 18                 add    esp,0x18
00474ca9  c3                       ret
00474caa  55                       push   ebp
00474cab  8b af 50 0d 03 00        mov    ebp,DWORD PTR [edi+0x30d50]
00474cb1  33 f6                    xor    esi,esi
00474cb3  85 ed                    test   ebp,ebp
00474cb5  7c 22                    jl     0x474cd9
00474cb7  66 81 fe e8 03           cmp    si,0x3e8
00474cbc  73 16                    jae    0x474cd4
00474cbe  0f b7 d6                 movzx  edx,si
00474cc1  8b 84 97 e4 4d 02 00     mov    eax,DWORD PTR [edi+edx*4+0x24de4]
00474cc8  85 c0                    test   eax,eax
00474cca  74 08                    je     0x474cd4
00474ccc  56                       push   esi
00474ccd  8b cb                    mov    ecx,ebx
00474ccf  e8 ec 92 02 00           call   0x49dfc0
00474cd4  46                       inc    esi
00474cd5  3b f5                    cmp    esi,ebp
00474cd7  7e de                    jle    0x474cb7
00474cd9  5d                       pop    ebp
00474cda  5f                       pop    edi
00474cdb  5e                       pop    esi
00474cdc  b8 01 00 00 00           mov    eax,0x1
00474ce1  5b                       pop    ebx
00474ce2  83 c4 18                 add    esp,0x18
00474ce5  c3                       ret
00474ce6  5e                       pop    esi
00474ce7  33 c0                    xor    eax,eax
00474ce9  5b                       pop    ebx
00474cea  83 c4 18                 add    esp,0x18
00474ced  c3                       ret
