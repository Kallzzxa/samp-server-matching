; FUN_00477330 @ 0x00477330, 57 bytes
00477330  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00477335  8b 48 24                 mov    ecx,DWORD PTR [eax+0x24]
00477338  85 c9                    test   ecx,ecx
0047733a  74 2a                    je     0x477366
0047733c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00477340  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00477344  66 3d 00 04              cmp    ax,0x400
00477348  73 1c                    jae    0x477366
0047734a  0f b7 d0                 movzx  edx,ax
0047734d  56                       push   esi
0047734e  8b b4 91 00 40 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x4000]
00477355  85 f6                    test   esi,esi
00477357  5e                       pop    esi
00477358  74 0c                    je     0x477366
0047735a  50                       push   eax
0047735b  e8 60 da fe ff           call   0x464dc0
00477360  b8 01 00 00 00           mov    eax,0x1
00477365  c3                       ret
00477366  33 c0                    xor    eax,eax
00477368  c3                       ret
