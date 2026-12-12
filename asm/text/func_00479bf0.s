; FUN_00479bf0 @ 0x00479bf0, 248 bytes
00479bf0  55                       PUSH EBP
00479bf1  8b ec                    MOV EBP,ESP
00479bf3  83 ec 10                 SUB ESP,0x10
00479bf6  a1 44 c4 4f 00           MOV EAX,[0x004fc444]
00479bfb  85 c0                    TEST EAX,EAX
00479bfd  53                       PUSH EBX
00479bfe  56                       PUSH ESI
00479bff  57                       PUSH EDI
00479c00  0f 84 d6 00 00 00        JZ 0x00479cdc
00479c06  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00479c09  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00479c0c  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00479c0f  8d 55 fc                 LEA EDX,[EBP + -0x4]
00479c12  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
00479c15  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00479c18  52                       PUSH EDX
00479c19  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
00479c1c  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00479c1f  50                       PUSH EAX
00479c20  51                       PUSH ECX
00479c21  e8 da 94 f8 ff           CALL 0x00403100
00479c26  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00479c29  8d 55 f8                 LEA EDX,[EBP + -0x8]
00479c2c  52                       PUSH EDX
00479c2d  50                       PUSH EAX
00479c2e  e8 9d 95 f8 ff           CALL 0x004031d0
00479c33  8b 7d f8                 MOV EDI,dword ptr [EBP + -0x8]
00479c36  83 c4 14                 ADD ESP,0x14
00479c39  85 ff                    TEST EDI,EDI
00479c3b  0f 8e 9b 00 00 00        JLE 0x00479cdc
00479c41  47                       INC EDI
00479c42  8b c7                    MOV EAX,EDI
00479c44  83 c0 03                 ADD EAX,0x3
00479c47  83 e0 fc                 AND EAX,0xfffffffc
00479c4a  e8 21 59 02 00           CALL 0x0049f570
00479c4f  8b dc                    MOV EBX,ESP
00479c51  85 db                    TEST EBX,EBX
00479c53  0f 84 83 00 00 00        JZ 0x00479cdc
00479c59  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00479c5c  57                       PUSH EDI
00479c5d  6a 00                    PUSH 0x0
00479c5f  51                       PUSH ECX
00479c60  53                       PUSH EBX
00479c61  e8 ea 96 f8 ff           CALL 0x00403350
00479c66  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00479c69  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00479c6c  83 c4 10                 ADD ESP,0x10
00479c6f  8d 55 fc                 LEA EDX,[EBP + -0x4]
00479c72  52                       PUSH EDX
00479c73  50                       PUSH EAX
00479c74  51                       PUSH ECX
00479c75  e8 86 94 f8 ff           CALL 0x00403100
00479c7a  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00479c7d  8d 55 f8                 LEA EDX,[EBP + -0x8]
00479c80  52                       PUSH EDX
00479c81  50                       PUSH EAX
00479c82  e8 49 95 f8 ff           CALL 0x004031d0
00479c87  8b 7d f8                 MOV EDI,dword ptr [EBP + -0x8]
00479c8a  83 c4 14                 ADD ESP,0x14
00479c8d  85 ff                    TEST EDI,EDI
00479c8f  7e 4b                    JLE 0x00479cdc
00479c91  47                       INC EDI
00479c92  8b c7                    MOV EAX,EDI
00479c94  83 c0 03                 ADD EAX,0x3
00479c97  83 e0 fc                 AND EAX,0xfffffffc
00479c9a  e8 d1 58 02 00           CALL 0x0049f570
00479c9f  8b f4                    MOV ESI,ESP
00479ca1  85 f6                    TEST ESI,ESI
00479ca3  74 37                    JZ 0x00479cdc
00479ca5  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00479ca8  57                       PUSH EDI
00479ca9  6a 00                    PUSH 0x0
00479cab  51                       PUSH ECX
00479cac  56                       PUSH ESI
00479cad  e8 9e 96 f8 ff           CALL 0x00403350
00479cb2  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
00479cb5  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
00479cb8  8b 0d 44 c4 4f 00        MOV ECX,dword ptr [0x004fc444]
00479cbe  83 c4 10                 ADD ESP,0x10
00479cc1  6a 00                    PUSH 0x0
00479cc3  6a 00                    PUSH 0x0
00479cc5  56                       PUSH ESI
00479cc6  53                       PUSH EBX
00479cc7  52                       PUSH EDX
00479cc8  50                       PUSH EAX
00479cc9  6a ff                    PUSH -0x1
00479ccb  6a 01                    PUSH 0x1
00479ccd  e8 9e d4 01 00           CALL 0x00497170
00479cd2  8d 65 e4                 LEA ESP,[EBP + -0x1c]
00479cd5  5f                       POP EDI
00479cd6  5e                       POP ESI
00479cd7  5b                       POP EBX
00479cd8  8b e5                    MOV ESP,EBP
00479cda  5d                       POP EBP
00479cdb  c3                       RET
00479cdc  33 c0                    XOR EAX,EAX
00479cde  8d 65 e4                 LEA ESP,[EBP + -0x1c]
00479ce1  5f                       POP EDI
00479ce2  5e                       POP ESI
00479ce3  5b                       POP EBX
00479ce4  8b e5                    MOV ESP,EBP
00479ce6  5d                       POP EBP
00479ce7  c3                       RET
