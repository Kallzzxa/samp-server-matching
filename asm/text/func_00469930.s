; FUN_00469930 @ 0x00469930, 31 bytes
00469930  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00469935  85 c0                    test   eax,eax
00469937  74 13                    je     0x46994c
00469939  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
0046993c  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00469940  8b 54 24 04              mov    edx,DWORD PTR [esp+0x4]
00469944  50                       push   eax
00469945  52                       push   edx
00469946  e8 25 12 00 00           call   0x46ab70
0046994b  c3                       ret
0046994c  32 c0                    xor    al,al
0046994e  c3                       ret
