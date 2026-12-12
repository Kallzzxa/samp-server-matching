; FUN_00469970 @ 0x00469970, 29 bytes
00469970  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00469975  85 c0                    test   eax,eax
00469977  74 11                    je     0x46998a
00469979  8b 08                    mov    ecx,DWORD PTR [eax]
0046997b  85 c9                    test   ecx,ecx
0046997d  74 0b                    je     0x46998a
0046997f  8b 44 24 04              mov    eax,DWORD PTR [esp+0x4]
00469983  50                       push   eax
00469984  e8 17 42 00 00           call   0x46dba0
00469989  c3                       ret
0046998a  33 c0                    xor    eax,eax
0046998c  c3                       ret
