; FUN_00478b20 @ 0x00478b20, 89 bytes
00478b20  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00478b25  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00478b28  85 c9                    test   ecx,ecx
00478b2a  74 4a                    je     0x478b76
00478b2c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00478b30  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00478b34  66 3d e8 03              cmp    ax,0x3e8
00478b38  73 3c                    jae    0x478b76
00478b3a  0f b7 d0                 movzx  edx,ax
00478b3d  56                       push   esi
00478b3e  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
00478b45  85 f6                    test   esi,esi
00478b47  5e                       pop    esi
00478b48  74 2c                    je     0x478b76
00478b4a  66 3d e8 03              cmp    ax,0x3e8
00478b4e  72 0f                    jb     0x478b5f
00478b50  33 c9                    xor    ecx,ecx
00478b52  8b 89 cb 30 00 00        mov    ecx,DWORD PTR [ecx+0x30cb]
00478b58  8b 81 20 cb 00 00        mov    eax,DWORD PTR [ecx+0xcb20]
00478b5e  c3                       ret
00478b5f  0f b7 c0                 movzx  eax,ax
00478b62  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00478b69  8b 89 cb 30 00 00        mov    ecx,DWORD PTR [ecx+0x30cb]
00478b6f  8b 81 20 cb 00 00        mov    eax,DWORD PTR [ecx+0xcb20]
00478b75  c3                       ret
00478b76  33 c0                    xor    eax,eax
00478b78  c3                       ret
