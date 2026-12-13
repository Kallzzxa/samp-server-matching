; FUN_00470f70 @ 0x00470f70, 60 bytes
00470f70  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00470f74  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00470f78  66 3d d0 07              cmp    ax,0x7d0
00470f7c  73 2b                    jae    0x470fa9
00470f7e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00470f84  8b 49 0c                 mov    ecx,DWORD PTR [ecx+0xc]
00470f87  56                       push   esi
00470f88  0f b7 f0                 movzx  esi,ax
00470f8b  57                       push   edi
00470f8c  8b bc b1 14 20 00 00     mov    edi,DWORD PTR [ecx+esi*4+0x2014]
00470f93  85 ff                    test   edi,edi
00470f95  5f                       pop    edi
00470f96  5e                       pop    esi
00470f97  74 10                    je     0x470fa9
00470f99  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00470f9c  52                       push   edx
00470f9d  50                       push   eax
00470f9e  e8 0d 67 ff ff           call   0x4676b0
00470fa3  b8 01 00 00 00           mov    eax,0x1
00470fa8  c3                       ret
00470fa9  33 c0                    xor    eax,eax
00470fab  c3                       ret
