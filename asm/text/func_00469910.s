; FUN_00469910 @ 0x00469910, 26 bytes
00469910  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00469915  85 c0                    test   eax,eax
00469917  74 0e                    je     0x469927
00469919  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
0046991c  8b 44 24 04              mov    eax,DWORD PTR [esp+0x4]
00469920  50                       push   eax
00469921  e8 9a 38 00 00           call   0x46d1c0
00469926  c3                       ret
00469927  32 c0                    xor    al,al
00469929  c3                       ret
