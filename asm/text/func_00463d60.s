; FUN_00463d60 @ 0x00463d60, 29 bytes
00463d60  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00463d65  66 3d 00 04              CMP AX,0x400
00463d69  73 0d                    JNC 0x00463d78
00463d6b  0f b7 c0                 MOVZX EAX,AX
00463d6e  8a 84 08 dd 14 00 00     MOV AL,byte ptr [EAX + ECX*0x1 + 0x14dd]
00463d75  c2 04 00                 RET 0x4
00463d78  32 c0                    XOR AL,AL
00463d7a  c2 04 00                 RET 0x4
