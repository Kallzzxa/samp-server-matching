; FUN_00475da0 @ 0x00475da0, 47 bytes
00475da0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475da5  8b 40 18                 mov    eax,DWORD PTR [eax+0x18]
00475da8  85 c0                    test   eax,eax
00475daa  74 20                    je     0x475dcc
00475dac  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00475db0  8a 49 04                 mov    cl,BYTE PTR [ecx+0x4]
00475db3  80 f9 80                 cmp    cl,0x80
00475db6  73 14                    jae    0x475dcc
00475db8  0f b6 d1                 movzx  edx,cl
00475dbb  8b 8c 90 00 02 00 00     mov    ecx,DWORD PTR [eax+edx*4+0x200]
00475dc2  85 c9                    test   ecx,ecx
00475dc4  74 06                    je     0x475dcc
00475dc6  b8 01 00 00 00           mov    eax,0x1
00475dcb  c3                       ret
00475dcc  33 c0                    xor    eax,eax
00475dce  c3                       ret
