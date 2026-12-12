; FUN_004890f0 @ 0x004890f0, 88 bytes
004890f0  56                       PUSH ESI
004890f1  57                       PUSH EDI
004890f2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004890f6  57                       PUSH EDI
004890f7  8b f1                    MOV ESI,ECX
004890f9  e8 82 fd ff ff           CALL 0x00488e80
004890fe  85 c0                    TEST EAX,EAX
00489100  7d 0c                    JGE 0x0048910e
00489102  57                       PUSH EDI
00489103  8b ce                    MOV ECX,ESI
00489105  e8 16 fe ff ff           CALL 0x00488f20
0048910a  85 c0                    TEST EAX,EAX
0048910c  7c 14                    JL 0x00489122
0048910e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00489112  6b c0 3d                 IMUL EAX,EAX,0x3d
00489115  03 c6                    ADD EAX,ESI
00489117  85 c9                    TEST ECX,ECX
00489119  75 0e                    JNZ 0x00489129
0048911b  8b 48 29                 MOV ECX,dword ptr [EAX + 0x29]
0048911e  85 c9                    TEST ECX,ECX
00489120  74 0e                    JZ 0x00489130
00489122  5f                       POP EDI
00489123  33 c0                    XOR EAX,EAX
00489125  5e                       POP ESI
00489126  c2 0c 00                 RET 0xc
00489129  c7 40 29 01 00 00 00     MOV dword ptr [EAX + 0x29],0x1
00489130  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00489134  5f                       POP EDI
00489135  c7 40 2d 03 00 00 00     MOV dword ptr [EAX + 0x2d],0x3
0048913c  89 48 35                 MOV dword ptr [EAX + 0x35],ECX
0048913f  b8 01 00 00 00           MOV EAX,0x1
00489144  5e                       POP ESI
00489145  c2 0c 00                 RET 0xc
