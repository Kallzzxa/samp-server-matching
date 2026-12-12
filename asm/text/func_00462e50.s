; FUN_00462e50 @ 0x00462e50, 141 bytes
00462e50  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00462e53  85 c0                    TEST EAX,EAX
00462e55  75 0c                    JNZ 0x00462e63
00462e57  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00462e5b  c6 00 00                 MOV byte ptr [EAX],0x0
00462e5e  33 c0                    XOR EAX,EAX
00462e60  c2 08 00                 RET 0x8
00462e63  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00462e66  53                       PUSH EBX
00462e67  8b 19                    MOV EBX,dword ptr [ECX]
00462e69  55                       PUSH EBP
00462e6a  8d 68 ff                 LEA EBP,[EAX + -0x1]
00462e6d  99                       CDQ
00462e6e  56                       PUSH ESI
00462e6f  2b c2                    SUB EAX,EDX
00462e71  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00462e75  8b f0                    MOV ESI,EAX
00462e77  57                       PUSH EDI
00462e78  d1 fe                    SAR ESI,0x1
00462e7a  8d 0c f3                 LEA ECX,[EBX + ESI*0x8]
00462e7d  51                       PUSH ECX
00462e7e  52                       PUSH EDX
00462e7f  33 ff                    XOR EDI,EDI
00462e81  e8 5a ff ff ff           CALL 0x00462de0
00462e86  83 c4 08                 ADD ESP,0x8
00462e89  85 c0                    TEST EAX,EAX
00462e8b  74 30                    JZ 0x00462ebd
00462e8d  7d 05                    JGE 0x00462e94
00462e8f  8d 6e ff                 LEA EBP,[ESI + -0x1]
00462e92  eb 03                    JMP 0x00462e97
00462e94  8d 7e 01                 LEA EDI,[ESI + 0x1]
00462e97  8b c5                    MOV EAX,EBP
00462e99  2b c7                    SUB EAX,EDI
00462e9b  99                       CDQ
00462e9c  2b c2                    SUB EAX,EDX
00462e9e  8b f0                    MOV ESI,EAX
00462ea0  d1 fe                    SAR ESI,0x1
00462ea2  03 f7                    ADD ESI,EDI
00462ea4  3b fd                    CMP EDI,EBP
00462ea6  7f 25                    JG 0x00462ecd
00462ea8  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00462eac  8d 04 f3                 LEA EAX,[EBX + ESI*0x8]
00462eaf  50                       PUSH EAX
00462eb0  51                       PUSH ECX
00462eb1  e8 2a ff ff ff           CALL 0x00462de0
00462eb6  83 c4 08                 ADD ESP,0x8
00462eb9  85 c0                    TEST EAX,EAX
00462ebb  75 d0                    JNZ 0x00462e8d
00462ebd  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00462ec1  5f                       POP EDI
00462ec2  8b c6                    MOV EAX,ESI
00462ec4  5e                       POP ESI
00462ec5  5d                       POP EBP
00462ec6  c6 02 01                 MOV byte ptr [EDX],0x1
00462ec9  5b                       POP EBX
00462eca  c2 08 00                 RET 0x8
00462ecd  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00462ed1  c6 00 00                 MOV byte ptr [EAX],0x0
00462ed4  8b c7                    MOV EAX,EDI
00462ed6  5f                       POP EDI
00462ed7  5e                       POP ESI
00462ed8  5d                       POP EBP
00462ed9  5b                       POP EBX
00462eda  c2 08 00                 RET 0x8
