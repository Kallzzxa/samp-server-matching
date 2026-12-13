; FUN_00474110 @ 0x00474110, 55 bytes
00474110  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00474114  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00474118  66 3d d0 07              cmp    ax,0x7d0
0047411c  73 26                    jae    0x474144
0047411e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00474124  8b 49 0c                 mov    ecx,DWORD PTR [ecx+0xc]
00474127  0f b7 c0                 movzx  eax,ax
0047412a  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
00474131  85 c9                    test   ecx,ecx
00474133  74 0f                    je     0x474144
00474135  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00474138  52                       push   edx
00474139  e8 02 5b 01 00           call   0x489c40
0047413e  b8 01 00 00 00           mov    eax,0x1
00474143  c3                       ret
00474144  33 c0                    xor    eax,eax
00474146  c3                       ret
