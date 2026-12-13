; FUN_00472cf0 @ 0x00472cf0, 58 bytes
00472cf0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472cf4  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00472cf8  66 3d e8 03              cmp    ax,0x3e8
00472cfc  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472d02  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472d05  73 1d                    jae    0x472d24
00472d07  0f b7 c0                 movzx  eax,ax
00472d0a  8b 94 81 e4 4d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x24de4]
00472d11  85 d2                    test   edx,edx
00472d13  74 0f                    je     0x472d24
00472d15  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
00472d1c  0f b7 80 78 30 00 00     movzx  eax,WORD PTR [eax+0x3078]
00472d23  c3                       ret
00472d24  b8 ff ff 00 00           mov    eax,0xffff
00472d29  c3                       ret
