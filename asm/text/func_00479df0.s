; FUN_00479df0 @ 0x00479df0, 277 bytes
00479df0  55                       PUSH EBP
00479df1  8b ec                    MOV EBP,ESP
00479df3  83 ec 18                 SUB ESP,0x18
00479df6  a1 44 c4 4f 00           MOV EAX,[0x004fc444]
00479dfb  85 c0                    TEST EAX,EAX
00479dfd  53                       PUSH EBX
00479dfe  56                       PUSH ESI
00479dff  57                       PUSH EDI
00479e00  0f 84 f3 00 00 00        JZ 0x00479ef9
00479e06  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00479e09  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00479e0c  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00479e0f  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00479e12  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
00479e15  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
00479e18  8d 45 fc                 LEA EAX,[EBP + -0x4]
00479e1b  89 4d ec                 MOV dword ptr [EBP + -0x14],ECX
00479e1e  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00479e21  50                       PUSH EAX
00479e22  51                       PUSH ECX
00479e23  53                       PUSH EBX
00479e24  89 55 f0                 MOV dword ptr [EBP + -0x10],EDX
00479e27  e8 d4 92 f8 ff           CALL 0x00403100
00479e2c  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00479e2f  8d 55 f8                 LEA EDX,[EBP + -0x8]
00479e32  52                       PUSH EDX
00479e33  50                       PUSH EAX
00479e34  e8 97 93 f8 ff           CALL 0x004031d0
00479e39  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00479e3c  83 c4 14                 ADD ESP,0x14
00479e3f  85 c0                    TEST EAX,EAX
00479e41  0f 8e b2 00 00 00        JLE 0x00479ef9
00479e47  8d 78 01                 LEA EDI,[EAX + 0x1]
00479e4a  8b c7                    MOV EAX,EDI
00479e4c  83 c0 03                 ADD EAX,0x3
00479e4f  83 e0 fc                 AND EAX,0xfffffffc
00479e52  e8 19 57 02 00           CALL 0x0049f570
00479e57  8b c4                    MOV EAX,ESP
00479e59  85 c0                    TEST EAX,EAX
00479e5b  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
00479e5e  0f 84 95 00 00 00        JZ 0x00479ef9
00479e64  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00479e67  57                       PUSH EDI
00479e68  6a 00                    PUSH 0x0
00479e6a  51                       PUSH ECX
00479e6b  50                       PUSH EAX
00479e6c  e8 df 94 f8 ff           CALL 0x00403350
00479e71  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00479e74  83 c4 10                 ADD ESP,0x10
00479e77  8d 55 fc                 LEA EDX,[EBP + -0x4]
00479e7a  52                       PUSH EDX
00479e7b  50                       PUSH EAX
00479e7c  53                       PUSH EBX
00479e7d  e8 7e 92 f8 ff           CALL 0x00403100
00479e82  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00479e85  8d 4d f8                 LEA ECX,[EBP + -0x8]
00479e88  51                       PUSH ECX
00479e89  52                       PUSH EDX
00479e8a  e8 41 93 f8 ff           CALL 0x004031d0
00479e8f  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
00479e92  83 c4 14                 ADD ESP,0x14
00479e95  85 db                    TEST EBX,EBX
00479e97  7e 60                    JLE 0x00479ef9
00479e99  43                       INC EBX
00479e9a  8b c3                    MOV EAX,EBX
00479e9c  83 c0 03                 ADD EAX,0x3
00479e9f  83 e0 fc                 AND EAX,0xfffffffc
00479ea2  e8 c9 56 02 00           CALL 0x0049f570
00479ea7  8b fc                    MOV EDI,ESP
00479ea9  85 ff                    TEST EDI,EDI
00479eab  74 4c                    JZ 0x00479ef9
00479ead  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00479eb0  53                       PUSH EBX
00479eb1  6a 00                    PUSH 0x0
00479eb3  50                       PUSH EAX
00479eb4  57                       PUSH EDI
00479eb5  e8 96 94 f8 ff           CALL 0x00403350
00479eba  8a 56 1c                 MOV DL,byte ptr [ESI + 0x1c]
00479ebd  8a 4e 18                 MOV CL,byte ptr [ESI + 0x18]
00479ec0  83 c4 10                 ADD ESP,0x10
00479ec3  88 55 f8                 MOV byte ptr [EBP + -0x8],DL
00479ec6  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00479ec9  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
00479ecc  50                       PUSH EAX
00479ecd  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
00479ed0  88 4d fc                 MOV byte ptr [EBP + -0x4],CL
00479ed3  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00479ed6  51                       PUSH ECX
00479ed7  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
00479eda  57                       PUSH EDI
00479edb  52                       PUSH EDX
00479edc  8b 55 e8                 MOV EDX,dword ptr [EBP + -0x18]
00479edf  50                       PUSH EAX
00479ee0  51                       PUSH ECX
00479ee1  8b 0d 44 c4 4f 00        MOV ECX,dword ptr [0x004fc444]
00479ee7  52                       PUSH EDX
00479ee8  6a 02                    PUSH 0x2
00479eea  e8 81 d2 01 00           CALL 0x00497170
00479eef  8d 65 dc                 LEA ESP,[EBP + -0x24]
00479ef2  5f                       POP EDI
00479ef3  5e                       POP ESI
00479ef4  5b                       POP EBX
00479ef5  8b e5                    MOV ESP,EBP
00479ef7  5d                       POP EBP
00479ef8  c3                       RET
00479ef9  33 c0                    XOR EAX,EAX
00479efb  8d 65 dc                 LEA ESP,[EBP + -0x24]
00479efe  5f                       POP EDI
00479eff  5e                       POP ESI
00479f00  5b                       POP EBX
00479f01  8b e5                    MOV ESP,EBP
00479f03  5d                       POP EBP
00479f04  c3                       RET
