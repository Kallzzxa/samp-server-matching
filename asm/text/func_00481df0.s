; FUN_00481df0 @ 0x00481df0, 331 bytes
00481df0  55                       PUSH EBP
00481df1  8b ec                    MOV EBP,ESP
00481df3  83 ec 14                 SUB ESP,0x14
00481df6  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00481df9  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00481dfc  53                       PUSH EBX
00481dfd  56                       PUSH ESI
00481dfe  8b 35 08 c4 4f 00        MOV ESI,dword ptr [0x004fc408]
00481e04  8d 41 ff                 LEA EAX,[ECX + -0x1]
00481e07  3b c6                    CMP EAX,ESI
00481e09  57                       PUSH EDI
00481e0a  73 10                    JNC 0x00481e1c
00481e0c  8b 35 04 c4 4f 00        MOV ESI,dword ptr [0x004fc404]
00481e12  8b 04 86                 MOV EAX,dword ptr [ESI + EAX*0x4]
00481e15  85 c0                    TEST EAX,EAX
00481e17  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
00481e1a  75 23                    JNZ 0x00481e3f
00481e1c  a1 64 c4 4f 00           MOV EAX,[0x004fc464]
00481e21  85 c0                    TEST EAX,EAX
00481e23  74 0e                    JZ 0x00481e33
00481e25  51                       PUSH ECX
00481e26  68 68 ec 4b 00           PUSH 0x4bec68
00481e2b  e8 70 01 01 00           CALL 0x00491fa0
00481e30  83 c4 08                 ADD ESP,0x8
00481e33  33 c0                    XOR EAX,EAX
00481e35  8d 65 e0                 LEA ESP,[EBP + -0x20]
00481e38  5f                       POP EDI
00481e39  5e                       POP ESI
00481e3a  5b                       POP EBX
00481e3b  8b e5                    MOV ESP,EBP
00481e3d  5d                       POP EBP
00481e3e  c3                       RET
00481e3f  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00481e42  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00481e45  8d 45 0c                 LEA EAX,[EBP + 0xc]
00481e48  50                       PUSH EAX
00481e49  51                       PUSH ECX
00481e4a  52                       PUSH EDX
00481e4b  e8 b0 12 f8 ff           CALL 0x00403100
00481e50  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00481e53  8d 45 f0                 LEA EAX,[EBP + -0x10]
00481e56  50                       PUSH EAX
00481e57  51                       PUSH ECX
00481e58  e8 73 13 f8 ff           CALL 0x004031d0
00481e5d  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
00481e60  83 c4 14                 ADD ESP,0x14
00481e63  85 c0                    TEST EAX,EAX
00481e65  7e 2b                    JLE 0x00481e92
00481e67  8d 70 01                 LEA ESI,[EAX + 0x1]
00481e6a  8b c6                    MOV EAX,ESI
00481e6c  83 c0 03                 ADD EAX,0x3
00481e6f  83 e0 fc                 AND EAX,0xfffffffc
00481e72  e8 f9 d6 01 00           CALL 0x0049f570
00481e77  8b dc                    MOV EBX,ESP
00481e79  85 db                    TEST EBX,EBX
00481e7b  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
00481e7e  74 12                    JZ 0x00481e92
00481e80  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00481e83  56                       PUSH ESI
00481e84  6a 00                    PUSH 0x0
00481e86  52                       PUSH EDX
00481e87  53                       PUSH EBX
00481e88  e8 c3 14 f8 ff           CALL 0x00403350
00481e8d  83 c4 10                 ADD ESP,0x10
00481e90  eb 05                    JMP 0x00481e97
00481e92  33 db                    XOR EBX,EBX
00481e94  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
00481e97  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00481e9a  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00481e9d  33 ff                    XOR EDI,EDI
00481e9f  85 c0                    TEST EAX,EAX
00481ea1  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
00481ea4  7e 8d                    JLE 0x00481e33
00481ea6  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00481ea9  89 4d ec                 MOV dword ptr [EBP + -0x14],ECX
00481eac  8b d1                    MOV EDX,ECX
00481eae  eb 03                    JMP 0x00481eb3
00481eb0  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
00481eb3  8b 32                    MOV ESI,dword ptr [EDX]
00481eb5  8b c3                    MOV EAX,EBX
00481eb7  8a 18                    MOV BL,byte ptr [EAX]
00481eb9  8a cb                    MOV CL,BL
00481ebb  3a 1e                    CMP BL,byte ptr [ESI]
00481ebd  75 1c                    JNZ 0x00481edb
00481ebf  84 c9                    TEST CL,CL
00481ec1  74 14                    JZ 0x00481ed7
00481ec3  8a 58 01                 MOV BL,byte ptr [EAX + 0x1]
00481ec6  8a cb                    MOV CL,BL
00481ec8  3a 5e 01                 CMP BL,byte ptr [ESI + 0x1]
00481ecb  75 0e                    JNZ 0x00481edb
00481ecd  83 c0 02                 ADD EAX,0x2
00481ed0  83 c6 02                 ADD ESI,0x2
00481ed3  84 c9                    TEST CL,CL
00481ed5  75 e0                    JNZ 0x00481eb7
00481ed7  33 c0                    XOR EAX,EAX
00481ed9  eb 05                    JMP 0x00481ee0
00481edb  1b c0                    SBB EAX,EAX
00481edd  83 d8 ff                 SBB EAX,-0x1
00481ee0  85 c0                    TEST EAX,EAX
00481ee2  74 17                    JZ 0x00481efb
00481ee4  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00481ee7  47                       INC EDI
00481ee8  83 c2 04                 ADD EDX,0x4
00481eeb  3b f8                    CMP EDI,EAX
00481eed  7c c1                    JL 0x00481eb0
00481eef  33 c0                    XOR EAX,EAX
00481ef1  8d 65 e0                 LEA ESP,[EBP + -0x20]
00481ef4  5f                       POP EDI
00481ef5  5e                       POP ESI
00481ef6  5b                       POP EBX
00481ef7  8b e5                    MOV ESP,EBP
00481ef9  5d                       POP EBP
00481efa  c3                       RET
00481efb  85 ff                    TEST EDI,EDI
00481efd  0f 8c 30 ff ff ff        JL 0x00481e33
00481f03  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00481f06  3b f8                    CMP EDI,EAX
00481f08  0f 8d 25 ff ff ff        JGE 0x00481e33
00481f0e  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00481f11  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
00481f14  42                       INC EDX
00481f15  0f af d0                 IMUL EDX,EAX
00481f18  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
00481f1b  03 d7                    ADD EDX,EDI
00481f1d  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
00481f20  85 c0                    TEST EAX,EAX
00481f22  0f 84 0b ff ff ff        JZ 0x00481e33
00481f28  50                       PUSH EAX
00481f29  e8 c2 d8 01 00           CALL 0x0049f7f0
00481f2e  83 c4 04                 ADD ESP,0x4
00481f31  8d 65 e0                 LEA ESP,[EBP + -0x20]
00481f34  5f                       POP EDI
00481f35  5e                       POP ESI
00481f36  5b                       POP EBX
00481f37  8b e5                    MOV ESP,EBP
00481f39  5d                       POP EBP
00481f3a  c3                       RET
