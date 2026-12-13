; FUN_00471ed0 @ 0x00471ed0, 53 bytes
00471ed0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471ed4  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00471ed8  66 3d e8 03              cmp    ax,0x3e8
00471edc  73 24                    jae    0x471f02
00471ede  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471ee4  0f b7 c8                 movzx  ecx,ax
00471ee7  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00471eea  8b 8c 88 84 5d 02 00     mov    ecx,DWORD PTR [eax+ecx*4+0x25d84]
00471ef1  85 c9                    test   ecx,ecx
00471ef3  74 0d                    je     0x471f02
00471ef5  6a 00                    push   0x0
00471ef7  e8 54 3a 01 00           call   0x485950
00471efc  b8 01 00 00 00           mov    eax,0x1
00471f01  c3                       ret
00471f02  33 c0                    xor    eax,eax
00471f04  c3                       ret
