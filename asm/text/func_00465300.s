; FUN_00465300 @ 0x00465300, 29 bytes
00465300  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00465305  66 3d d0 07              CMP AX,0x7d0
00465309  72 05                    JC 0x00465310
0046530b  33 c0                    XOR EAX,EAX
0046530d  c2 04 00                 RET 0x4
00465310  0f b7 c0                 MOVZX EAX,AX
00465313  8b 84 81 40 43 f4 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0xf44340]
0046531a  c2 04 00                 RET 0x4
