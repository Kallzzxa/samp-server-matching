; FUN_00472010 @ 0x00472010, 47 bytes
00472010  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472014  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00472018  66 3d e8 03              cmp    ax,0x3e8
0047201c  73 1e                    jae    0x47203c
0047201e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00472024  0f b7 c8                 movzx  ecx,ax
00472027  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
0047202a  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
00472031  85 c0                    test   eax,eax
00472033  74 07                    je     0x47203c
00472035  8b 80 30 30 00 00        mov    eax,DWORD PTR [eax+0x3030]
0047203b  c3                       ret
0047203c  33 c0                    xor    eax,eax
0047203e  c3                       ret
