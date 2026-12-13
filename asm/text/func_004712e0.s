; FUN_004712e0 @ 0x004712e0, 74 bytes
004712e0  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004712e4  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004712e8  66 3d e8 03              cmp    ax,0x3e8
004712ec  73 39                    jae    0x471327
004712ee  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004712f4  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
004712f7  0f b7 c0                 movzx  eax,ax
004712fa  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
00471301  85 c0                    test   eax,eax
00471303  74 22                    je     0x471327
00471305  8a 88 95 2f 00 00        mov    cl,BYTE PTR [eax+0x2f95]
0047130b  80 f9 02                 cmp    cl,0x2
0047130e  74 05                    je     0x471315
00471310  80 f9 03                 cmp    cl,0x3
00471313  75 12                    jne    0x471327
00471315  0f b7 80 22 30 00 00     movzx  eax,WORD PTR [eax+0x3022]
0047131c  3b 42 08                 cmp    eax,DWORD PTR [edx+0x8]
0047131f  75 06                    jne    0x471327
00471321  b8 01 00 00 00           mov    eax,0x1
00471326  c3                       ret
00471327  33 c0                    xor    eax,eax
00471329  c3                       ret
