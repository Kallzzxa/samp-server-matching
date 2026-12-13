; FUN_00476260 @ 0x00476260, 62 bytes
00476260  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476265  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
00476268  85 c9                    test   ecx,ecx
0047626a  74 2f                    je     0x47629b
0047626c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00476270  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476274  66 3d 00 08              cmp    ax,0x800
00476278  73 21                    jae    0x47629b
0047627a  56                       push   esi
0047627b  0f b7 f0                 movzx  esi,ax
0047627e  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476282  5e                       pop    esi
00476283  74 16                    je     0x47629b
00476285  8a 52 08                 mov    dl,BYTE PTR [edx+0x8]
00476288  0f b7 c0                 movzx  eax,ax
0047628b  8b 8c 81 00 20 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x2000]
00476292  88 51 19                 mov    BYTE PTR [ecx+0x19],dl
00476295  b8 01 00 00 00           mov    eax,0x1
0047629a  c3                       ret
0047629b  33 c0                    xor    eax,eax
0047629d  c3                       ret
