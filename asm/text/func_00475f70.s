; FUN_00475f70 @ 0x00475f70, 157 bytes
00475f70  55                       PUSH EBP
00475f71  8b ec                    MOV EBP,ESP
00475f73  83 ec 0c                 SUB ESP,0xc
00475f76  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00475f7b  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
00475f7e  85 c0                    TEST EAX,EAX
00475f80  53                       PUSH EBX
00475f81  56                       PUSH ESI
00475f82  57                       PUSH EDI
00475f83  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
00475f86  74 76                    JZ 0x00475ffe
00475f88  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00475f8b  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
00475f8e  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00475f91  8d 4d fc                 LEA ECX,[EBP + -0x4]
00475f94  51                       PUSH ECX
00475f95  52                       PUSH EDX
00475f96  50                       PUSH EAX
00475f97  e8 64 d1 f8 ff           CALL 0x00403100
00475f9c  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00475f9f  8d 4d f8                 LEA ECX,[EBP + -0x8]
00475fa2  51                       PUSH ECX
00475fa3  52                       PUSH EDX
00475fa4  e8 27 d2 f8 ff           CALL 0x004031d0
00475fa9  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00475fac  83 c4 14                 ADD ESP,0x14
00475faf  85 c0                    TEST EAX,EAX
00475fb1  7e 28                    JLE 0x00475fdb
00475fb3  8d 78 01                 LEA EDI,[EAX + 0x1]
00475fb6  8b c7                    MOV EAX,EDI
00475fb8  83 c0 03                 ADD EAX,0x3
00475fbb  83 e0 fc                 AND EAX,0xfffffffc
00475fbe  e8 ad 95 02 00           CALL 0x0049f570
00475fc3  8b f4                    MOV ESI,ESP
00475fc5  85 f6                    TEST ESI,ESI
00475fc7  74 12                    JZ 0x00475fdb
00475fc9  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00475fcc  57                       PUSH EDI
00475fcd  6a 00                    PUSH 0x0
00475fcf  50                       PUSH EAX
00475fd0  56                       PUSH ESI
00475fd1  e8 7a d3 f8 ff           CALL 0x00403350
00475fd6  83 c4 10                 ADD ESP,0x10
00475fd9  eb 05                    JMP 0x00475fe0
00475fdb  be 00 c4 4f 00           MOV ESI,0x4fc400
00475fe0  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00475fe3  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
00475fe6  56                       PUSH ESI
00475fe7  51                       PUSH ECX
00475fe8  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00475feb  52                       PUSH EDX
00475fec  e8 0f 0c ff ff           CALL 0x00466c00
00475ff1  0f b7 c0                 MOVZX EAX,AX
00475ff4  8d 65 e8                 LEA ESP,[EBP + -0x18]
00475ff7  5f                       POP EDI
00475ff8  5e                       POP ESI
00475ff9  5b                       POP EBX
00475ffa  8b e5                    MOV ESP,EBP
00475ffc  5d                       POP EBP
00475ffd  c3                       RET
00475ffe  b8 ff ff 00 00           MOV EAX,0xffff
00476003  8d 65 e8                 LEA ESP,[EBP + -0x18]
00476006  5f                       POP EDI
00476007  5e                       POP ESI
00476008  5b                       POP EBX
00476009  8b e5                    MOV ESP,EBP
0047600b  5d                       POP EBP
0047600c  c3                       RET
