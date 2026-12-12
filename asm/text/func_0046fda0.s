; FUN_0046fda0 @ 0x0046fda0, 29 bytes
0046fda0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
0046fda5  66 3d e8 03              CMP AX,0x3e8
0046fda9  72 05                    JC 0x0046fdb0
0046fdab  33 c0                    XOR EAX,EAX
0046fdad  c2 04 00                 RET 0x4
0046fdb0  0f b7 c0                 MOVZX EAX,AX
0046fdb3  8b 84 81 94 13 00 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x1394]
0046fdba  c2 04 00                 RET 0x4
