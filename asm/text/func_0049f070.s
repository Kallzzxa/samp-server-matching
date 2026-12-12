; FUN_0049f070 @ 0x0049f070, 48 bytes
0049f070  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f074  56                       PUSH ESI
0049f075  50                       PUSH EAX
0049f076  8b f1                    MOV ESI,ECX
0049f078  e8 c3 fc ff ff           CALL 0x0049ed40
0049f07d  85 c0                    TEST EAX,EAX
0049f07f  7c 0e                    JL 0x0049f08f
0049f081  6b c0 3d                 IMUL EAX,EAX,0x3d
0049f084  8b 4c 30 2d              MOV ECX,dword ptr [EAX + ESI*0x1 + 0x2d]
0049f088  03 c6                    ADD EAX,ESI
0049f08a  83 f9 03                 CMP ECX,0x3
0049f08d  74 0a                    JZ 0x0049f099
0049f08f  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
0049f095  5e                       POP ESI
0049f096  c2 04 00                 RET 0x4
0049f099  d9 40 35                 FLD float ptr [EAX + 0x35]
0049f09c  5e                       POP ESI
0049f09d  c2 04 00                 RET 0x4
