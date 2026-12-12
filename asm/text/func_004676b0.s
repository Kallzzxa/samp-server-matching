; FUN_004676b0 @ 0x004676b0, 39 bytes
004676b0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
004676b5  66 3d d0 07              CMP AX,0x7d0
004676b9  73 19                    JNC 0x004676d4
004676bb  0f b7 c0                 MOVZX EAX,AX
004676be  8b 94 81 14 20 00 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0x2014]
004676c5  85 d2                    TEST EDX,EDX
004676c7  74 0b                    JZ 0x004676d4
004676c9  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004676cd  89 94 81 d4 00 00 00     MOV dword ptr [ECX + EAX*0x4 + 0xd4],EDX
004676d4  c2 08 00                 RET 0x8
