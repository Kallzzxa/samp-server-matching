; FUN_00428cf0 @ 0x00428cf0, 604 bytes
00428cf0  83 ec 14                 SUB ESP,0x14
00428cf3  53                       PUSH EBX
00428cf4  55                       PUSH EBP
00428cf5  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00428cf9  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00428cfc  56                       PUSH ESI
00428cfd  57                       PUSH EDI
00428cfe  8b f8                    MOV EDI,EAX
00428d00  33 c0                    XOR EAX,EAX
00428d02  3b f8                    CMP EDI,EAX
00428d04  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00428d08  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00428d0c  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00428d10  74 0e                    JZ 0x00428d20
00428d12  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
00428d15  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
00428d19  e8 32 2a fe ff           CALL 0x0040b750
00428d1e  eb 11                    JMP 0x00428d31
00428d20  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00428d24  8b fd                    MOV EDI,EBP
00428d26  e8 35 3d fe ff           CALL 0x0040ca60
00428d2b  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00428d2f  8b f8                    MOV EDI,EAX
00428d31  8b 43 44                 MOV EAX,dword ptr [EBX + 0x44]
00428d34  50                       PUSH EAX
00428d35  e8 16 a9 ff ff           CALL 0x00423650
00428d3a  8b f0                    MOV ESI,EAX
00428d3c  83 c4 04                 ADD ESP,0x4
00428d3f  85 f6                    TEST ESI,ESI
00428d41  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00428d45  0f 85 0e 01 00 00        JNZ 0x00428e59
00428d4b  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
00428d4e  8d 70 24                 LEA ESI,[EAX + 0x24]
00428d51  8b c6                    MOV EAX,ESI
00428d53  e8 28 02 fe ff           CALL 0x00408f80
00428d58  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00428d5c  40                       INC EAX
00428d5d  8b ce                    MOV ECX,ESI
00428d5f  e8 3c 02 fe ff           CALL 0x00408fa0
00428d64  8a 45 12                 MOV AL,byte ptr [EBP + 0x12]
00428d67  84 c0                    TEST AL,AL
00428d69  74 5f                    JZ 0x00428dca
00428d6b  85 ff                    TEST EDI,EDI
00428d6d  75 23                    JNZ 0x00428d92
00428d6f  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00428d73  51                       PUSH ECX
00428d74  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00428d78  33 c0                    XOR EAX,EAX
00428d7a  8b fd                    MOV EDI,EBP
00428d7c  e8 4f ab ff ff           CALL 0x004238d0
00428d81  8b f0                    MOV ESI,EAX
00428d83  83 c4 04                 ADD ESP,0x4
00428d86  85 f6                    TEST ESI,ESI
00428d88  0f 85 c7 00 00 00        JNZ 0x00428e55
00428d8e  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00428d92  8b 57 44                 MOV EDX,dword ptr [EDI + 0x44]
00428d95  52                       PUSH EDX
00428d96  e8 b5 a8 ff ff           CALL 0x00423650
00428d9b  8b f0                    MOV ESI,EAX
00428d9d  83 c4 04                 ADD ESP,0x4
00428da0  85 f6                    TEST ESI,ESI
00428da2  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00428da6  0f 85 ad 00 00 00        JNZ 0x00428e59
00428dac  8b 47 3c                 MOV EAX,dword ptr [EDI + 0x3c]
00428daf  0f b7 48 16              MOVZX ECX,word ptr [EAX + 0x16]
00428db3  8b 7f 40                 MOV EDI,dword ptr [EDI + 0x40]
00428db6  8b d1                    MOV EDX,ECX
00428db8  c1 e9 02                 SHR ECX,0x2
00428dbb  33 c0                    XOR EAX,EAX
00428dbd  f3 ab                    STOSD.REP ES:EDI
00428dbf  8b ca                    MOV ECX,EDX
00428dc1  83 e1 03                 AND ECX,0x3
00428dc4  f3 aa                    STOSB.REP ES:EDI
00428dc6  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00428dca  8a 45 14                 MOV AL,byte ptr [EBP + 0x14]
00428dcd  84 c0                    TEST AL,AL
00428dcf  74 22                    JZ 0x00428df3
00428dd1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00428dd5  6a 00                    PUSH 0x0
00428dd7  6a 02                    PUSH 0x2
00428dd9  8d 5c 24 1c              LEA EBX,[ESP + 0x1c]
00428ddd  8b cd                    MOV ECX,EBP
00428ddf  e8 7c e6 ff ff           CALL 0x00427460
00428de4  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00428de8  83 c4 08                 ADD ESP,0x8
00428deb  85 f6                    TEST ESI,ESI
00428ded  75 6a                    JNZ 0x00428e59
00428def  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00428df3  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00428df7  85 c0                    TEST EAX,EAX
00428df9  0f 84 e3 00 00 00        JZ 0x00428ee2
00428dff  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
00428e02  83 c0 20                 ADD EAX,0x20
00428e05  e8 76 01 fe ff           CALL 0x00408f80
00428e0a  8b c8                    MOV ECX,EAX
00428e0c  8d 44 24 10              LEA EAX,[ESP + 0x10]
00428e10  50                       PUSH EAX
00428e11  33 c0                    XOR EAX,EAX
00428e13  8b fd                    MOV EDI,EBP
00428e15  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00428e19  e8 b2 aa ff ff           CALL 0x004238d0
00428e1e  8b f0                    MOV ESI,EAX
00428e20  83 c4 04                 ADD ESP,0x4
00428e23  85 f6                    TEST ESI,ESI
00428e25  75 2e                    JNZ 0x00428e55
00428e27  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00428e2b  8b 41 40                 MOV EAX,dword ptr [ECX + 0x40]
00428e2e  83 c0 04                 ADD EAX,0x4
00428e31  e8 4a 01 fe ff           CALL 0x00408f80
00428e36  8b f8                    MOV EDI,EAX
00428e38  0f b7 45 18              MOVZX EAX,word ptr [EBP + 0x18]
00428e3c  c1 e8 02                 SHR EAX,0x2
00428e3f  8d 50 fe                 LEA EDX,[EAX + -0x2]
00428e42  3b fa                    CMP EDI,EDX
00428e44  76 34                    JBE 0x00428e7a
00428e46  68 44 be 00 00           PUSH 0xbe44
00428e4b  e8 40 49 ff ff           CALL 0x0041d790
00428e50  83 c4 04                 ADD ESP,0x4
00428e53  8b f0                    MOV ESI,EAX
00428e55  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00428e59  85 ff                    TEST EDI,EDI
00428e5b  74 03                    JZ 0x00428e60
00428e5d  c6 07 00                 MOV byte ptr [EDI],0x0
00428e60  8b c7                    MOV EAX,EDI
00428e62  e8 a9 e7 ff ff           CALL 0x00427610
00428e67  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00428e6b  e8 a0 e7 ff ff           CALL 0x00427610
00428e70  5f                       POP EDI
00428e71  8b c6                    MOV EAX,ESI
00428e73  5e                       POP ESI
00428e74  5d                       POP EBP
00428e75  5b                       POP EBX
00428e76  83 c4 14                 ADD ESP,0x14
00428e79  c3                       RET
00428e7a  83 c0 f8                 ADD EAX,-0x8
00428e7d  3b f8                    CMP EDI,EAX
00428e7f  73 5d                    JNC 0x00428ede
00428e81  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00428e85  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
00428e88  51                       PUSH ECX
00428e89  e8 c2 a7 ff ff           CALL 0x00423650
00428e8e  8b f0                    MOV ESI,EAX
00428e90  83 c4 04                 ADD ESP,0x4
00428e93  85 f6                    TEST ESI,ESI
00428e95  75 be                    JNZ 0x00428e55
00428e97  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00428e9b  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00428e9e  8d 47 01                 LEA EAX,[EDI + 0x1]
00428ea1  83 c1 04                 ADD ECX,0x4
00428ea4  e8 f7 00 fe ff           CALL 0x00408fa0
00428ea9  8b 56 40                 MOV EDX,dword ptr [ESI + 0x40]
00428eac  8d 4c ba 08              LEA ECX,[EDX + EDI*0x4 + 0x8]
00428eb0  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00428eb4  8b c7                    MOV EAX,EDI
00428eb6  e8 e5 00 fe ff           CALL 0x00408fa0
00428ebb  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00428ebf  85 c0                    TEST EAX,EAX
00428ec1  74 0f                    JZ 0x00428ed2
00428ec3  8a 4d 12                 MOV CL,byte ptr [EBP + 0x12]
00428ec6  84 c9                    TEST CL,CL
00428ec8  75 08                    JNZ 0x00428ed2
00428eca  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
00428ecd  e8 1e 2a fe ff           CALL 0x0040b8f0
00428ed2  8b c5                    MOV EAX,EBP
00428ed4  e8 b7 ba fe ff           CALL 0x00414990
00428ed9  e9 75 ff ff ff           JMP 0x00428e53
00428ede  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00428ee2  85 ff                    TEST EDI,EDI
00428ee4  75 23                    JNZ 0x00428f09
00428ee6  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00428eea  8d 44 24 28              LEA EAX,[ESP + 0x28]
00428eee  50                       PUSH EAX
00428eef  33 c0                    XOR EAX,EAX
00428ef1  8b fd                    MOV EDI,EBP
00428ef3  e8 d8 a9 ff ff           CALL 0x004238d0
00428ef8  8b f0                    MOV ESI,EAX
00428efa  83 c4 04                 ADD ESP,0x4
00428efd  85 f6                    TEST ESI,ESI
00428eff  0f 85 50 ff ff ff        JNZ 0x00428e55
00428f05  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00428f09  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
00428f0c  51                       PUSH ECX
00428f0d  e8 3e a7 ff ff           CALL 0x00423650
00428f12  8b f0                    MOV ESI,EAX
00428f14  83 c4 04                 ADD ESP,0x4
00428f17  85 f6                    TEST ESI,ESI
00428f19  0f 85 3a ff ff ff        JNZ 0x00428e59
00428f1f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00428f23  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
00428f26  e8 75 00 fe ff           CALL 0x00408fa0
00428f2b  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
00428f2e  83 c1 04                 ADD ECX,0x4
00428f31  33 c0                    XOR EAX,EAX
00428f33  e8 68 00 fe ff           CALL 0x00408fa0
00428f38  8b 4b 40                 MOV ECX,dword ptr [EBX + 0x40]
00428f3b  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00428f3f  83 c1 20                 ADD ECX,0x20
00428f42  e8 59 00 fe ff           CALL 0x00408fa0
00428f47  e9 0d ff ff ff           JMP 0x00428e59
