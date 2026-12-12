; FUN_0046fdf0 @ 0x0046fdf0, 25 bytes
0046fdf0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
0046fdf5  66 3d e8 03              CMP AX,0x3e8
0046fdf9  72 05                    JC 0x0046fe00
0046fdfb  33 c0                    XOR EAX,EAX
0046fdfd  c2 04 00                 RET 0x4
0046fe00  0f b7 c0                 MOVZX EAX,AX
0046fe03  8b 04 81                 MOV EAX,dword ptr [ECX + EAX*0x4]
0046fe06  c2 04 00                 RET 0x4
