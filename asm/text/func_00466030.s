; FUN_00466030 @ 0x00466030, 69 bytes
00466030  53                       PUSH EBX
00466031  55                       PUSH EBP
00466032  8b d9                    MOV EBX,ECX
00466034  8b ab 50 0d 03 00        MOV EBP,dword ptr [EBX + 0x30d50]
0046603a  56                       PUSH ESI
0046603b  33 f6                    XOR ESI,ESI
0046603d  85 ed                    TEST EBP,EBP
0046603f  7c 30                    JL 0x00466071
00466041  57                       PUSH EDI
00466042  8d bb 84 5d 02 00        LEA EDI,[EBX + 0x25d84]
00466048  66 81 fe e8 03           CMP SI,0x3e8
0046604d  73 19                    JNC 0x00466068
0046604f  0f b7 c6                 MOVZX EAX,SI
00466052  8b 8c 83 e4 4d 02 00     MOV ECX,dword ptr [EBX + EAX*0x4 + 0x24de4]
00466059  85 c9                    TEST ECX,ECX
0046605b  74 0b                    JZ 0x00466068
0046605d  8b 0f                    MOV ECX,dword ptr [EDI]
0046605f  85 c9                    TEST ECX,ECX
00466061  74 05                    JZ 0x00466068
00466063  e8 08 eb 01 00           CALL 0x00484b70
00466068  46                       INC ESI
00466069  83 c7 04                 ADD EDI,0x4
0046606c  3b f5                    CMP ESI,EBP
0046606e  7e d8                    JLE 0x00466048
00466070  5f                       POP EDI
00466071  5e                       POP ESI
00466072  5d                       POP EBP
00466073  5b                       POP EBX
00466074  c3                       RET
