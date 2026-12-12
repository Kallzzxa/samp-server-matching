; FUN_00465c30 @ 0x00465c30, 32 bytes
00465c30  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00465c35  66 3d e8 03              CMP AX,0x3e8
00465c39  72 05                    JC 0x00465c40
00465c3b  33 c0                    XOR EAX,EAX
00465c3d  c2 04 00                 RET 0x4
00465c40  0f b7 c0                 MOVZX EAX,AX
00465c43  6b c0 19                 IMUL EAX,EAX,0x19
00465c46  8d 84 08 24 6d 02 00     LEA EAX,[EAX + ECX*0x1 + 0x26d24]
00465c4d  c2 04 00                 RET 0x4
