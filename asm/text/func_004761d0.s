; FUN_004761d0 @ 0x004761d0, 75 bytes
004761d0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004761d5  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
004761d8  85 c9                    test   ecx,ecx
004761da  74 3c                    je     0x476218
004761dc  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004761e0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004761e4  66 3d 00 08              cmp    ax,0x800
004761e8  73 2e                    jae    0x476218
004761ea  56                       push   esi
004761eb  0f b7 f0                 movzx  esi,ax
004761ee  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
004761f2  5e                       pop    esi
004761f3  74 23                    je     0x476218
004761f5  0f b7 c0                 movzx  eax,ax
004761f8  8b 84 81 00 20 00 00     mov    eax,DWORD PTR [ecx+eax*4+0x2000]
004761ff  8a 4a 08                 mov    cl,BYTE PTR [edx+0x8]
00476202  8a 10                    mov    dl,BYTE PTR [eax]
00476204  84 c9                    test   cl,cl
00476206  0f 95 c1                 setne  cl
00476209  32 ca                    xor    cl,dl
0047620b  80 e1 01                 and    cl,0x1
0047620e  32 d1                    xor    dl,cl
00476210  88 10                    mov    BYTE PTR [eax],dl
00476212  b8 01 00 00 00           mov    eax,0x1
00476217  c3                       ret
00476218  33 c0                    xor    eax,eax
0047621a  c3                       ret
