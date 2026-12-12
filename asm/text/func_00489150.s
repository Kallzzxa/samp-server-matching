; FUN_00489150 @ 0x00489150, 44 bytes
00489150  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00489154  56                       PUSH ESI
00489155  50                       PUSH EAX
00489156  8b f1                    MOV ESI,ECX
00489158  e8 23 fd ff ff           CALL 0x00488e80
0048915d  85 c0                    TEST EAX,EAX
0048915f  7c 0e                    JL 0x0048916f
00489161  6b c0 3d                 IMUL EAX,EAX,0x3d
00489164  8b 4c 30 2d              MOV ECX,dword ptr [EAX + ESI*0x1 + 0x2d]
00489168  03 c6                    ADD EAX,ESI
0048916a  83 f9 01                 CMP ECX,0x1
0048916d  74 06                    JZ 0x00489175
0048916f  33 c0                    XOR EAX,EAX
00489171  5e                       POP ESI
00489172  c2 04 00                 RET 0x4
00489175  8b 40 31                 MOV EAX,dword ptr [EAX + 0x31]
00489178  5e                       POP ESI
00489179  c2 04 00                 RET 0x4
