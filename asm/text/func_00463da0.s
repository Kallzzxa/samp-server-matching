; FUN_00463da0 @ 0x00463da0, 29 bytes
00463da0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00463da5  66 3d e8 03              CMP AX,0x3e8
00463da9  72 05                    JC 0x00463db0
00463dab  33 c0                    XOR EAX,EAX
00463dad  c2 04 00                 RET 0x4
00463db0  0f b7 c0                 MOVZX EAX,AX
00463db3  8b 84 81 e4 4d 02 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x24de4]
00463dba  c2 04 00                 RET 0x4
