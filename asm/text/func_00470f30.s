; FUN_00470f30 @ 0x00470f30, 58 bytes
00470f30  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470f35  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00470f38  85 c9                    test   ecx,ecx
00470f3a  74 2b                    je     0x470f67
00470f3c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00470f40  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00470f44  66 3d e8 03              cmp    ax,0x3e8
00470f48  73 1d                    jae    0x470f67
00470f4a  0f b7 d0                 movzx  edx,ax
00470f4d  56                       push   esi
00470f4e  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
00470f55  85 f6                    test   esi,esi
00470f57  5e                       pop    esi
00470f58  74 0d                    je     0x470f67
00470f5a  66 3d e8 03              cmp    ax,0x3e8
00470f5e  73 07                    jae    0x470f67
00470f60  0f b7 c0                 movzx  eax,ax
00470f63  8b 04 81                 mov    eax,DWORD PTR [ecx+eax*4]
00470f66  c3                       ret
00470f67  33 c0                    xor    eax,eax
00470f69  c3                       ret
