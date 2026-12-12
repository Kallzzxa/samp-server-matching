; FUN_00490020 @ 0x00490020, 40 bytes
00490020  68 40 63 4b 00           push   0x4b6340
00490025  6a 00                    push   0x0
00490027  e8 1a 22 01 00           call   0x4a2246
0049002c  83 c4 08                 add    esp,0x8
0049002f  85 c0                    test   eax,eax
00490031  74 14                    je     0x490047
00490033  50                       push   eax
00490034  e8 74 02 01 00           call   0x4a02ad
00490039  d9 1c 24                 fstp   DWORD PTR [esp]
0049003c  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00490042  e8 c9 62 00 00           call   0x496310
00490047  c3                       ret
