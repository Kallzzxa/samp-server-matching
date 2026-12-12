; FUN_00463dc0 @ 0x00463dc0, 29 bytes
00463dc0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00463dc5  66 3d d0 07              CMP AX,0x7d0
00463dc9  72 05                    JC 0x00463dd0
00463dcb  33 c0                    XOR EAX,EAX
00463dcd  c2 04 00                 RET 0x4
00463dd0  0f b7 c0                 MOVZX EAX,AX
00463dd3  8b 84 81 14 20 00 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x2014]
00463dda  c2 04 00                 RET 0x4
