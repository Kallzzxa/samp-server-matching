; FUN_00469950 @ 0x00469950, 26 bytes
00469950  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00469955  85 c0                    test   eax,eax
00469957  74 0e                    je     0x469967
00469959  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
0046995c  8b 44 24 04              mov    eax,DWORD PTR [esp+0x4]
00469960  50                       push   eax
00469961  e8 3a 14 00 00           call   0x46ada0
00469966  c3                       ret
00469967  33 c0                    xor    eax,eax
00469969  c3                       ret
