; FUN_00467470 @ 0x00467470, 29 bytes
00467470  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00467475  66 3d d0 07              CMP AX,0x7d0
00467479  72 05                    JC 0x00467480
0046747b  33 c0                    XOR EAX,EAX
0046747d  c2 04 00                 RET 0x4
00467480  0f b7 c0                 MOVZX EAX,AX
00467483  8b 84 81 54 3f 00 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x3f54]
0046748a  c2 04 00                 RET 0x4
