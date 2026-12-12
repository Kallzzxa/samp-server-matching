; FUN_0041ed20 @ 0x0041ed20, 194 bytes
0041ed20  51                       PUSH ECX
0041ed21  53                       PUSH EBX
0041ed22  8b d8                    MOV EBX,EAX
0041ed24  33 c0                    XOR EAX,EAX
0041ed26  66 39 43 1a              CMP word ptr [EBX + 0x1a],AX
0041ed2a  0f 85 af 00 00 00        JNZ 0x0041eddf
0041ed30  56                       PUSH ESI
0041ed31  57                       PUSH EDI
0041ed32  8b c3                    MOV EAX,EBX
0041ed34  e8 47 cd fe ff           CALL 0x0040ba80
0041ed39  8b f8                    MOV EDI,EAX
0041ed3b  83 3f 00                 CMP dword ptr [EDI],0x0
0041ed3e  76 6f                    JBE 0x0041edaf
0041ed40  6a 04                    PUSH 0x4
0041ed42  ba 04 00 00 00           MOV EDX,0x4
0041ed47  8b c3                    MOV EAX,EBX
0041ed49  e8 d2 cf fe ff           CALL 0x0040bd20
0041ed4e  83 c4 04                 ADD ESP,0x4
0041ed51  85 c0                    TEST EAX,EAX
0041ed53  75 5a                    JNZ 0x0041edaf
0041ed55  8b 53 54                 MOV EDX,dword ptr [EBX + 0x54]
0041ed58  8d 73 40                 LEA ESI,[EBX + 0x40]
0041ed5b  42                       INC EDX
0041ed5c  89 43 30                 MOV dword ptr [EBX + 0x30],EAX
0041ed5f  8b c6                    MOV EAX,ESI
0041ed61  89 53 54                 MOV dword ptr [EBX + 0x54],EDX
0041ed64  e8 17 a2 fe ff           CALL 0x00408f80
0041ed69  40                       INC EAX
0041ed6a  8b ce                    MOV ECX,ESI
0041ed6c  e8 2f a2 fe ff           CALL 0x00408fa0
0041ed71  83 c6 04                 ADD ESI,0x4
0041ed74  56                       PUSH ESI
0041ed75  6a 04                    PUSH 0x4
0041ed77  e8 64 40 ff ff           CALL 0x00412de0
0041ed7c  83 c4 08                 ADD ESP,0x8
0041ed7f  e8 cc cd fe ff           CALL 0x0040bb50
0041ed84  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0041ed8a  8d 47 08                 LEA EAX,[EDI + 0x8]
0041ed8d  b9 04 00 00 00           MOV ECX,0x4
0041ed92  c7 00 ff ff ff ff        MOV dword ptr [EAX],0xffffffff
0041ed98  83 c0 04                 ADD EAX,0x4
0041ed9b  49                       DEC ECX
0041ed9c  75 f4                    JNZ 0x0041ed92
0041ed9e  6a 04                    PUSH 0x4
0041eda0  ba 04 00 00 00           MOV EDX,0x4
0041eda5  8b c3                    MOV EAX,EBX
0041eda7  e8 a4 cf fe ff           CALL 0x0040bd50
0041edac  83 c4 04                 ADD ESP,0x4
0041edaf  6a 03                    PUSH 0x3
0041edb1  8b c3                    MOV EAX,EBX
0041edb3  e8 48 cf fe ff           CALL 0x0040bd00
0041edb8  83 c4 04                 ADD ESP,0x4
0041edbb  66 c7 43 1a ff ff        MOV word ptr [EBX + 0x1a],0xffff
0041edc1  33 f6                    XOR ESI,ESI
0041edc3  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0041edc7  46                       INC ESI
0041edc8  50                       PUSH EAX
0041edc9  8b c6                    MOV EAX,ESI
0041edcb  b9 01 00 00 00           MOV ECX,0x1
0041edd0  e8 ab fb ff ff           CALL 0x0041e980
0041edd5  83 c4 04                 ADD ESP,0x4
0041edd8  83 f8 ff                 CMP EAX,-0x1
0041eddb  74 e6                    JZ 0x0041edc3
0041eddd  5f                       POP EDI
0041edde  5e                       POP ESI
0041eddf  5b                       POP EBX
0041ede0  59                       POP ECX
0041ede1  c3                       RET
