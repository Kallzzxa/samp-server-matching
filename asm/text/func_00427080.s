; FUN_00427080 @ 0x00427080, 28 bytes
00427080  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00427084  85 c0                    TEST EAX,EAX
00427086  74 13                    JZ 0x0042709b
00427088  56                       PUSH ESI
00427089  8b 70 10                 MOV ESI,dword ptr [EAX + 0x10]
0042708c  e8 6f 32 fe ff           CALL 0x0040a300
00427091  56                       PUSH ESI
00427092  e8 a9 ff ff ff           CALL 0x00427040
00427097  83 c4 04                 ADD ESP,0x4
0042709a  5e                       POP ESI
0042709b  c3                       RET
