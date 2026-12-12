; FUN_004652e0 @ 0x004652e0, 29 bytes
004652e0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
004652e5  66 3d d0 07              CMP AX,0x7d0
004652e9  72 05                    JC 0x004652f0
004652eb  33 c0                    XOR EAX,EAX
004652ed  c2 04 00                 RET 0x4
004652f0  0f b7 c0                 MOVZX EAX,AX
004652f3  8b 84 81 80 62 f4 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0xf46280]
004652fa  c2 04 00                 RET 0x4
