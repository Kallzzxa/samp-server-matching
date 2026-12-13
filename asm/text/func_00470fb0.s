; FUN_00470fb0 @ 0x00470fb0, 57 bytes
00470fb0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00470fb4  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00470fb8  66 3d d0 07              cmp    ax,0x7d0
00470fbc  73 28                    jae    0x470fe6
00470fbe  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00470fc4  8b 49 0c                 mov    ecx,DWORD PTR [ecx+0xc]
00470fc7  0f b7 d0                 movzx  edx,ax
00470fca  8b 94 91 14 20 00 00     mov    edx,DWORD PTR [ecx+edx*4+0x2014]
00470fd1  85 d2                    test   edx,edx
00470fd3  74 11                    je     0x470fe6
00470fd5  66 3d d0 07              cmp    ax,0x7d0
00470fd9  73 0b                    jae    0x470fe6
00470fdb  0f b7 c0                 movzx  eax,ax
00470fde  8b 84 81 d4 00 00 00     mov    eax,DWORD PTR [ecx+eax*4+0xd4]
00470fe5  c3                       ret
00470fe6  33 c0                    xor    eax,eax
00470fe8  c3                       ret
