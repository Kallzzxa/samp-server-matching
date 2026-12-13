; FUN_00475390 @ 0x00475390, 49 bytes
00475390  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475395  8b 40 14                 mov    eax,DWORD PTR [eax+0x14]
00475398  85 c0                    test   eax,eax
0047539a  74 21                    je     0x4753bd
0047539c  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
004753a0  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
004753a4  66 81 f9 d0 07           cmp    cx,0x7d0
004753a9  73 12                    jae    0x4753bd
004753ab  0f b7 d1                 movzx  edx,cx
004753ae  8b 84 90 80 62 f4 00     mov    eax,DWORD PTR [eax+edx*4+0xf46280]
004753b5  85 c0                    test   eax,eax
004753b7  74 04                    je     0x4753bd
004753b9  8b 40 02                 mov    eax,DWORD PTR [eax+0x2]
004753bc  c3                       ret
004753bd  83 c8 ff                 or     eax,0xffffffff
004753c0  c3                       ret
