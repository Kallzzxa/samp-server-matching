; FUN_00471fe0 @ 0x00471fe0, 47 bytes
00471fe0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471fe4  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00471fe8  66 3d e8 03              cmp    ax,0x3e8
00471fec  73 1e                    jae    0x47200c
00471fee  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471ff4  0f b7 c8                 movzx  ecx,ax
00471ff7  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00471ffa  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
00472001  85 c0                    test   eax,eax
00472003  74 07                    je     0x47200c
00472005  8b 80 c7 2f 00 00        mov    eax,DWORD PTR [eax+0x2fc7]
0047200b  c3                       ret
0047200c  33 c0                    xor    eax,eax
0047200e  c3                       ret
