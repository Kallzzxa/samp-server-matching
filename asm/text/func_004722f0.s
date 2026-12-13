; FUN_004722f0 @ 0x004722f0, 73 bytes
004722f0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004722f5  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004722f8  85 c9                    test   ecx,ecx
004722fa  74 37                    je     0x472333
004722fc  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00472300  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00472304  66 3d e8 03              cmp    ax,0x3e8
00472308  73 29                    jae    0x472333
0047230a  0f b7 d0                 movzx  edx,ax
0047230d  56                       push   esi
0047230e  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
00472315  85 f6                    test   esi,esi
00472317  5e                       pop    esi
00472318  74 19                    je     0x472333
0047231a  66 3d e8 03              cmp    ax,0x3e8
0047231e  73 13                    jae    0x472333
00472320  0f b7 c0                 movzx  eax,ax
00472323  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
0047232a  85 c9                    test   ecx,ecx
0047232c  74 05                    je     0x472333
0047232e  0f b7 41 21              movzx  eax,WORD PTR [ecx+0x21]
00472332  c3                       ret
00472333  b8 ff ff 00 00           mov    eax,0xffff
00472338  c3                       ret
