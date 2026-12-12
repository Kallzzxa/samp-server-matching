; FUN_0048f870 @ 0x0048f870, 34 bytes
0048f870  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
0048f875  66 3d 14 07              CMP AX,0x714
0048f879  7f 14                    JG 0x0048f88f
0048f87b  66 3d 01 00              CMP AX,0x1
0048f87f  7c 0e                    JL 0x0048f88f
0048f881  0f bf c0                 MOVSX EAX,AX
0048f884  8d 04 c0                 LEA EAX,[EAX + EAX*0x8]
0048f887  8d 04 85 44 49 4d 00     LEA EAX,[EAX*0x4 + 0x4d4944]
0048f88e  c3                       RET
0048f88f  33 c0                    XOR EAX,EAX
0048f891  c3                       RET
