; FUN_00478c10 @ 0x00478c10, 213 bytes
00478c10  55                       PUSH EBP
00478c11  8b ec                    MOV EBP,ESP
00478c13  51                       PUSH ECX
00478c14  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00478c17  53                       PUSH EBX
00478c18  56                       PUSH ESI
00478c19  57                       PUSH EDI
00478c1a  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00478c1d  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00478c20  8d 45 0c                 LEA EAX,[EBP + 0xc]
00478c23  50                       PUSH EAX
00478c24  51                       PUSH ECX
00478c25  52                       PUSH EDX
00478c26  e8 d5 a4 f8 ff           CALL 0x00403100
00478c2b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00478c2e  8d 45 fc                 LEA EAX,[EBP + -0x4]
00478c31  50                       PUSH EAX
00478c32  51                       PUSH ECX
00478c33  e8 98 a5 f8 ff           CALL 0x004031d0
00478c38  8b 75 fc                 MOV ESI,dword ptr [EBP + -0x4]
00478c3b  83 c4 14                 ADD ESP,0x14
00478c3e  85 f6                    TEST ESI,ESI
00478c40  7e 74                    JLE 0x00478cb6
00478c42  46                       INC ESI
00478c43  8b c6                    MOV EAX,ESI
00478c45  83 c0 03                 ADD EAX,0x3
00478c48  83 e0 fc                 AND EAX,0xfffffffc
00478c4b  e8 20 69 02 00           CALL 0x0049f570
00478c50  8b dc                    MOV EBX,ESP
00478c52  85 db                    TEST EBX,EBX
00478c54  74 60                    JZ 0x00478cb6
00478c56  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00478c59  56                       PUSH ESI
00478c5a  6a 00                    PUSH 0x0
00478c5c  52                       PUSH EDX
00478c5d  53                       PUSH EBX
00478c5e  e8 ed a6 f8 ff           CALL 0x00403350
00478c63  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00478c66  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00478c69  83 c4 10                 ADD ESP,0x10
00478c6c  8d 45 0c                 LEA EAX,[EBP + 0xc]
00478c6f  50                       PUSH EAX
00478c70  51                       PUSH ECX
00478c71  52                       PUSH EDX
00478c72  e8 89 a4 f8 ff           CALL 0x00403100
00478c77  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00478c7a  8d 45 fc                 LEA EAX,[EBP + -0x4]
00478c7d  50                       PUSH EAX
00478c7e  51                       PUSH ECX
00478c7f  e8 4c a5 f8 ff           CALL 0x004031d0
00478c84  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478c87  83 c4 14                 ADD ESP,0x14
00478c8a  85 c0                    TEST EAX,EAX
00478c8c  7e 34                    JLE 0x00478cc2
00478c8e  8d 78 01                 LEA EDI,[EAX + 0x1]
00478c91  8b c7                    MOV EAX,EDI
00478c93  83 c0 03                 ADD EAX,0x3
00478c96  83 e0 fc                 AND EAX,0xfffffffc
00478c99  e8 d2 68 02 00           CALL 0x0049f570
00478c9e  8b f4                    MOV ESI,ESP
00478ca0  85 f6                    TEST ESI,ESI
00478ca2  74 1e                    JZ 0x00478cc2
00478ca4  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00478ca7  57                       PUSH EDI
00478ca8  6a 00                    PUSH 0x0
00478caa  52                       PUSH EDX
00478cab  56                       PUSH ESI
00478cac  e8 9f a6 f8 ff           CALL 0x00403350
00478cb1  83 c4 10                 ADD ESP,0x10
00478cb4  eb 11                    JMP 0x00478cc7
00478cb6  33 c0                    XOR EAX,EAX
00478cb8  8d 65 f0                 LEA ESP,[EBP + -0x10]
00478cbb  5f                       POP EDI
00478cbc  5e                       POP ESI
00478cbd  5b                       POP EBX
00478cbe  8b e5                    MOV ESP,EBP
00478cc0  5d                       POP EBP
00478cc1  c3                       RET
00478cc2  be 00 c4 4f 00           MOV ESI,0x4fc400
00478cc7  6a 00                    PUSH 0x0
00478cc9  56                       PUSH ESI
00478cca  53                       PUSH EBX
00478ccb  b9 80 c4 4f 00           MOV ECX,0x4fc480
00478cd0  e8 3b 62 02 00           CALL 0x0049ef10
00478cd5  f7 d8                    NEG EAX
00478cd7  1b c0                    SBB EAX,EAX
00478cd9  f7 d8                    NEG EAX
00478cdb  8d 65 f0                 LEA ESP,[EBP + -0x10]
00478cde  5f                       POP EDI
00478cdf  5e                       POP ESI
00478ce0  5b                       POP EBX
00478ce1  8b e5                    MOV ESP,EBP
00478ce3  5d                       POP EBP
00478ce4  c3                       RET
