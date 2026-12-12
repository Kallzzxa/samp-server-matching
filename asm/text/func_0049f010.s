; FUN_0049f010 @ 0x0049f010, 44 bytes
0049f010  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f014  56                       PUSH ESI
0049f015  50                       PUSH EAX
0049f016  8b f1                    MOV ESI,ECX
0049f018  e8 23 fd ff ff           CALL 0x0049ed40
0049f01d  85 c0                    TEST EAX,EAX
0049f01f  7c 0e                    JL 0x0049f02f
0049f021  6b c0 3d                 IMUL EAX,EAX,0x3d
0049f024  8b 4c 30 2d              MOV ECX,dword ptr [EAX + ESI*0x1 + 0x2d]
0049f028  03 c6                    ADD EAX,ESI
0049f02a  83 f9 01                 CMP ECX,0x1
0049f02d  74 06                    JZ 0x0049f035
0049f02f  33 c0                    XOR EAX,EAX
0049f031  5e                       POP ESI
0049f032  c2 04 00                 RET 0x4
0049f035  8b 40 31                 MOV EAX,dword ptr [EAX + 0x31]
0049f038  5e                       POP ESI
0049f039  c2 04 00                 RET 0x4
