; FUN_00470420 @ 0x00470420, 55 bytes
00470420  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470425  8b 40 0c                 mov    eax,DWORD PTR [eax+0xc]
00470428  85 c0                    test   eax,eax
0047042a  74 1d                    je     0x470449
0047042c  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00470430  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
00470434  66 81 f9 d0 07           cmp    cx,0x7d0
00470439  73 0e                    jae    0x470449
0047043b  0f b7 d1                 movzx  edx,cx
0047043e  8b 8c 90 54 3f 00 00     mov    ecx,DWORD PTR [eax+edx*4+0x3f54]
00470445  85 c9                    test   ecx,ecx
00470447  75 03                    jne    0x47044c
00470449  33 c0                    xor    eax,eax
0047044b  c3                       ret
0047044c  e8 2f 9b 01 00           call   0x489f80
00470451  b8 01 00 00 00           mov    eax,0x1
00470456  c3                       ret
