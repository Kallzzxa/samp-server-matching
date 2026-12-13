; FUN_00471e30 @ 0x00471e30, 65 bytes
00471e30  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471e34  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00471e38  66 3d e8 03              cmp    ax,0x3e8
00471e3c  73 27                    jae    0x471e65
00471e3e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471e44  0f b7 c8                 movzx  ecx,ax
00471e47  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00471e4a  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
00471e51  85 c0                    test   eax,eax
00471e53  74 10                    je     0x471e65
00471e55  8a 88 95 2f 00 00        mov    cl,BYTE PTR [eax+0x2f95]
00471e5b  80 f9 02                 cmp    cl,0x2
00471e5e  74 09                    je     0x471e69
00471e60  80 f9 03                 cmp    cl,0x3
00471e63  74 04                    je     0x471e69
00471e65  83 c8 ff                 or     eax,0xffffffff
00471e68  c3                       ret
00471e69  0f b6 80 21 30 00 00     movzx  eax,BYTE PTR [eax+0x3021]
00471e70  c3                       ret
