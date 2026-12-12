; FUN_00483600 @ 0x00483600, 41 bytes
00483600  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00483605  66 3d 00 04              CMP AX,0x400
00483609  73 09                    JNC 0x00483614
0048360b  0f b7 c0                 MOVZX EAX,AX
0048360e  83 3c 81 00              CMP dword ptr [ECX + EAX*0x4],0x0
00483612  75 07                    JNZ 0x0048361b
00483614  66 0d ff ff              OR AX,0xffff
00483618  c2 04 00                 RET 0x4
0048361b  6b c0 21                 IMUL EAX,EAX,0x21
0048361e  66 8b 84 08 1f 10 00 00  MOV AX,word ptr [EAX + ECX*0x1 + 0x101f]
00483626  c2 04 00                 RET 0x4
