; FUN_00475f10 @ 0x00475f10, 82 bytes
00475f10  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475f15  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00475f18  85 c9                    test   ecx,ecx
00475f1a  74 40                    je     0x475f5c
00475f1c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00475f20  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00475f24  66 3d e8 03              cmp    ax,0x3e8
00475f28  73 32                    jae    0x475f5c
00475f2a  0f b7 d0                 movzx  edx,ax
00475f2d  56                       push   esi
00475f2e  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
00475f35  85 f6                    test   esi,esi
00475f37  5e                       pop    esi
00475f38  74 22                    je     0x475f5c
00475f3a  66 3d e8 03              cmp    ax,0x3e8
00475f3e  72 0a                    jb     0x475f4a
00475f40  33 c9                    xor    ecx,ecx
00475f42  0f b6 81 20 30 00 00     movzx  eax,BYTE PTR [ecx+0x3020]
00475f49  c3                       ret
00475f4a  0f b7 c0                 movzx  eax,ax
00475f4d  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00475f54  0f b6 81 20 30 00 00     movzx  eax,BYTE PTR [ecx+0x3020]
00475f5b  c3                       ret
00475f5c  b8 04 00 00 00           mov    eax,0x4
00475f61  c3                       ret
