; FUN_00473c40 @ 0x00473c40, 52 bytes
00473c40  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473c44  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00473c48  66 3d e8 03              cmp    ax,0x3e8
00473c4c  73 17                    jae    0x473c65
00473c4e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00473c54  0f b7 c8                 movzx  ecx,ax
00473c57  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00473c5a  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
00473c61  85 c0                    test   eax,eax
00473c63  75 04                    jne    0x473c69
00473c65  83 c8 ff                 or     eax,0xffffffff
00473c68  c3                       ret
00473c69  0f b6 80 a2 00 00 00     movzx  eax,BYTE PTR [eax+0xa2]
00473c70  83 e0 3f                 and    eax,0x3f
00473c73  c3                       ret
