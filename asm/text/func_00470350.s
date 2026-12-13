; FUN_00470350 @ 0x00470350, 51 bytes
00470350  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00470354  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00470358  66 3d d0 07              cmp    ax,0x7d0
0047035c  73 22                    jae    0x470380
0047035e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00470364  0f b7 c8                 movzx  ecx,ax
00470367  8b 42 0c                 mov    eax,DWORD PTR [edx+0xc]
0047036a  8b 8c 88 54 3f 00 00     mov    ecx,DWORD PTR [eax+ecx*4+0x3f54]
00470371  85 c9                    test   ecx,ecx
00470373  74 0b                    je     0x470380
00470375  e8 16 94 01 00           call   0x489790
0047037a  b8 01 00 00 00           mov    eax,0x1
0047037f  c3                       ret
00470380  33 c0                    xor    eax,eax
00470382  c3                       ret
