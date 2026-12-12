; FUN_00490050 @ 0x00490050, 41 bytes
00490050  68 40 63 4b 00           push   0x4b6340
00490055  6a 00                    push   0x0
00490057  e8 ea 21 01 00           call   0x4a2246
0049005c  83 c4 08                 add    esp,0x8
0049005f  85 c0                    test   eax,eax
00490061  74 15                    je     0x490078
00490063  50                       push   eax
00490064  e8 87 f7 00 00           call   0x49f7f0
00490069  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0049006f  83 c4 04                 add    esp,0x4
00490072  50                       push   eax
00490073  e8 c8 61 00 00           call   0x496240
00490078  c3                       ret
