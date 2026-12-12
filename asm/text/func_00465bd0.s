; FUN_00465bd0 @ 0x00465bd0, 29 bytes
00465bd0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00465bd5  66 3d e8 03              CMP AX,0x3e8
00465bd9  73 0d                    JNC 0x00465be8
00465bdb  0f b7 c0                 MOVZX EAX,AX
00465bde  8a 84 08 dd 28 00 00     MOV AL,byte ptr [EAX + ECX*0x1 + 0x28dd]
00465be5  c2 04 00                 RET 0x4
00465be8  32 c0                    XOR AL,AL
00465bea  c2 04 00                 RET 0x4
