; FUN_00472390 @ 0x00472390, 73 bytes
00472390  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472395  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00472398  85 c9                    test   ecx,ecx
0047239a  74 37                    je     0x4723d3
0047239c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004723a0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004723a4  66 3d e8 03              cmp    ax,0x3e8
004723a8  73 29                    jae    0x4723d3
004723aa  0f b7 d0                 movzx  edx,ax
004723ad  56                       push   esi
004723ae  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
004723b5  85 f6                    test   esi,esi
004723b7  5e                       pop    esi
004723b8  74 19                    je     0x4723d3
004723ba  66 3d e8 03              cmp    ax,0x3e8
004723be  73 13                    jae    0x4723d3
004723c0  0f b7 c0                 movzx  eax,ax
004723c3  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004723ca  85 c9                    test   ecx,ecx
004723cc  74 05                    je     0x4723d3
004723ce  0f b7 41 25              movzx  eax,WORD PTR [ecx+0x25]
004723d2  c3                       ret
004723d3  b8 ff ff 00 00           mov    eax,0xffff
004723d8  c3                       ret
