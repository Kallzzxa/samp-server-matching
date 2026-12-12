; FUN_00479cf0 @ 0x00479cf0, 256 bytes
00479cf0  55                       PUSH EBP
00479cf1  8b ec                    MOV EBP,ESP
00479cf3  83 ec 14                 SUB ESP,0x14
00479cf6  a1 44 c4 4f 00           MOV EAX,[0x004fc444]
00479cfb  85 c0                    TEST EAX,EAX
00479cfd  53                       PUSH EBX
00479cfe  56                       PUSH ESI
00479cff  57                       PUSH EDI
00479d00  0f 84 de 00 00 00        JZ 0x00479de4
00479d06  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00479d09  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00479d0c  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00479d0f  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00479d12  89 45 ec                 MOV dword ptr [EBP + -0x14],EAX
00479d15  8d 45 fc                 LEA EAX,[EBP + -0x4]
00479d18  89 4d f0                 MOV dword ptr [EBP + -0x10],ECX
00479d1b  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00479d1e  50                       PUSH EAX
00479d1f  89 55 f4                 MOV dword ptr [EBP + -0xc],EDX
00479d22  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00479d25  51                       PUSH ECX
00479d26  52                       PUSH EDX
00479d27  e8 d4 93 f8 ff           CALL 0x00403100
00479d2c  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00479d2f  8d 45 f8                 LEA EAX,[EBP + -0x8]
00479d32  50                       PUSH EAX
00479d33  51                       PUSH ECX
00479d34  e8 97 94 f8 ff           CALL 0x004031d0
00479d39  8b 7d f8                 MOV EDI,dword ptr [EBP + -0x8]
00479d3c  83 c4 14                 ADD ESP,0x14
00479d3f  85 ff                    TEST EDI,EDI
00479d41  0f 8e 9d 00 00 00        JLE 0x00479de4
00479d47  47                       INC EDI
00479d48  8b c7                    MOV EAX,EDI
00479d4a  83 c0 03                 ADD EAX,0x3
00479d4d  83 e0 fc                 AND EAX,0xfffffffc
00479d50  e8 1b 58 02 00           CALL 0x0049f570
00479d55  8b dc                    MOV EBX,ESP
00479d57  85 db                    TEST EBX,EBX
00479d59  0f 84 85 00 00 00        JZ 0x00479de4
00479d5f  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00479d62  57                       PUSH EDI
00479d63  6a 00                    PUSH 0x0
00479d65  52                       PUSH EDX
00479d66  53                       PUSH EBX
00479d67  e8 e4 95 f8 ff           CALL 0x00403350
00479d6c  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00479d6f  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00479d72  83 c4 10                 ADD ESP,0x10
00479d75  8d 45 fc                 LEA EAX,[EBP + -0x4]
00479d78  50                       PUSH EAX
00479d79  51                       PUSH ECX
00479d7a  52                       PUSH EDX
00479d7b  e8 80 93 f8 ff           CALL 0x00403100
00479d80  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00479d83  8d 45 f8                 LEA EAX,[EBP + -0x8]
00479d86  50                       PUSH EAX
00479d87  51                       PUSH ECX
00479d88  e8 43 94 f8 ff           CALL 0x004031d0
00479d8d  8b 7d f8                 MOV EDI,dword ptr [EBP + -0x8]
00479d90  83 c4 14                 ADD ESP,0x14
00479d93  85 ff                    TEST EDI,EDI
00479d95  7e 4d                    JLE 0x00479de4
00479d97  47                       INC EDI
00479d98  8b c7                    MOV EAX,EDI
00479d9a  83 c0 03                 ADD EAX,0x3
00479d9d  83 e0 fc                 AND EAX,0xfffffffc
00479da0  e8 cb 57 02 00           CALL 0x0049f570
00479da5  8b f4                    MOV ESI,ESP
00479da7  85 f6                    TEST ESI,ESI
00479da9  74 39                    JZ 0x00479de4
00479dab  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00479dae  57                       PUSH EDI
00479daf  6a 00                    PUSH 0x0
00479db1  52                       PUSH EDX
00479db2  56                       PUSH ESI
00479db3  e8 98 95 f8 ff           CALL 0x00403350
00479db8  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00479dbb  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
00479dbe  8b 55 ec                 MOV EDX,dword ptr [EBP + -0x14]
00479dc1  83 c4 10                 ADD ESP,0x10
00479dc4  6a 00                    PUSH 0x0
00479dc6  6a 00                    PUSH 0x0
00479dc8  56                       PUSH ESI
00479dc9  53                       PUSH EBX
00479dca  50                       PUSH EAX
00479dcb  51                       PUSH ECX
00479dcc  8b 0d 44 c4 4f 00        MOV ECX,dword ptr [0x004fc444]
00479dd2  52                       PUSH EDX
00479dd3  6a 02                    PUSH 0x2
00479dd5  e8 96 d3 01 00           CALL 0x00497170
00479dda  8d 65 e0                 LEA ESP,[EBP + -0x20]
00479ddd  5f                       POP EDI
00479dde  5e                       POP ESI
00479ddf  5b                       POP EBX
00479de0  8b e5                    MOV ESP,EBP
00479de2  5d                       POP EBP
00479de3  c3                       RET
00479de4  33 c0                    XOR EAX,EAX
00479de6  8d 65 e0                 LEA ESP,[EBP + -0x20]
00479de9  5f                       POP EDI
00479dea  5e                       POP ESI
00479deb  5b                       POP EBX
00479dec  8b e5                    MOV ESP,EBP
00479dee  5d                       POP EBP
00479def  c3                       RET
