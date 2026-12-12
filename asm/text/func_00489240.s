; FUN_00489240 @ 0x00489240, 34 bytes
00489240  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00489244  56                       PUSH ESI
00489245  50                       PUSH EAX
00489246  8b f1                    MOV ESI,ECX
00489248  e8 33 fc ff ff           CALL 0x00488e80
0048924d  85 c0                    TEST EAX,EAX
0048924f  7d 06                    JGE 0x00489257
00489251  33 c0                    XOR EAX,EAX
00489253  5e                       POP ESI
00489254  c2 04 00                 RET 0x4
00489257  6b c0 3d                 IMUL EAX,EAX,0x3d
0048925a  8b 44 30 2d              MOV EAX,dword ptr [EAX + ESI*0x1 + 0x2d]
0048925e  5e                       POP ESI
0048925f  c2 04 00                 RET 0x4
