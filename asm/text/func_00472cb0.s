; FUN_00472cb0 @ 0x00472cb0, 58 bytes
00472cb0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472cb4  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00472cb8  66 3d e8 03              cmp    ax,0x3e8
00472cbc  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472cc2  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472cc5  73 1d                    jae    0x472ce4
00472cc7  0f b7 c0                 movzx  eax,ax
00472cca  8b 94 81 e4 4d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x24de4]
00472cd1  85 d2                    test   edx,edx
00472cd3  74 0f                    je     0x472ce4
00472cd5  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
00472cdc  0f b7 80 76 30 00 00     movzx  eax,WORD PTR [eax+0x3076]
00472ce3  c3                       ret
00472ce4  b8 ff ff 00 00           mov    eax,0xffff
00472ce9  c3                       ret
