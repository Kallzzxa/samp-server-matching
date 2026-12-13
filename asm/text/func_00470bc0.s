; FUN_00470bc0 @ 0x00470bc0, 52 bytes
00470bc0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470bc5  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00470bc9  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00470bcc  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00470bd0  66 3d e8 03              cmp    ax,0x3e8
00470bd4  73 1b                    jae    0x470bf1
00470bd6  0f b7 d0                 movzx  edx,ax
00470bd9  56                       push   esi
00470bda  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
00470be1  85 f6                    test   esi,esi
00470be3  5e                       pop    esi
00470be4  74 0b                    je     0x470bf1
00470be6  0f b7 c0                 movzx  eax,ax
00470be9  8b 84 81 cc ce 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x2cecc]
00470bf0  c3                       ret
00470bf1  33 c0                    xor    eax,eax
00470bf3  c3                       ret
