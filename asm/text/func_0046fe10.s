; FUN_0046fe10 @ 0x0046fe10, 29 bytes
0046fe10  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
0046fe15  66 3d e8 03              CMP AX,0x3e8
0046fe19  72 05                    JC 0x0046fe20
0046fe1b  33 c0                    XOR EAX,EAX
0046fe1d  c2 04 00                 RET 0x4
0046fe20  0f b7 c0                 MOVZX EAX,AX
0046fe23  8b 84 81 40 1f 00 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x1f40]
0046fe2a  c2 04 00                 RET 0x4
