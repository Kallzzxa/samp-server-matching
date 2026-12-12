; FUN_0040d690 @ 0x0040d690, 25 bytes
0040d690  85 c0                    TEST EAX,EAX
0040d692  74 14                    JZ 0x0040d6a8
0040d694  f6 40 03 04              TEST byte ptr [EAX + 0x3],0x4
0040d698  74 0e                    JZ 0x0040d6a8
0040d69a  50                       PUSH EAX
0040d69b  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040d69f  50                       PUSH EAX
0040d6a0  e8 8b aa ff ff           CALL 0x00408130
0040d6a5  83 c4 08                 ADD ESP,0x8
0040d6a8  c3                       RET
