; FUN_004647e0 @ 0x004647e0, 35 bytes
004647e0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
004647e5  66 3d e8 03              CMP AX,0x3e8
004647e9  73 15                    JNC 0x00464800
004647eb  0f b7 c0                 MOVZX EAX,AX
004647ee  8b 94 81 a0 0f 00 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0xfa0]
004647f5  85 d2                    TEST EDX,EDX
004647f7  74 07                    JZ 0x00464800
004647f9  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004647fd  89 14 81                 MOV dword ptr [ECX + EAX*0x4],EDX
00464800  c2 08 00                 RET 0x8
