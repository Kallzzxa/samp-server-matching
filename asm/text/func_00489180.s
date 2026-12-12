; FUN_00489180 @ 0x00489180, 44 bytes
00489180  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00489184  56                       PUSH ESI
00489185  50                       PUSH EAX
00489186  8b f1                    MOV ESI,ECX
00489188  e8 f3 fc ff ff           CALL 0x00488e80
0048918d  85 c0                    TEST EAX,EAX
0048918f  7c 0e                    JL 0x0048919f
00489191  6b c0 3d                 IMUL EAX,EAX,0x3d
00489194  8b 4c 30 2d              MOV ECX,dword ptr [EAX + ESI*0x1 + 0x2d]
00489198  03 c6                    ADD EAX,ESI
0048919a  83 f9 02                 CMP ECX,0x2
0048919d  74 06                    JZ 0x004891a5
0048919f  33 c0                    XOR EAX,EAX
004891a1  5e                       POP ESI
004891a2  c2 04 00                 RET 0x4
004891a5  8b 40 39                 MOV EAX,dword ptr [EAX + 0x39]
004891a8  5e                       POP ESI
004891a9  c2 04 00                 RET 0x4
