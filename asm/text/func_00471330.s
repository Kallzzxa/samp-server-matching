; FUN_00471330 @ 0x00471330, 60 bytes
00471330  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471334  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00471338  66 3d e8 03              cmp    ax,0x3e8
0047133c  73 25                    jae    0x471363
0047133e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471344  0f b7 c8                 movzx  ecx,ax
00471347  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
0047134a  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
00471351  85 c0                    test   eax,eax
00471353  74 0e                    je     0x471363
00471355  8a 80 95 2f 00 00        mov    al,BYTE PTR [eax+0x2f95]
0047135b  3c 02                    cmp    al,0x2
0047135d  74 07                    je     0x471366
0047135f  3c 03                    cmp    al,0x3
00471361  74 03                    je     0x471366
00471363  33 c0                    xor    eax,eax
00471365  c3                       ret
00471366  b8 01 00 00 00           mov    eax,0x1
0047136b  c3                       ret
