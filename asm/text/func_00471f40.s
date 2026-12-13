; FUN_00471f40 @ 0x00471f40, 84 bytes
00471f40  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471f44  66 8b 48 04              mov    cx,WORD PTR [eax+0x4]
00471f48  66 81 f9 e8 03           cmp    cx,0x3e8
00471f4d  73 42                    jae    0x471f91
00471f4f  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471f55  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00471f58  0f b7 c9                 movzx  ecx,cx
00471f5b  8b 8c 8a 84 5d 02 00     mov    ecx,DWORD PTR [edx+ecx*4+0x25d84]
00471f62  85 c9                    test   ecx,ecx
00471f64  74 2b                    je     0x471f91
00471f66  8b 50 24                 mov    edx,DWORD PTR [eax+0x24]
00471f69  52                       push   edx
00471f6a  8b 50 20                 mov    edx,DWORD PTR [eax+0x20]
00471f6d  52                       push   edx
00471f6e  8b 50 1c                 mov    edx,DWORD PTR [eax+0x1c]
00471f71  52                       push   edx
00471f72  8b 50 18                 mov    edx,DWORD PTR [eax+0x18]
00471f75  52                       push   edx
00471f76  8b 50 14                 mov    edx,DWORD PTR [eax+0x14]
00471f79  52                       push   edx
00471f7a  8b 50 10                 mov    edx,DWORD PTR [eax+0x10]
00471f7d  52                       push   edx
00471f7e  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
00471f81  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00471f84  52                       push   edx
00471f85  50                       push   eax
00471f86  e8 65 5a 01 00           call   0x4879f0
00471f8b  b8 01 00 00 00           mov    eax,0x1
00471f90  c3                       ret
00471f91  33 c0                    xor    eax,eax
00471f93  c3                       ret
