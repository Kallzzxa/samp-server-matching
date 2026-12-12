; FUN_00465b90 @ 0x00465b90, 29 bytes
00465b90  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00465b95  66 3d d0 07              CMP AX,0x7d0
00465b99  73 0d                    JNC 0x00465ba8
00465b9b  0f b7 c0                 MOVZX EAX,AX
00465b9e  8a 84 08 3d 05 00 00     MOV AL,byte ptr [EAX + ECX*0x1 + 0x53d]
00465ba5  c2 04 00                 RET 0x4
00465ba8  32 c0                    XOR AL,AL
00465baa  c2 04 00                 RET 0x4
