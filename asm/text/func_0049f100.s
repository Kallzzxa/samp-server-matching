; FUN_0049f100 @ 0x0049f100, 34 bytes
0049f100  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f104  56                       PUSH ESI
0049f105  50                       PUSH EAX
0049f106  8b f1                    MOV ESI,ECX
0049f108  e8 33 fc ff ff           CALL 0x0049ed40
0049f10d  85 c0                    TEST EAX,EAX
0049f10f  7d 06                    JGE 0x0049f117
0049f111  33 c0                    XOR EAX,EAX
0049f113  5e                       POP ESI
0049f114  c2 04 00                 RET 0x4
0049f117  6b c0 3d                 IMUL EAX,EAX,0x3d
0049f11a  8b 44 30 2d              MOV EAX,dword ptr [EAX + ESI*0x1 + 0x2d]
0049f11e  5e                       POP ESI
0049f11f  c2 04 00                 RET 0x4
