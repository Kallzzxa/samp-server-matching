; FUN_00471b30 @ 0x00471b30, 51 bytes
00471b30  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471b34  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00471b38  66 3d e8 03              cmp    ax,0x3e8
00471b3c  73 17                    jae    0x471b55
00471b3e  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471b44  0f b7 c8                 movzx  ecx,ax
00471b47  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00471b4a  8b 8c 88 84 5d 02 00     mov    ecx,DWORD PTR [eax+ecx*4+0x25d84]
00471b51  85 c9                    test   ecx,ecx
00471b53  75 03                    jne    0x471b58
00471b55  33 c0                    xor    eax,eax
00471b57  c3                       ret
00471b58  e8 f3 24 01 00           call   0x484050
00471b5d  b8 01 00 00 00           mov    eax,0x1
00471b62  c3                       ret
