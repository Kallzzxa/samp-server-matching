; FUN_004743c0 @ 0x004743c0, 84 bytes
004743c0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004743c5  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004743c8  85 c9                    test   ecx,ecx
004743ca  74 45                    je     0x474411
004743cc  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004743d0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004743d4  66 3d d0 07              cmp    ax,0x7d0
004743d8  73 37                    jae    0x474411
004743da  0f b7 d0                 movzx  edx,ax
004743dd  56                       push   esi
004743de  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
004743e5  85 f6                    test   esi,esi
004743e7  5e                       pop    esi
004743e8  74 27                    je     0x474411
004743ea  66 3d d0 07              cmp    ax,0x7d0
004743ee  73 21                    jae    0x474411
004743f0  0f b7 c0                 movzx  eax,ax
004743f3  8b 84 81 54 3f 00 00     mov    eax,DWORD PTR [ecx+eax*4+0x3f54]
004743fa  85 c0                    test   eax,eax
004743fc  74 13                    je     0x474411
004743fe  66 8b 40 66              mov    ax,WORD PTR [eax+0x66]
00474402  66 85 c0                 test   ax,ax
00474405  74 0a                    je     0x474411
00474407  66 3d ff ff              cmp    ax,0xffff
0047440b  74 04                    je     0x474411
0047440d  0f b7 c0                 movzx  eax,ax
00474410  c3                       ret
00474411  33 c0                    xor    eax,eax
00474413  c3                       ret
