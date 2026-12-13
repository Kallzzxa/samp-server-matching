; FUN_00472e00 @ 0x00472e00, 48 bytes
00472e00  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472e04  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00472e08  66 3d e8 03              cmp    ax,0x3e8
00472e0c  73 1f                    jae    0x472e2d
00472e0e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00472e14  0f b7 c8                 movzx  ecx,ax
00472e17  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00472e1a  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
00472e21  85 c0                    test   eax,eax
00472e23  74 08                    je     0x472e2d
00472e25  0f b6 80 95 2f 00 00     movzx  eax,BYTE PTR [eax+0x2f95]
00472e2c  c3                       ret
00472e2d  33 c0                    xor    eax,eax
00472e2f  c3                       ret
