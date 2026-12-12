; FUN_00478b80 @ 0x00478b80, 133 bytes
00478b80  55                       PUSH EBP
00478b81  8b ec                    MOV EBP,ESP
00478b83  51                       PUSH ECX
00478b84  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00478b87  53                       PUSH EBX
00478b88  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00478b8b  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00478b8e  56                       PUSH ESI
00478b8f  57                       PUSH EDI
00478b90  8d 45 0c                 LEA EAX,[EBP + 0xc]
00478b93  50                       PUSH EAX
00478b94  51                       PUSH ECX
00478b95  52                       PUSH EDX
00478b96  e8 65 a5 f8 ff           CALL 0x00403100
00478b9b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00478b9e  8d 45 fc                 LEA EAX,[EBP + -0x4]
00478ba1  50                       PUSH EAX
00478ba2  51                       PUSH ECX
00478ba3  e8 28 a6 f8 ff           CALL 0x004031d0
00478ba8  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478bab  83 c4 14                 ADD ESP,0x14
00478bae  85 c0                    TEST EAX,EAX
00478bb0  7e 47                    JLE 0x00478bf9
00478bb2  8d 78 01                 LEA EDI,[EAX + 0x1]
00478bb5  8b c7                    MOV EAX,EDI
00478bb7  83 c0 03                 ADD EAX,0x3
00478bba  83 e0 fc                 AND EAX,0xfffffffc
00478bbd  e8 ae 69 02 00           CALL 0x0049f570
00478bc2  8b f4                    MOV ESI,ESP
00478bc4  85 f6                    TEST ESI,ESI
00478bc6  74 31                    JZ 0x00478bf9
00478bc8  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00478bcb  57                       PUSH EDI
00478bcc  6a 00                    PUSH 0x0
00478bce  52                       PUSH EDX
00478bcf  56                       PUSH ESI
00478bd0  e8 7b a7 f8 ff           CALL 0x00403350
00478bd5  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00478bd8  83 c4 10                 ADD ESP,0x10
00478bdb  6a 00                    PUSH 0x0
00478bdd  50                       PUSH EAX
00478bde  56                       PUSH ESI
00478bdf  b9 80 c4 4f 00           MOV ECX,0x4fc480
00478be4  e8 c7 62 02 00           CALL 0x0049eeb0
00478be9  f7 d8                    NEG EAX
00478beb  1b c0                    SBB EAX,EAX
00478bed  f7 d8                    NEG EAX
00478bef  8d 65 f0                 LEA ESP,[EBP + -0x10]
00478bf2  5f                       POP EDI
00478bf3  5e                       POP ESI
00478bf4  5b                       POP EBX
00478bf5  8b e5                    MOV ESP,EBP
00478bf7  5d                       POP EBP
00478bf8  c3                       RET
00478bf9  33 c0                    XOR EAX,EAX
00478bfb  8d 65 f0                 LEA ESP,[EBP + -0x10]
00478bfe  5f                       POP EDI
00478bff  5e                       POP ESI
00478c00  5b                       POP EBX
00478c01  8b e5                    MOV ESP,EBP
00478c03  5d                       POP EBP
00478c04  c3                       RET
