; FUN_00473c80 @ 0x00473c80, 195 bytes
00473c80  55                       PUSH EBP
00473c81  8b ec                    MOV EBP,ESP
00473c83  51                       PUSH ECX
00473c84  53                       PUSH EBX
00473c85  56                       PUSH ESI
00473c86  57                       PUSH EDI
00473c87  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00473c8a  8b 07                    MOV EAX,dword ptr [EDI]
00473c8c  83 f8 10                 CMP EAX,0x10
00473c8f  73 1a                    JNC 0x00473cab
00473c91  50                       PUSH EAX
00473c92  68 c8 e5 4b 00           PUSH 0x4be5c8
00473c97  e8 04 e3 01 00           CALL 0x00491fa0
00473c9c  83 c4 08                 ADD ESP,0x8
00473c9f  33 c0                    XOR EAX,EAX
00473ca1  8d 65 f0                 LEA ESP,[EBP + -0x10]
00473ca4  5f                       POP EDI
00473ca5  5e                       POP ESI
00473ca6  5b                       POP EBX
00473ca7  8b e5                    MOV ESP,EBP
00473ca9  5d                       POP EBP
00473caa  c3                       RET
00473cab  3d 10 04 00 00           CMP EAX,0x410
00473cb0  76 1a                    JBE 0x00473ccc
00473cb2  50                       PUSH EAX
00473cb3  68 9c e5 4b 00           PUSH 0x4be59c
00473cb8  e8 e3 e2 01 00           CALL 0x00491fa0
00473cbd  83 c4 08                 ADD ESP,0x8
00473cc0  33 c0                    XOR EAX,EAX
00473cc2  8d 65 f0                 LEA ESP,[EBP + -0x10]
00473cc5  5f                       POP EDI
00473cc6  5e                       POP ESI
00473cc7  5b                       POP EBX
00473cc8  8b e5                    MOV ESP,EBP
00473cca  5d                       POP EBP
00473ccb  c3                       RET
00473ccc  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00473ccf  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00473cd2  8d 45 0c                 LEA EAX,[EBP + 0xc]
00473cd5  50                       PUSH EAX
00473cd6  51                       PUSH ECX
00473cd7  52                       PUSH EDX
00473cd8  e8 23 f4 f8 ff           CALL 0x00403100
00473cdd  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00473ce0  8d 45 fc                 LEA EAX,[EBP + -0x4]
00473ce3  50                       PUSH EAX
00473ce4  51                       PUSH ECX
00473ce5  e8 e6 f4 f8 ff           CALL 0x004031d0
00473cea  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00473ced  83 c4 14                 ADD ESP,0x14
00473cf0  85 c0                    TEST EAX,EAX
00473cf2  7e 28                    JLE 0x00473d1c
00473cf4  8d 58 01                 LEA EBX,[EAX + 0x1]
00473cf7  8b c3                    MOV EAX,EBX
00473cf9  83 c0 03                 ADD EAX,0x3
00473cfc  83 e0 fc                 AND EAX,0xfffffffc
00473cff  e8 6c b8 02 00           CALL 0x0049f570
00473d04  8b f4                    MOV ESI,ESP
00473d06  85 f6                    TEST ESI,ESI
00473d08  74 12                    JZ 0x00473d1c
00473d0a  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00473d0d  53                       PUSH EBX
00473d0e  6a 00                    PUSH 0x0
00473d10  52                       PUSH EDX
00473d11  56                       PUSH ESI
00473d12  e8 39 f6 f8 ff           CALL 0x00403350
00473d17  83 c4 10                 ADD ESP,0x10
00473d1a  eb 02                    JMP 0x00473d1e
00473d1c  33 f6                    XOR ESI,ESI
00473d1e  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00473d23  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00473d26  8b 48 3c                 MOV ECX,dword ptr [EAX + 0x3c]
00473d29  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00473d2c  52                       PUSH EDX
00473d2d  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00473d30  57                       PUSH EDI
00473d31  50                       PUSH EAX
00473d32  52                       PUSH EDX
00473d33  56                       PUSH ESI
00473d34  e8 97 f2 00 00           CALL 0x00482fd0
00473d39  8d 65 f0                 LEA ESP,[EBP + -0x10]
00473d3c  5f                       POP EDI
00473d3d  5e                       POP ESI
00473d3e  5b                       POP EBX
00473d3f  8b e5                    MOV ESP,EBP
00473d41  5d                       POP EBP
00473d42  c3                       RET
