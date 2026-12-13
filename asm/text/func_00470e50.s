; FUN_00470e50 @ 0x00470e50, 74 bytes
00470e50  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470e55  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00470e59  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00470e5c  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00470e60  66 3d e8 03              cmp    ax,0x3e8
00470e64  73 30                    jae    0x470e96
00470e66  0f b7 d0                 movzx  edx,ax
00470e69  8b 94 91 e4 4d 02 00     mov    edx,DWORD PTR [ecx+edx*4+0x24de4]
00470e70  85 d2                    test   edx,edx
00470e72  74 22                    je     0x470e96
00470e74  66 3d e8 03              cmp    ax,0x3e8
00470e78  72 0a                    jb     0x470e84
00470e7a  33 c9                    xor    ecx,ecx
00470e7c  0f b6 81 e9 2f 00 00     movzx  eax,BYTE PTR [ecx+0x2fe9]
00470e83  c3                       ret
00470e84  0f b7 c0                 movzx  eax,ax
00470e87  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00470e8e  0f b6 81 e9 2f 00 00     movzx  eax,BYTE PTR [ecx+0x2fe9]
00470e95  c3                       ret
00470e96  83 c8 ff                 or     eax,0xffffffff
00470e99  c3                       ret
