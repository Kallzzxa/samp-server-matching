; FUN_00476320 @ 0x00476320, 62 bytes
00476320  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476325  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
00476328  85 c9                    test   ecx,ecx
0047632a  74 2f                    je     0x47635b
0047632c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00476330  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476334  66 3d 00 08              cmp    ax,0x800
00476338  73 21                    jae    0x47635b
0047633a  56                       push   esi
0047633b  0f b7 f0                 movzx  esi,ax
0047633e  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476342  5e                       pop    esi
00476343  74 16                    je     0x47635b
00476345  8a 52 08                 mov    dl,BYTE PTR [edx+0x8]
00476348  0f b7 c0                 movzx  eax,ax
0047634b  8b 8c 81 00 20 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x2000]
00476352  88 51 1f                 mov    BYTE PTR [ecx+0x1f],dl
00476355  b8 01 00 00 00           mov    eax,0x1
0047635a  c3                       ret
0047635b  33 c0                    xor    eax,eax
0047635d  c3                       ret
