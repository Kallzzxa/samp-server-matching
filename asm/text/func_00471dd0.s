; FUN_00471dd0 @ 0x00471dd0, 89 bytes
00471dd0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00471dd5  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00471dd8  85 c0                    test   eax,eax
00471dda  74 47                    je     0x471e23
00471ddc  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00471de0  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
00471de4  66 81 f9 e8 03           cmp    cx,0x3e8
00471de9  73 38                    jae    0x471e23
00471deb  0f b7 d1                 movzx  edx,cx
00471dee  8b 84 90 84 5d 02 00     mov    eax,DWORD PTR [eax+edx*4+0x25d84]
00471df5  85 c0                    test   eax,eax
00471df7  74 2a                    je     0x471e23
00471df9  80 b8 95 2f 00 00 01     cmp    BYTE PTR [eax+0x2f95],0x1
00471e00  75 21                    jne    0x471e23
00471e02  66 8b 80 bc 00 00 00     mov    ax,WORD PTR [eax+0xbc]
00471e09  66 85 c0                 test   ax,ax
00471e0c  74 15                    je     0x471e23
00471e0e  66 3d d0 07              cmp    ax,0x7d0
00471e12  72 0f                    jb     0x471e23
00471e14  66 3d a0 0f              cmp    ax,0xfa0
00471e18  73 09                    jae    0x471e23
00471e1a  0f b7 c0                 movzx  eax,ax
00471e1d  2d d0 07 00 00           sub    eax,0x7d0
00471e22  c3                       ret
00471e23  b8 ff ff 00 00           mov    eax,0xffff
00471e28  c3                       ret
