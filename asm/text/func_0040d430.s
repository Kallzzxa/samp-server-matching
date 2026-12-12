; FUN_0040d430 @ 0x0040d430, 24 bytes
0040d430  85 f6                    TEST ESI,ESI
0040d432  74 13                    JZ 0x0040d447
0040d434  56                       PUSH ESI
0040d435  e8 16 fe ff ff           CALL 0x0040d250
0040d43a  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0040d43d  56                       PUSH ESI
0040d43e  50                       PUSH EAX
0040d43f  e8 ec ac ff ff           CALL 0x00408130
0040d444  83 c4 0c                 ADD ESP,0xc
0040d447  c3                       RET
