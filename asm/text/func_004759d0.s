; FUN_004759d0 @ 0x004759d0, 102 bytes
004759d0  56                       PUSH ESI
004759d1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004759d5  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
004759d9  66 3d e8 03              CMP AX,0x3e8
004759dd  73 53                    JNC 0x00475a32
004759df  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
004759e5  57                       PUSH EDI
004759e6  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
004759e9  0f b7 c8                 MOVZX ECX,AX
004759ec  8b 8c 8f e4 4d 02 00     MOV ECX,dword ptr [EDI + ECX*0x4 + 0x24de4]
004759f3  85 c9                    TEST ECX,ECX
004759f5  5f                       POP EDI
004759f6  74 3a                    JZ 0x00475a32
004759f8  66 8b 4e 08              MOV CX,word ptr [ESI + 0x8]
004759fc  66 81 f9 d0 07           CMP CX,0x7d0
00475a01  73 2f                    JNC 0x00475a32
00475a03  66 3d e8 03              CMP AX,0x3e8
00475a07  73 29                    JNC 0x00475a32
00475a09  8b 52 14                 MOV EDX,dword ptr [EDX + 0x14]
00475a0c  0f b7 c0                 MOVZX EAX,AX
00475a0f  05 e9 03 00 00           ADD EAX,0x3e9
00475a14  69 c0 d0 07 00 00        IMUL EAX,EAX,0x7d0
00475a1a  0f b7 c9                 MOVZX ECX,CX
00475a1d  03 c1                    ADD EAX,ECX
00475a1f  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
00475a22  85 c0                    TEST EAX,EAX
00475a24  74 0c                    JZ 0x00475a32
00475a26  0f b6 80 96 00 00 00     MOVZX EAX,byte ptr [EAX + 0x96]
00475a2d  83 e0 01                 AND EAX,0x1
00475a30  5e                       POP ESI
00475a31  c3                       RET
00475a32  33 c0                    XOR EAX,EAX
00475a34  5e                       POP ESI
00475a35  c3                       RET
