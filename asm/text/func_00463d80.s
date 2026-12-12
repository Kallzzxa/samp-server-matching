; FUN_00463d80 @ 0x00463d80, 29 bytes
00463d80  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00463d85  66 3d e8 03              CMP AX,0x3e8
00463d89  72 05                    JC 0x00463d90
00463d8b  33 c0                    XOR EAX,EAX
00463d8d  c2 04 00                 RET 0x4
00463d90  0f b7 c0                 MOVZX EAX,AX
00463d93  8b 84 81 84 5d 02 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00463d9a  c2 04 00                 RET 0x4
