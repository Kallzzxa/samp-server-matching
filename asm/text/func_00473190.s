; FUN_00473190 @ 0x00473190, 128 bytes
00473190  55                       PUSH EBP
00473191  8b ec                    MOV EBP,ESP
00473193  51                       PUSH ECX
00473194  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00473197  53                       PUSH EBX
00473198  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0047319b  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0047319e  56                       PUSH ESI
0047319f  57                       PUSH EDI
004731a0  8d 45 0c                 LEA EAX,[EBP + 0xc]
004731a3  50                       PUSH EAX
004731a4  51                       PUSH ECX
004731a5  52                       PUSH EDX
004731a6  e8 55 ff f8 ff           CALL 0x00403100
004731ab  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004731ae  8d 45 fc                 LEA EAX,[EBP + -0x4]
004731b1  50                       PUSH EAX
004731b2  51                       PUSH ECX
004731b3  e8 18 00 f9 ff           CALL 0x004031d0
004731b8  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004731bb  83 c4 14                 ADD ESP,0x14
004731be  85 c0                    TEST EAX,EAX
004731c0  7e 28                    JLE 0x004731ea
004731c2  8d 78 01                 LEA EDI,[EAX + 0x1]
004731c5  8b c7                    MOV EAX,EDI
004731c7  83 c0 03                 ADD EAX,0x3
004731ca  83 e0 fc                 AND EAX,0xfffffffc
004731cd  e8 9e c3 02 00           CALL 0x0049f570
004731d2  8b f4                    MOV ESI,ESP
004731d4  85 f6                    TEST ESI,ESI
004731d6  74 12                    JZ 0x004731ea
004731d8  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004731db  57                       PUSH EDI
004731dc  6a 00                    PUSH 0x0
004731de  52                       PUSH EDX
004731df  56                       PUSH ESI
004731e0  e8 6b 01 f9 ff           CALL 0x00403350
004731e5  83 c4 10                 ADD ESP,0x10
004731e8  eb 02                    JMP 0x004731ec
004731ea  33 f6                    XOR ESI,ESI
004731ec  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004731f1  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004731f4  8b 48 3c                 MOV ECX,dword ptr [EAX + 0x3c]
004731f7  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004731fa  52                       PUSH EDX
004731fb  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
004731fe  50                       PUSH EAX
004731ff  52                       PUSH EDX
00473200  56                       PUSH ESI
00473201  e8 3a fd 00 00           CALL 0x00482f40
00473206  8d 65 f0                 LEA ESP,[EBP + -0x10]
00473209  5f                       POP EDI
0047320a  5e                       POP ESI
0047320b  5b                       POP EBX
0047320c  8b e5                    MOV ESP,EBP
0047320e  5d                       POP EBP
0047320f  c3                       RET
