; FUN_00474150 @ 0x00474150, 46 bytes
00474150  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00474154  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00474158  66 3d d0 07              cmp    ax,0x7d0
0047415c  73 1d                    jae    0x47417b
0047415e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00474164  0f b7 c8                 movzx  ecx,ax
00474167  8b 42 0c                 mov    eax,DWORD PTR [edx+0xc]
0047416a  8b 94 88 54 3f 00 00     mov    edx,DWORD PTR [eax+ecx*4+0x3f54]
00474171  85 d2                    test   edx,edx
00474173  74 06                    je     0x47417b
00474175  b8 01 00 00 00           mov    eax,0x1
0047417a  c3                       ret
0047417b  33 c0                    xor    eax,eax
0047417d  c3                       ret
