; FUN_00475ee0 @ 0x00475ee0, 48 bytes
00475ee0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00475ee4  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00475ee8  66 3d e8 03              cmp    ax,0x3e8
00475eec  73 1f                    jae    0x475f0d
00475eee  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00475ef4  0f b7 c8                 movzx  ecx,ax
00475ef7  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00475efa  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
00475f01  85 c0                    test   eax,eax
00475f03  74 08                    je     0x475f0d
00475f05  0f b6 80 1f 30 00 00     movzx  eax,BYTE PTR [eax+0x301f]
00475f0c  c3                       ret
00475f0d  33 c0                    xor    eax,eax
00475f0f  c3                       ret
