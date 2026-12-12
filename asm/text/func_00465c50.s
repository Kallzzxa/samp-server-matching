; FUN_00465c50 @ 0x00465c50, 89 bytes
00465c50  56                       PUSH ESI
00465c51  57                       PUSH EDI
00465c52  33 f6                    XOR ESI,ESI
00465c54  b8 02 00 00 00           MOV EAX,0x2
00465c59  8d 91 e8 4d 02 00        LEA EDX,[ECX + 0x24de8]
00465c5f  90                       NOP
00465c60  8b 7a fc                 MOV EDI,dword ptr [EDX + -0x4]
00465c63  85 ff                    TEST EDI,EDI
00465c65  74 03                    JZ 0x00465c6a
00465c67  8d 70 fe                 LEA ESI,[EAX + -0x2]
00465c6a  83 3a 00                 CMP dword ptr [EDX],0x0
00465c6d  74 03                    JZ 0x00465c72
00465c6f  8d 70 ff                 LEA ESI,[EAX + -0x1]
00465c72  8b 7a 04                 MOV EDI,dword ptr [EDX + 0x4]
00465c75  85 ff                    TEST EDI,EDI
00465c77  74 02                    JZ 0x00465c7b
00465c79  8b f0                    MOV ESI,EAX
00465c7b  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
00465c7e  85 ff                    TEST EDI,EDI
00465c80  74 03                    JZ 0x00465c85
00465c82  8d 70 01                 LEA ESI,[EAX + 0x1]
00465c85  8b 7a 0c                 MOV EDI,dword ptr [EDX + 0xc]
00465c88  85 ff                    TEST EDI,EDI
00465c8a  74 03                    JZ 0x00465c8f
00465c8c  8d 70 02                 LEA ESI,[EAX + 0x2]
00465c8f  83 c0 05                 ADD EAX,0x5
00465c92  8d 78 fe                 LEA EDI,[EAX + -0x2]
00465c95  83 c2 14                 ADD EDX,0x14
00465c98  81 ff e8 03 00 00        CMP EDI,0x3e8
00465c9e  7c c0                    JL 0x00465c60
00465ca0  5f                       POP EDI
00465ca1  89 b1 50 0d 03 00        MOV dword ptr [ECX + 0x30d50],ESI
00465ca7  5e                       POP ESI
00465ca8  c3                       RET
