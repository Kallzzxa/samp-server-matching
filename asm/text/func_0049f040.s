; FUN_0049f040 @ 0x0049f040, 44 bytes
0049f040  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f044  56                       PUSH ESI
0049f045  50                       PUSH EAX
0049f046  8b f1                    MOV ESI,ECX
0049f048  e8 f3 fc ff ff           CALL 0x0049ed40
0049f04d  85 c0                    TEST EAX,EAX
0049f04f  7c 0e                    JL 0x0049f05f
0049f051  6b c0 3d                 IMUL EAX,EAX,0x3d
0049f054  8b 4c 30 2d              MOV ECX,dword ptr [EAX + ESI*0x1 + 0x2d]
0049f058  03 c6                    ADD EAX,ESI
0049f05a  83 f9 02                 CMP ECX,0x2
0049f05d  74 06                    JZ 0x0049f065
0049f05f  33 c0                    XOR EAX,EAX
0049f061  5e                       POP ESI
0049f062  c2 04 00                 RET 0x4
0049f065  8b 40 39                 MOV EAX,dword ptr [EAX + 0x39]
0049f068  5e                       POP ESI
0049f069  c2 04 00                 RET 0x4
