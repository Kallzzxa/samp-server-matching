; FUN_004640f0 @ 0x004640f0, 133 bytes
004640f0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004640f5  56                       PUSH ESI
004640f6  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004640fa  66 81 fe 00 04           CMP SI,0x400
004640ff  57                       PUSH EDI
00464100  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
00464103  73 69                    JNC 0x0046416e
00464105  0f b7 c6                 MOVZX EAX,SI
00464108  8b 14 81                 MOV EDX,dword ptr [ECX + EAX*0x4]
0046410b  85 d2                    TEST EDX,EDX
0046410d  74 5f                    JZ 0x0046416e
0046410f  85 ff                    TEST EDI,EDI
00464111  74 5b                    JZ 0x0046416e
00464113  66 8b 54 24 10           MOV DX,word ptr [ESP + 0x10]
00464118  66 81 fa e8 03           CMP DX,0x3e8
0046411d  73 4f                    JNC 0x0046416e
0046411f  53                       PUSH EBX
00464120  0f b7 da                 MOVZX EBX,DX
00464123  55                       PUSH EBP
00464124  8b ac 9f e4 4d 02 00     MOV EBP,dword ptr [EDI + EBX*0x4 + 0x24de4]
0046412b  85 ed                    TEST EBP,EBP
0046412d  5d                       POP EBP
0046412e  5b                       POP EBX
0046412f  74 3d                    JZ 0x0046416e
00464131  8d 78 7d                 LEA EDI,[EAX + 0x7d]
00464134  6b c0 21                 IMUL EAX,EAX,0x21
00464137  6b ff 21                 IMUL EDI,EDI,0x21
0046413a  66 89 14 0f              MOV word ptr [EDI + ECX*0x1],DX
0046413e  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00464142  03 c1                    ADD EAX,ECX
00464144  89 90 08 10 00 00        MOV dword ptr [EAX + 0x1008],EDX
0046414a  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046414e  89 90 0c 10 00 00        MOV dword ptr [EAX + 0x100c],EDX
00464154  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00464158  56                       PUSH ESI
00464159  89 90 10 10 00 00        MOV dword ptr [EAX + 0x1010],EDX
0046415f  e8 8c fe ff ff           CALL 0x00463ff0
00464164  5f                       POP EDI
00464165  b8 01 00 00 00           MOV EAX,0x1
0046416a  5e                       POP ESI
0046416b  c2 14 00                 RET 0x14
0046416e  5f                       POP EDI
0046416f  33 c0                    XOR EAX,EAX
00464171  5e                       POP ESI
00464172  c2 14 00                 RET 0x14
