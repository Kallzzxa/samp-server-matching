; FUN_004722a0 @ 0x004722a0, 73 bytes
004722a0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004722a5  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004722a8  85 c9                    test   ecx,ecx
004722aa  74 37                    je     0x4722e3
004722ac  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004722b0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004722b4  66 3d e8 03              cmp    ax,0x3e8
004722b8  73 29                    jae    0x4722e3
004722ba  0f b7 d0                 movzx  edx,ax
004722bd  56                       push   esi
004722be  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
004722c5  85 f6                    test   esi,esi
004722c7  5e                       pop    esi
004722c8  74 19                    je     0x4722e3
004722ca  66 3d e8 03              cmp    ax,0x3e8
004722ce  73 13                    jae    0x4722e3
004722d0  0f b7 c0                 movzx  eax,ax
004722d3  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004722da  85 c9                    test   ecx,ecx
004722dc  74 05                    je     0x4722e3
004722de  0f b7 41 1f              movzx  eax,WORD PTR [ecx+0x1f]
004722e2  c3                       ret
004722e3  b8 ff ff 00 00           mov    eax,0xffff
004722e8  c3                       ret
