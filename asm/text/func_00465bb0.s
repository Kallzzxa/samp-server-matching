; FUN_00465bb0 @ 0x00465bb0, 29 bytes
00465bb0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00465bb5  66 3d e8 03              CMP AX,0x3e8
00465bb9  73 0d                    JNC 0x00465bc8
00465bbb  0f b7 c0                 MOVZX EAX,AX
00465bbe  8a 84 08 55 01 00 00     MOV AL,byte ptr [EAX + ECX*0x1 + 0x155]
00465bc5  c2 04 00                 RET 0x4
00465bc8  32 c0                    XOR AL,AL
00465bca  c2 04 00                 RET 0x4
