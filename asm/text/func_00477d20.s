; FUN_00477d20 @ 0x00477d20, 175 bytes
00477d20  55                       PUSH EBP
00477d21  8b ec                    MOV EBP,ESP
00477d23  83 ec 08                 SUB ESP,0x8
00477d26  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00477d2b  53                       PUSH EBX
00477d2c  8b 58 20                 MOV EBX,dword ptr [EAX + 0x20]
00477d2f  85 db                    TEST EBX,EBX
00477d31  56                       PUSH ESI
00477d32  57                       PUSH EDI
00477d33  0f 84 8a 00 00 00        JZ 0x00477dc3
00477d39  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00477d3c  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00477d3f  8d 4d fc                 LEA ECX,[EBP + -0x4]
00477d42  51                       PUSH ECX
00477d43  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00477d46  50                       PUSH EAX
00477d47  51                       PUSH ECX
00477d48  e8 b3 b3 f8 ff           CALL 0x00403100
00477d4d  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00477d50  8d 55 f8                 LEA EDX,[EBP + -0x8]
00477d53  52                       PUSH EDX
00477d54  50                       PUSH EAX
00477d55  e8 76 b4 f8 ff           CALL 0x004031d0
00477d5a  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00477d5d  83 c4 14                 ADD ESP,0x14
00477d60  85 c0                    TEST EAX,EAX
00477d62  7e 28                    JLE 0x00477d8c
00477d64  8d 78 01                 LEA EDI,[EAX + 0x1]
00477d67  8b c7                    MOV EAX,EDI
00477d69  83 c0 03                 ADD EAX,0x3
00477d6c  83 e0 fc                 AND EAX,0xfffffffc
00477d6f  e8 fc 77 02 00           CALL 0x0049f570
00477d74  8b f4                    MOV ESI,ESP
00477d76  85 f6                    TEST ESI,ESI
00477d78  74 12                    JZ 0x00477d8c
00477d7a  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00477d7d  57                       PUSH EDI
00477d7e  6a 00                    PUSH 0x0
00477d80  51                       PUSH ECX
00477d81  56                       PUSH ESI
00477d82  e8 c9 b5 f8 ff           CALL 0x00403350
00477d87  83 c4 10                 ADD ESP,0x10
00477d8a  eb 05                    JMP 0x00477d91
00477d8c  be 00 c4 4f 00           MOV ESI,0x4fc400
00477d91  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00477d94  66 8b 41 04              MOV AX,word ptr [ECX + 0x4]
00477d98  66 3d 00 04              CMP AX,0x400
00477d9c  73 25                    JNC 0x00477dc3
00477d9e  0f b7 d0                 MOVZX EDX,AX
00477da1  83 3c 93 00              CMP dword ptr [EBX + EDX*0x4],0x0
00477da5  74 1c                    JZ 0x00477dc3
00477da7  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00477daa  56                       PUSH ESI
00477dab  51                       PUSH ECX
00477dac  50                       PUSH EAX
00477dad  8b cb                    MOV ECX,EBX
00477daf  e8 ac c2 fe ff           CALL 0x00464060
00477db4  b8 01 00 00 00           MOV EAX,0x1
00477db9  8d 65 ec                 LEA ESP,[EBP + -0x14]
00477dbc  5f                       POP EDI
00477dbd  5e                       POP ESI
00477dbe  5b                       POP EBX
00477dbf  8b e5                    MOV ESP,EBP
00477dc1  5d                       POP EBP
00477dc2  c3                       RET
00477dc3  33 c0                    XOR EAX,EAX
00477dc5  8d 65 ec                 LEA ESP,[EBP + -0x14]
00477dc8  5f                       POP EDI
00477dc9  5e                       POP ESI
00477dca  5b                       POP EBX
00477dcb  8b e5                    MOV ESP,EBP
00477dcd  5d                       POP EBP
00477dce  c3                       RET
