; FUN_0040c120 @ 0x0040c120, 33 bytes
0040c120  66 8b 46 1a              MOV AX,word ptr [ESI + 0x1a]
0040c124  66 85 c0                 TEST AX,AX
0040c127  7c 17                    JL 0x0040c140
0040c129  0f bf c0                 MOVSX EAX,AX
0040c12c  83 c0 03                 ADD EAX,0x3
0040c12f  50                       PUSH EAX
0040c130  8b c6                    MOV EAX,ESI
0040c132  e8 c9 fb ff ff           CALL 0x0040bd00
0040c137  83 c4 04                 ADD ESP,0x4
0040c13a  66 c7 46 1a ff ff        MOV word ptr [ESI + 0x1a],0xffff
0040c140  c3                       RET
