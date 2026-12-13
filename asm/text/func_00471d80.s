; FUN_00471d80 @ 0x00471d80, 77 bytes
00471d80  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00471d85  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00471d88  85 c0                    test   eax,eax
00471d8a  74 3b                    je     0x471dc7
00471d8c  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00471d90  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
00471d94  66 81 f9 e8 03           cmp    cx,0x3e8
00471d99  73 2c                    jae    0x471dc7
00471d9b  0f b7 d1                 movzx  edx,cx
00471d9e  8b 84 90 84 5d 02 00     mov    eax,DWORD PTR [eax+edx*4+0x25d84]
00471da5  85 c0                    test   eax,eax
00471da7  74 1e                    je     0x471dc7
00471da9  80 b8 95 2f 00 00 01     cmp    BYTE PTR [eax+0x2f95],0x1
00471db0  75 15                    jne    0x471dc7
00471db2  66 8b 80 bc 00 00 00     mov    ax,WORD PTR [eax+0xbc]
00471db9  66 85 c0                 test   ax,ax
00471dbc  74 09                    je     0x471dc7
00471dbe  66 3d d0 07              cmp    ax,0x7d0
00471dc2  0f b7 c0                 movzx  eax,ax
00471dc5  72 05                    jb     0x471dcc
00471dc7  b8 ff ff 00 00           mov    eax,0xffff
00471dcc  c3                       ret
