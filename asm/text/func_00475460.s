; FUN_00475460 @ 0x00475460, 50 bytes
00475460  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475465  8b 40 14                 mov    eax,DWORD PTR [eax+0x14]
00475468  85 c0                    test   eax,eax
0047546a  74 23                    je     0x47548f
0047546c  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00475470  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
00475474  66 81 f9 d0 07           cmp    cx,0x7d0
00475479  73 14                    jae    0x47548f
0047547b  0f b7 d1                 movzx  edx,cx
0047547e  8b 8c 90 80 62 f4 00     mov    ecx,DWORD PTR [eax+edx*4+0xf46280]
00475485  85 c9                    test   ecx,ecx
00475487  74 06                    je     0x47548f
00475489  b8 01 00 00 00           mov    eax,0x1
0047548e  c3                       ret
0047548f  33 c0                    xor    eax,eax
00475491  c3                       ret
