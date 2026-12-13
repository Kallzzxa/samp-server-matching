; FUN_00471f10 @ 0x00471f10, 47 bytes
00471f10  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471f14  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00471f18  66 3d e8 03              cmp    ax,0x3e8
00471f1c  73 1e                    jae    0x471f3c
00471f1e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471f24  0f b7 c8                 movzx  ecx,ax
00471f27  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00471f2a  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
00471f31  85 c0                    test   eax,eax
00471f33  74 07                    je     0x471f3c
00471f35  8b 80 a6 2f 00 00        mov    eax,DWORD PTR [eax+0x2fa6]
00471f3b  c3                       ret
00471f3c  33 c0                    xor    eax,eax
00471f3e  c3                       ret
