; FUN_0047a0c0 @ 0x0047a0c0, 51 bytes
0047a0c0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047a0c5  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
0047a0c8  85 c0                    test   eax,eax
0047a0ca  74 24                    je     0x47a0f0
0047a0cc  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
0047a0d0  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
0047a0d4  66 81 f9 e8 03           cmp    cx,0x3e8
0047a0d9  73 15                    jae    0x47a0f0
0047a0db  0f b7 d1                 movzx  edx,cx
0047a0de  8b 84 90 84 5d 02 00     mov    eax,DWORD PTR [eax+edx*4+0x25d84]
0047a0e5  85 c0                    test   eax,eax
0047a0e7  74 07                    je     0x47a0f0
0047a0e9  8b 80 ee 2f 00 00        mov    eax,DWORD PTR [eax+0x2fee]
0047a0ef  c3                       ret
0047a0f0  33 c0                    xor    eax,eax
0047a0f2  c3                       ret
