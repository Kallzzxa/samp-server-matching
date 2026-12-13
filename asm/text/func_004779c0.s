; FUN_004779c0 @ 0x004779c0, 62 bytes
004779c0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004779c5  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004779c8  85 c9                    test   ecx,ecx
004779ca  74 2f                    je     0x4779fb
004779cc  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004779d0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004779d4  66 3d e8 03              cmp    ax,0x3e8
004779d8  73 21                    jae    0x4779fb
004779da  0f b7 d0                 movzx  edx,ax
004779dd  56                       push   esi
004779de  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
004779e5  85 f6                    test   esi,esi
004779e7  5e                       pop    esi
004779e8  74 11                    je     0x4779fb
004779ea  66 3d e8 03              cmp    ax,0x3e8
004779ee  73 0b                    jae    0x4779fb
004779f0  0f b7 c0                 movzx  eax,ax
004779f3  8b 84 81 d4 32 00 00     mov    eax,DWORD PTR [ecx+eax*4+0x32d4]
004779fa  c3                       ret
004779fb  33 c0                    xor    eax,eax
004779fd  c3                       ret
