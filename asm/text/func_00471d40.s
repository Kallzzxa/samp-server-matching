; FUN_00471d40 @ 0x00471d40, 52 bytes
00471d40  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00471d45  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00471d48  85 c0                    test   eax,eax
00471d4a  74 25                    je     0x471d71
00471d4c  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00471d50  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
00471d54  66 81 f9 e8 03           cmp    cx,0x3e8
00471d59  73 16                    jae    0x471d71
00471d5b  0f b7 d1                 movzx  edx,cx
00471d5e  8b 84 90 84 5d 02 00     mov    eax,DWORD PTR [eax+edx*4+0x25d84]
00471d65  85 c0                    test   eax,eax
00471d67  74 08                    je     0x471d71
00471d69  0f b7 80 22 30 00 00     movzx  eax,WORD PTR [eax+0x3022]
00471d70  c3                       ret
00471d71  33 c0                    xor    eax,eax
00471d73  c3                       ret
