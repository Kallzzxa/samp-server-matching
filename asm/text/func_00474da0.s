; FUN_00474da0 @ 0x00474da0, 218 bytes
00474da0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00474da5  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
00474da8  83 ec 1c                 sub    esp,0x1c
00474dab  85 c9                    test   ecx,ecx
00474dad  75 06                    jne    0x474db5
00474daf  33 c0                    xor    eax,eax
00474db1  83 c4 1c                 add    esp,0x1c
00474db4  c3                       ret
00474db5  8b 44 24 24              mov    eax,DWORD PTR [esp+0x24]
00474db9  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
00474dbc  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
00474dc0  8b 50 10                 mov    edx,DWORD PTR [eax+0x10]
00474dc3  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
00474dc7  8b 50 14                 mov    edx,DWORD PTR [eax+0x14]
00474dca  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
00474dce  8b 50 18                 mov    edx,DWORD PTR [eax+0x18]
00474dd1  89 54 24 04              mov    DWORD PTR [esp+0x4],edx
00474dd5  8b 50 1c                 mov    edx,DWORD PTR [eax+0x1c]
00474dd8  89 54 24 08              mov    DWORD PTR [esp+0x8],edx
00474ddc  8b 50 20                 mov    edx,DWORD PTR [eax+0x20]
00474ddf  53                       push   ebx
00474de0  56                       push   esi
00474de1  66 8b 70 08              mov    si,WORD PTR [eax+0x8]
00474de5  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
00474de9  8a 50 24                 mov    dl,BYTE PTR [eax+0x24]
00474dec  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00474df0  66 3d d0 07              cmp    ax,0x7d0
00474df4  88 54 24 08              mov    BYTE PTR [esp+0x8],dl
00474df8  73 78                    jae    0x474e72
00474dfa  0f b7 c0                 movzx  eax,ax
00474dfd  8b 9c 81 80 62 f4 00     mov    ebx,DWORD PTR [ecx+eax*4+0xf46280]
00474e04  85 db                    test   ebx,ebx
00474e06  74 6a                    je     0x474e72
00474e08  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00474e0c  57                       push   edi
00474e0d  51                       push   ecx
00474e0e  8d 54 24 14              lea    edx,[esp+0x14]
00474e12  52                       push   edx
00474e13  8d 44 24 24              lea    eax,[esp+0x24]
00474e17  50                       push   eax
00474e18  56                       push   esi
00474e19  8b cb                    mov    ecx,ebx
00474e1b  e8 40 8c 02 00           call   0x49da60
00474e20  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00474e26  8b 79 08                 mov    edi,DWORD PTR [ecx+0x8]
00474e29  85 ff                    test   edi,edi
00474e2b  75 09                    jne    0x474e36
00474e2d  5f                       pop    edi
00474e2e  5e                       pop    esi
00474e2f  33 c0                    xor    eax,eax
00474e31  5b                       pop    ebx
00474e32  83 c4 1c                 add    esp,0x1c
00474e35  c3                       ret
00474e36  55                       push   ebp
00474e37  8b af 50 0d 03 00        mov    ebp,DWORD PTR [edi+0x30d50]
00474e3d  33 f6                    xor    esi,esi
00474e3f  85 ed                    test   ebp,ebp
00474e41  7c 22                    jl     0x474e65
00474e43  66 81 fe e8 03           cmp    si,0x3e8
00474e48  73 16                    jae    0x474e60
00474e4a  0f b7 d6                 movzx  edx,si
00474e4d  8b 84 97 e4 4d 02 00     mov    eax,DWORD PTR [edi+edx*4+0x24de4]
00474e54  85 c0                    test   eax,eax
00474e56  74 08                    je     0x474e60
00474e58  56                       push   esi
00474e59  8b cb                    mov    ecx,ebx
00474e5b  e8 60 91 02 00           call   0x49dfc0
00474e60  46                       inc    esi
00474e61  3b f5                    cmp    esi,ebp
00474e63  7e de                    jle    0x474e43
00474e65  5d                       pop    ebp
00474e66  5f                       pop    edi
00474e67  5e                       pop    esi
00474e68  b8 01 00 00 00           mov    eax,0x1
00474e6d  5b                       pop    ebx
00474e6e  83 c4 1c                 add    esp,0x1c
00474e71  c3                       ret
00474e72  5e                       pop    esi
00474e73  33 c0                    xor    eax,eax
00474e75  5b                       pop    ebx
00474e76  83 c4 1c                 add    esp,0x1c
00474e79  c3                       ret
