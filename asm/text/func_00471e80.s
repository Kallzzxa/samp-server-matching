; FUN_00471e80 @ 0x00471e80, 68 bytes
00471e80  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00471e84  66 8b 48 04              mov    cx,WORD PTR [eax+0x4]
00471e88  66 81 f9 e8 03           cmp    cx,0x3e8
00471e8d  73 32                    jae    0x471ec1
00471e8f  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471e95  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00471e98  0f b7 c9                 movzx  ecx,cx
00471e9b  8b 8c 8a 84 5d 02 00     mov    ecx,DWORD PTR [edx+ecx*4+0x25d84]
00471ea2  85 c9                    test   ecx,ecx
00471ea4  74 1b                    je     0x471ec1
00471ea6  8b 50 14                 mov    edx,DWORD PTR [eax+0x14]
00471ea9  52                       push   edx
00471eaa  8b 50 10                 mov    edx,DWORD PTR [eax+0x10]
00471ead  52                       push   edx
00471eae  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
00471eb1  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00471eb4  52                       push   edx
00471eb5  50                       push   eax
00471eb6  e8 f5 5a 01 00           call   0x4879b0
00471ebb  b8 01 00 00 00           mov    eax,0x1
00471ec0  c3                       ret
00471ec1  33 c0                    xor    eax,eax
00471ec3  c3                       ret
