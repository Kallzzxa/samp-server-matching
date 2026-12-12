; FUN_00465d30 @ 0x00465d30, 38 bytes
00465d30  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00465d35  66 3d e8 03              CMP AX,0x3e8
00465d39  73 18                    JNC 0x00465d53
00465d3b  0f b7 c0                 MOVZX EAX,AX
00465d3e  8b 8c 81 84 5d 02 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00465d45  85 c9                    TEST ECX,ECX
00465d47  74 0a                    JZ 0x00465d53
00465d49  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00465d4d  52                       PUSH EDX
00465d4e  e8 8d 1a 02 00           CALL 0x004877e0
00465d53  c2 08 00                 RET 0x8
