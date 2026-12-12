; FUN_00425c20 @ 0x00425c20, 242 bytes
00425c20  56                       PUSH ESI
00425c21  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00425c25  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00425c28  85 c0                    TEST EAX,EAX
00425c2a  75 07                    JNZ 0x00425c33
00425c2c  8a 46 14                 MOV AL,byte ptr [ESI + 0x14]
00425c2f  84 c0                    TEST AL,AL
00425c31  74 04                    JZ 0x00425c37
00425c33  33 c0                    XOR EAX,EAX
00425c35  5e                       POP ESI
00425c36  c3                       RET
00425c37  8a 46 15                 MOV AL,byte ptr [ESI + 0x15]
00425c3a  84 c0                    TEST AL,AL
00425c3c  55                       PUSH EBP
00425c3d  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00425c41  74 0b                    JZ 0x00425c4e
00425c43  f6 45 14 04              TEST byte ptr [EBP + 0x14],0x4
00425c47  74 05                    JZ 0x00425c4e
00425c49  5d                       POP EBP
00425c4a  33 c0                    XOR EAX,EAX
00425c4c  5e                       POP ESI
00425c4d  c3                       RET
00425c4e  57                       PUSH EDI
00425c4f  8b ce                    MOV ECX,ESI
00425c51  c7 45 08 00 00 00 00     MOV dword ptr [EBP + 0x8],0x0
00425c58  e8 43 58 fe ff           CALL 0x0040b4a0
00425c5d  85 c0                    TEST EAX,EAX
00425c5f  74 30                    JZ 0x00425c91
00425c61  8b c5                    MOV EAX,EBP
00425c63  e8 98 53 fe ff           CALL 0x0040b000
00425c68  85 c0                    TEST EAX,EAX
00425c6a  74 13                    JZ 0x00425c7f
00425c6c  55                       PUSH EBP
00425c6d  e8 9e 35 ff ff           CALL 0x00419210
00425c72  8b f8                    MOV EDI,EAX
00425c74  83 c4 04                 ADD ESP,0x4
00425c77  85 ff                    TEST EDI,EDI
00425c79  0f 85 84 00 00 00        JNZ 0x00425d03
00425c7f  55                       PUSH EBP
00425c80  56                       PUSH ESI
00425c81  33 c0                    XOR EAX,EAX
00425c83  33 c9                    XOR ECX,ECX
00425c85  33 d2                    XOR EDX,EDX
00425c87  e8 a4 fb ff ff           CALL 0x00425830
00425c8c  83 c4 08                 ADD ESP,0x8
00425c8f  eb 65                    JMP 0x00425cf6
00425c91  f6 45 14 04              TEST byte ptr [EBP + 0x14],0x4
00425c95  74 34                    JZ 0x00425ccb
00425c97  53                       PUSH EBX
00425c98  8b de                    MOV EBX,ESI
00425c9a  e8 c1 5a fe ff           CALL 0x0040b760
00425c9f  8b f8                    MOV EDI,EAX
00425ca1  85 ff                    TEST EDI,EDI
00425ca3  5b                       POP EBX
00425ca4  75 5d                    JNZ 0x00425d03
00425ca6  80 7e 05 04              CMP byte ptr [ESI + 0x5],0x4
00425caa  74 1b                    JZ 0x00425cc7
00425cac  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
00425caf  e8 fc 1e fe ff           CALL 0x00407bb0
00425cb4  f6 c4 02                 TEST AH,0x2
00425cb7  75 0e                    JNZ 0x00425cc7
00425cb9  c7 46 28 00 00 00 00     MOV dword ptr [ESI + 0x28],0x0
00425cc0  e8 1b dc fe ff           CALL 0x004138e0
00425cc5  8b f8                    MOV EDI,EAX
00425cc7  85 ff                    TEST EDI,EDI
00425cc9  75 38                    JNZ 0x00425d03
00425ccb  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00425cce  3b 46 18                 CMP EAX,dword ptr [ESI + 0x18]
00425cd1  76 1a                    JBE 0x00425ced
00425cd3  8b c5                    MOV EAX,EBP
00425cd5  e8 26 53 fe ff           CALL 0x0040b000
00425cda  85 c0                    TEST EAX,EAX
00425cdc  74 0f                    JZ 0x00425ced
00425cde  55                       PUSH EBP
00425cdf  e8 2c 35 ff ff           CALL 0x00419210
00425ce4  8b f8                    MOV EDI,EAX
00425ce6  83 c4 04                 ADD ESP,0x4
00425ce9  85 ff                    TEST EDI,EDI
00425ceb  75 16                    JNZ 0x00425d03
00425ced  55                       PUSH EBP
00425cee  e8 0d fe ff ff           CALL 0x00425b00
00425cf3  83 c4 04                 ADD ESP,0x4
00425cf6  8b f8                    MOV EDI,EAX
00425cf8  85 ff                    TEST EDI,EDI
00425cfa  75 07                    JNZ 0x00425d03
00425cfc  8b c5                    MOV EAX,EBP
00425cfe  e8 8d 46 fe ff           CALL 0x0040a390
00425d03  56                       PUSH ESI
00425d04  8b c7                    MOV EAX,EDI
00425d06  e8 a5 57 fe ff           CALL 0x0040b4b0
00425d0b  83 c4 04                 ADD ESP,0x4
00425d0e  5f                       POP EDI
00425d0f  5d                       POP EBP
00425d10  5e                       POP ESI
00425d11  c3                       RET
