; FUN_00474360 @ 0x00474360, 86 bytes
00474360  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00474365  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00474368  85 c9                    test   ecx,ecx
0047436a  74 47                    je     0x4743b3
0047436c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00474370  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00474374  66 3d d0 07              cmp    ax,0x7d0
00474378  73 39                    jae    0x4743b3
0047437a  0f b7 d0                 movzx  edx,ax
0047437d  56                       push   esi
0047437e  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
00474385  85 f6                    test   esi,esi
00474387  5e                       pop    esi
00474388  74 29                    je     0x4743b3
0047438a  66 3d d0 07              cmp    ax,0x7d0
0047438e  73 23                    jae    0x4743b3
00474390  0f b7 c0                 movzx  eax,ax
00474393  8b 84 81 54 3f 00 00     mov    eax,DWORD PTR [ecx+eax*4+0x3f54]
0047439a  85 c0                    test   eax,eax
0047439c  74 15                    je     0x4743b3
0047439e  66 8b 40 66              mov    ax,WORD PTR [eax+0x66]
004743a2  66 85 c0                 test   ax,ax
004743a5  74 0c                    je     0x4743b3
004743a7  66 3d ff ff              cmp    ax,0xffff
004743ab  74 06                    je     0x4743b3
004743ad  b8 01 00 00 00           mov    eax,0x1
004743b2  c3                       ret
004743b3  33 c0                    xor    eax,eax
004743b5  c3                       ret
