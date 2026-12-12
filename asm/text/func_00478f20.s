; FUN_00478f20 @ 0x00478f20, 118 bytes
00478f20  55                       PUSH EBP
00478f21  8b ec                    MOV EBP,ESP
00478f23  51                       PUSH ECX
00478f24  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00478f27  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00478f2a  56                       PUSH ESI
00478f2b  57                       PUSH EDI
00478f2c  8d 45 0c                 LEA EAX,[EBP + 0xc]
00478f2f  50                       PUSH EAX
00478f30  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478f33  52                       PUSH EDX
00478f34  50                       PUSH EAX
00478f35  e8 c6 a1 f8 ff           CALL 0x00403100
00478f3a  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00478f3d  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478f40  51                       PUSH ECX
00478f41  52                       PUSH EDX
00478f42  e8 89 a2 f8 ff           CALL 0x004031d0
00478f47  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478f4a  83 c4 14                 ADD ESP,0x14
00478f4d  85 c0                    TEST EAX,EAX
00478f4f  7e 3a                    JLE 0x00478f8b
00478f51  8d 78 01                 LEA EDI,[EAX + 0x1]
00478f54  8b c7                    MOV EAX,EDI
00478f56  83 c0 03                 ADD EAX,0x3
00478f59  83 e0 fc                 AND EAX,0xfffffffc
00478f5c  e8 0f 66 02 00           CALL 0x0049f570
00478f61  8b f4                    MOV ESI,ESP
00478f63  85 f6                    TEST ESI,ESI
00478f65  74 24                    JZ 0x00478f8b
00478f67  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00478f6a  57                       PUSH EDI
00478f6b  6a 00                    PUSH 0x0
00478f6d  50                       PUSH EAX
00478f6e  56                       PUSH ESI
00478f6f  e8 dc a3 f8 ff           CALL 0x00403350
00478f74  83 c4 10                 ADD ESP,0x10
00478f77  56                       PUSH ESI
00478f78  b9 80 c4 4f 00           MOV ECX,0x4fc480
00478f7d  e8 1e 61 02 00           CALL 0x0049f0a0
00478f82  8d 65 f4                 LEA ESP,[EBP + -0xc]
00478f85  5f                       POP EDI
00478f86  5e                       POP ESI
00478f87  8b e5                    MOV ESP,EBP
00478f89  5d                       POP EBP
00478f8a  c3                       RET
00478f8b  33 c0                    XOR EAX,EAX
00478f8d  8d 65 f4                 LEA ESP,[EBP + -0xc]
00478f90  5f                       POP EDI
00478f91  5e                       POP ESI
00478f92  8b e5                    MOV ESP,EBP
00478f94  5d                       POP EBP
00478f95  c3                       RET
