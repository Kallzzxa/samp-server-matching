; FUN_00470ea0 @ 0x00470ea0, 51 bytes
00470ea0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470ea5  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00470ea8  85 c0                    test   eax,eax
00470eaa  74 24                    je     0x470ed0
00470eac  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00470eb0  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
00470eb4  66 81 f9 e8 03           cmp    cx,0x3e8
00470eb9  73 15                    jae    0x470ed0
00470ebb  0f b7 d1                 movzx  edx,cx
00470ebe  8b 84 90 84 5d 02 00     mov    eax,DWORD PTR [eax+edx*4+0x25d84]
00470ec5  85 c0                    test   eax,eax
00470ec7  74 07                    je     0x470ed0
00470ec9  8b 80 ea 2f 00 00        mov    eax,DWORD PTR [eax+0x2fea]
00470ecf  c3                       ret
00470ed0  33 c0                    xor    eax,eax
00470ed2  c3                       ret
