; FUN_00471d10 @ 0x00471d10, 47 bytes
00471d10  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471d14  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00471d18  66 3d e8 03              cmp    ax,0x3e8
00471d1c  73 1e                    jae    0x471d3c
00471d1e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471d24  0f b7 c8                 movzx  ecx,ax
00471d27  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00471d2a  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
00471d31  85 c0                    test   eax,eax
00471d33  74 07                    je     0x471d3c
00471d35  8b 80 24 30 00 00        mov    eax,DWORD PTR [eax+0x3024]
00471d3b  c3                       ret
00471d3c  33 c0                    xor    eax,eax
00471d3e  c3                       ret
