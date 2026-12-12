; FUN_00404df0 @ 0x00404df0, 216 bytes
00404df0  55                       PUSH EBP
00404df1  8b ec                    MOV EBP,ESP
00404df3  83 ec 10                 SUB ESP,0x10
00404df6  53                       PUSH EBX
00404df7  56                       PUSH ESI
00404df8  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
00404dfb  57                       PUSH EDI
00404dfc  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00404dff  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00404e02  8d 45 f0                 LEA EAX,[EBP + -0x10]
00404e05  50                       PUSH EAX
00404e06  51                       PUSH ECX
00404e07  56                       PUSH ESI
00404e08  c7 45 f8 ca 26 00 00     MOV dword ptr [EBP + -0x8],0x26ca
00404e0f  e8 ec e2 ff ff           CALL 0x00403100
00404e14  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00404e17  8d 55 fc                 LEA EDX,[EBP + -0x4]
00404e1a  52                       PUSH EDX
00404e1b  50                       PUSH EAX
00404e1c  56                       PUSH ESI
00404e1d  e8 de e2 ff ff           CALL 0x00403100
00404e22  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00404e25  8d 4d f4                 LEA ECX,[EBP + -0xc]
00404e28  51                       PUSH ECX
00404e29  52                       PUSH EDX
00404e2a  e8 a1 e3 ff ff           CALL 0x004031d0
00404e2f  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00404e32  83 c4 20                 ADD ESP,0x20
00404e35  85 c0                    TEST EAX,EAX
00404e37  0f 8e 87 00 00 00        JLE 0x00404ec4
00404e3d  8d 78 01                 LEA EDI,[EAX + 0x1]
00404e40  8b c7                    MOV EAX,EDI
00404e42  83 c0 03                 ADD EAX,0x3
00404e45  83 e0 fc                 AND EAX,0xfffffffc
00404e48  e8 23 a7 09 00           CALL 0x0049f570
00404e4d  8b f4                    MOV ESI,ESP
00404e4f  85 f6                    TEST ESI,ESI
00404e51  74 71                    JZ 0x00404ec4
00404e53  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00404e56  57                       PUSH EDI
00404e57  6a 00                    PUSH 0x0
00404e59  50                       PUSH EAX
00404e5a  56                       PUSH ESI
00404e5b  e8 f0 e4 ff ff           CALL 0x00403350
00404e60  83 c4 10                 ADD ESP,0x10
00404e63  6a 3a                    PUSH 0x3a
00404e65  56                       PUSH ESI
00404e66  e8 55 aa 09 00           CALL 0x0049f8c0
00404e6b  8b f8                    MOV EDI,EAX
00404e6d  83 c4 08                 ADD ESP,0x8
00404e70  85 ff                    TEST EDI,EDI
00404e72  74 23                    JZ 0x00404e97
00404e74  0f be 4f 01              MOVSX ECX,byte ptr [EDI + 0x1]
00404e78  8d 5f 01                 LEA EBX,[EDI + 0x1]
00404e7b  51                       PUSH ECX
00404e7c  e8 74 a9 09 00           CALL 0x0049f7f5
00404e81  83 c4 04                 ADD ESP,0x4
00404e84  85 c0                    TEST EAX,EAX
00404e86  74 0f                    JZ 0x00404e97
00404e88  53                       PUSH EBX
00404e89  c6 07 00                 MOV byte ptr [EDI],0x0
00404e8c  e8 5f a9 09 00           CALL 0x0049f7f0
00404e91  83 c4 04                 ADD ESP,0x4
00404e94  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
00404e97  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00404e9a  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00404e9d  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
00404ea0  8b 55 f8                 MOV EDX,dword ptr [EBP + -0x8]
00404ea3  c1 e0 02                 SHL EAX,0x2
00404ea6  50                       PUSH EAX
00404ea7  51                       PUSH ECX
00404ea8  52                       PUSH EDX
00404ea9  e8 32 fd ff ff           CALL 0x00404be0
00404eae  33 c9                    XOR ECX,ECX
00404eb0  83 c4 0c                 ADD ESP,0xc
00404eb3  85 c0                    TEST EAX,EAX
00404eb5  0f 9f c1                 SETG CL
00404eb8  8b c1                    MOV EAX,ECX
00404eba  8d 65 e4                 LEA ESP,[EBP + -0x1c]
00404ebd  5f                       POP EDI
00404ebe  5e                       POP ESI
00404ebf  5b                       POP EBX
00404ec0  8b e5                    MOV ESP,EBP
00404ec2  5d                       POP EBP
00404ec3  c3                       RET
00404ec4  33 f6                    XOR ESI,ESI
00404ec6  eb cf                    JMP 0x00404e97
