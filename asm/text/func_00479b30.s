; FUN_00479b30 @ 0x00479b30, 50 bytes
00479b30  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479b35  8b 40 28                 mov    eax,DWORD PTR [eax+0x28]
00479b38  85 c0                    test   eax,eax
00479b3a  74 23                    je     0x479b5f
00479b3c  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00479b40  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
00479b44  66 81 f9 e8 03           cmp    cx,0x3e8
00479b49  73 14                    jae    0x479b5f
00479b4b  0f b7 d1                 movzx  edx,cx
00479b4e  8b 8c 90 a0 0f 00 00     mov    ecx,DWORD PTR [eax+edx*4+0xfa0]
00479b55  85 c9                    test   ecx,ecx
00479b57  74 06                    je     0x479b5f
00479b59  b8 01 00 00 00           mov    eax,0x1
00479b5e  c3                       ret
00479b5f  33 c0                    xor    eax,eax
00479b61  c3                       ret
