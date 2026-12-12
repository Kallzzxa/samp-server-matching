; FUN_00478e00 @ 0x00478e00, 124 bytes
00478e00  55                       PUSH EBP
00478e01  8b ec                    MOV EBP,ESP
00478e03  51                       PUSH ECX
00478e04  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00478e07  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00478e0a  56                       PUSH ESI
00478e0b  57                       PUSH EDI
00478e0c  8d 45 0c                 LEA EAX,[EBP + 0xc]
00478e0f  50                       PUSH EAX
00478e10  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478e13  52                       PUSH EDX
00478e14  50                       PUSH EAX
00478e15  e8 e6 a2 f8 ff           CALL 0x00403100
00478e1a  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00478e1d  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478e20  51                       PUSH ECX
00478e21  52                       PUSH EDX
00478e22  e8 a9 a3 f8 ff           CALL 0x004031d0
00478e27  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478e2a  83 c4 14                 ADD ESP,0x14
00478e2d  85 c0                    TEST EAX,EAX
00478e2f  7e 40                    JLE 0x00478e71
00478e31  8d 78 01                 LEA EDI,[EAX + 0x1]
00478e34  8b c7                    MOV EAX,EDI
00478e36  83 c0 03                 ADD EAX,0x3
00478e39  83 e0 fc                 AND EAX,0xfffffffc
00478e3c  e8 2f 67 02 00           CALL 0x0049f570
00478e41  8b f4                    MOV ESI,ESP
00478e43  85 f6                    TEST ESI,ESI
00478e45  74 2a                    JZ 0x00478e71
00478e47  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00478e4a  57                       PUSH EDI
00478e4b  6a 00                    PUSH 0x0
00478e4d  50                       PUSH EAX
00478e4e  56                       PUSH ESI
00478e4f  e8 fc a4 f8 ff           CALL 0x00403350
00478e54  83 c4 10                 ADD ESP,0x10
00478e57  56                       PUSH ESI
00478e58  b9 80 c4 4f 00           MOV ECX,0x4fc480
00478e5d  e8 0e 62 02 00           CALL 0x0049f070
00478e62  d9 5d 0c                 FSTP float ptr [EBP + 0xc]
00478e65  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00478e68  8d 65 f4                 LEA ESP,[EBP + -0xc]
00478e6b  5f                       POP EDI
00478e6c  5e                       POP ESI
00478e6d  8b e5                    MOV ESP,EBP
00478e6f  5d                       POP EBP
00478e70  c3                       RET
00478e71  33 c0                    XOR EAX,EAX
00478e73  8d 65 f4                 LEA ESP,[EBP + -0xc]
00478e76  5f                       POP EDI
00478e77  5e                       POP ESI
00478e78  8b e5                    MOV ESP,EBP
00478e7a  5d                       POP EBP
00478e7b  c3                       RET
