; FUN_00472340 @ 0x00472340, 73 bytes
00472340  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472345  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00472348  85 c9                    test   ecx,ecx
0047234a  74 37                    je     0x472383
0047234c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00472350  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00472354  66 3d e8 03              cmp    ax,0x3e8
00472358  73 29                    jae    0x472383
0047235a  0f b7 d0                 movzx  edx,ax
0047235d  56                       push   esi
0047235e  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
00472365  85 f6                    test   esi,esi
00472367  5e                       pop    esi
00472368  74 19                    je     0x472383
0047236a  66 3d e8 03              cmp    ax,0x3e8
0047236e  73 13                    jae    0x472383
00472370  0f b7 c0                 movzx  eax,ax
00472373  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
0047237a  85 c9                    test   ecx,ecx
0047237c  74 05                    je     0x472383
0047237e  0f b7 41 23              movzx  eax,WORD PTR [ecx+0x23]
00472382  c3                       ret
00472383  b8 ff ff 00 00           mov    eax,0xffff
00472388  c3                       ret
