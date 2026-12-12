; FUN_0040bc20 @ 0x0040bc20, 165 bytes
0040bc20  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0040bc24  53                       PUSH EBX
0040bc25  55                       PUSH EBP
0040bc26  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0040bc2a  56                       PUSH ESI
0040bc2b  57                       PUSH EDI
0040bc2c  8d 70 40                 LEA ESI,[EAX + 0x40]
0040bc2f  8d 58 38                 LEA EBX,[EAX + 0x38]
0040bc32  b9 02 00 00 00           MOV ECX,0x2
0040bc37  8d 7d 08                 LEA EDI,[EBP + 0x8]
0040bc3a  33 c0                    XOR EAX,EAX
0040bc3c  f3 a7                    CMPSD.REPE ES:EDI,ESI
0040bc3e  75 7e                    JNZ 0x0040bcbe
0040bc40  8b c5                    MOV EAX,EBP
0040bc42  e8 39 d3 ff ff           CALL 0x00408f80
0040bc47  85 c0                    TEST EAX,EAX
0040bc49  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0040bc4d  74 6f                    JZ 0x0040bcbe
0040bc4f  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0040bc53  8a 57 2d                 MOV DL,byte ptr [EDI + 0x2d]
0040bc56  33 c9                    XOR ECX,ECX
0040bc58  84 d2                    TEST DL,DL
0040bc5a  0f 94 c1                 SETZ CL
0040bc5d  53                       PUSH EBX
0040bc5e  ba 08 00 00 00           MOV EDX,0x8
0040bc63  8b c5                    MOV EAX,EBP
0040bc65  8b f1                    MOV ESI,ECX
0040bc67  56                       PUSH ESI
0040bc68  8b cb                    MOV ECX,EBX
0040bc6a  e8 31 fe ff ff           CALL 0x0040baa0
0040bc6f  0f b7 57 18              MOVZX EDX,word ptr [EDI + 0x18]
0040bc73  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0040bc77  53                       PUSH EBX
0040bc78  56                       PUSH ESI
0040bc79  8b cb                    MOV ECX,EBX
0040bc7b  e8 20 fe ff ff           CALL 0x0040baa0
0040bc80  83 c4 10                 ADD ESP,0x10
0040bc83  8d 45 10                 LEA EAX,[EBP + 0x10]
0040bc86  e8 f5 d2 ff ff           CALL 0x00408f80
0040bc8b  39 03                    CMP dword ptr [EBX],EAX
0040bc8d  75 2f                    JNZ 0x0040bcbe
0040bc8f  8d 45 14                 LEA EAX,[EBP + 0x14]
0040bc92  e8 e9 d2 ff ff           CALL 0x00408f80
0040bc97  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
0040bc9a  75 22                    JNZ 0x0040bcbe
0040bc9c  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0040bca0  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0040bca4  89 02                    MOV dword ptr [EDX],EAX
0040bca6  8d 45 04                 LEA EAX,[EBP + 0x4]
0040bca9  e8 d2 d2 ff ff           CALL 0x00408f80
0040bcae  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0040bcb2  5f                       POP EDI
0040bcb3  5e                       POP ESI
0040bcb4  5d                       POP EBP
0040bcb5  89 01                    MOV dword ptr [ECX],EAX
0040bcb7  b8 01 00 00 00           MOV EAX,0x1
0040bcbc  5b                       POP EBX
0040bcbd  c3                       RET
0040bcbe  5f                       POP EDI
0040bcbf  5e                       POP ESI
0040bcc0  5d                       POP EBP
0040bcc1  33 c0                    XOR EAX,EAX
0040bcc3  5b                       POP EBX
0040bcc4  c3                       RET
