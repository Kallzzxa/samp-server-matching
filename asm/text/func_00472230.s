; FUN_00472230 @ 0x00472230, 104 bytes
00472230  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472235  85 c0                    test   eax,eax
00472237  74 5c                    je     0x472295
00472239  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047223c  85 c9                    test   ecx,ecx
0047223e  74 55                    je     0x472295
00472240  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00472244  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00472248  66 3d e8 03              cmp    ax,0x3e8
0047224c  73 47                    jae    0x472295
0047224e  56                       push   esi
0047224f  0f b7 f0                 movzx  esi,ax
00472252  57                       push   edi
00472253  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
0047225a  85 ff                    test   edi,edi
0047225c  5f                       pop    edi
0047225d  5e                       pop    esi
0047225e  74 35                    je     0x472295
00472260  66 3d e8 03              cmp    ax,0x3e8
00472264  73 2f                    jae    0x472295
00472266  0f b7 c0                 movzx  eax,ax
00472269  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00472270  85 c9                    test   ecx,ecx
00472272  74 21                    je     0x472295
00472274  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00472277  85 c0                    test   eax,eax
00472279  74 0d                    je     0x472288
0047227b  6a 01                    push   0x1
0047227d  e8 0e 15 01 00           call   0x483790
00472282  b8 01 00 00 00           mov    eax,0x1
00472287  c3                       ret
00472288  6a 00                    push   0x0
0047228a  e8 01 15 01 00           call   0x483790
0047228f  b8 01 00 00 00           mov    eax,0x1
00472294  c3                       ret
00472295  33 c0                    xor    eax,eax
00472297  c3                       ret
