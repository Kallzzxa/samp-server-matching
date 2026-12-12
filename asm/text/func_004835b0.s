; FUN_004835b0 @ 0x004835b0, 32 bytes
004835b0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
004835b5  66 3d 00 04              CMP AX,0x400
004835b9  72 05                    JC 0x004835c0
004835bb  33 c0                    XOR EAX,EAX
004835bd  c2 04 00                 RET 0x4
004835c0  0f b7 c0                 MOVZX EAX,AX
004835c3  6b c0 21                 IMUL EAX,EAX,0x21
004835c6  8d 84 08 00 10 00 00     LEA EAX,[EAX + ECX*0x1 + 0x1000]
004835cd  c2 04 00                 RET 0x4
