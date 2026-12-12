; FUN_00475c10 @ 0x00475c10, 166 bytes
00475c10  55                       PUSH EBP
00475c11  8b ec                    MOV EBP,ESP
00475c13  83 ec 0c                 SUB ESP,0xc
00475c16  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00475c1b  8b 40 18                 MOV EAX,dword ptr [EAX + 0x18]
00475c1e  85 c0                    TEST EAX,EAX
00475c20  53                       PUSH EBX
00475c21  56                       PUSH ESI
00475c22  57                       PUSH EDI
00475c23  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
00475c26  75 0a                    JNZ 0x00475c32
00475c28  8d 65 e8                 LEA ESP,[EBP + -0x18]
00475c2b  5f                       POP EDI
00475c2c  5e                       POP ESI
00475c2d  5b                       POP EBX
00475c2e  8b e5                    MOV ESP,EBP
00475c30  5d                       POP EBP
00475c31  c3                       RET
00475c32  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00475c35  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
00475c38  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00475c3b  8d 4d fc                 LEA ECX,[EBP + -0x4]
00475c3e  51                       PUSH ECX
00475c3f  52                       PUSH EDX
00475c40  50                       PUSH EAX
00475c41  e8 ba d4 f8 ff           CALL 0x00403100
00475c46  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00475c49  8d 4d f8                 LEA ECX,[EBP + -0x8]
00475c4c  51                       PUSH ECX
00475c4d  52                       PUSH EDX
00475c4e  e8 7d d5 f8 ff           CALL 0x004031d0
00475c53  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00475c56  83 c4 14                 ADD ESP,0x14
00475c59  85 c0                    TEST EAX,EAX
00475c5b  7e 28                    JLE 0x00475c85
00475c5d  8d 78 01                 LEA EDI,[EAX + 0x1]
00475c60  8b c7                    MOV EAX,EDI
00475c62  83 c0 03                 ADD EAX,0x3
00475c65  83 e0 fc                 AND EAX,0xfffffffc
00475c68  e8 03 99 02 00           CALL 0x0049f570
00475c6d  8b f4                    MOV ESI,ESP
00475c6f  85 f6                    TEST ESI,ESI
00475c71  74 12                    JZ 0x00475c85
00475c73  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00475c76  57                       PUSH EDI
00475c77  6a 00                    PUSH 0x0
00475c79  50                       PUSH EAX
00475c7a  56                       PUSH ESI
00475c7b  e8 d0 d6 f8 ff           CALL 0x00403350
00475c80  83 c4 10                 ADD ESP,0x10
00475c83  eb 02                    JMP 0x00475c87
00475c85  33 f6                    XOR ESI,ESI
00475c87  8a 43 04                 MOV AL,byte ptr [EBX + 0x4]
00475c8a  3c 80                    CMP AL,0x80
00475c8c  72 04                    JC 0x00475c92
00475c8e  33 c9                    XOR ECX,ECX
00475c90  eb 09                    JMP 0x00475c9b
00475c92  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
00475c95  0f b6 c8                 MOVZX ECX,AL
00475c98  8b 0c 8a                 MOV ECX,dword ptr [EDX + ECX*0x4]
00475c9b  33 c0                    XOR EAX,EAX
00475c9d  8a 43 08                 MOV AL,byte ptr [EBX + 0x8]
00475ca0  56                       PUSH ESI
00475ca1  50                       PUSH EAX
00475ca2  e8 99 d1 01 00           CALL 0x00492e40
00475ca7  b8 01 00 00 00           MOV EAX,0x1
00475cac  8d 65 e8                 LEA ESP,[EBP + -0x18]
00475caf  5f                       POP EDI
00475cb0  5e                       POP ESI
00475cb1  5b                       POP EBX
00475cb2  8b e5                    MOV ESP,EBP
00475cb4  5d                       POP EBP
00475cb5  c3                       RET
