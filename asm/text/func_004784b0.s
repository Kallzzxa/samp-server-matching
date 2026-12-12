; FUN_004784b0 @ 0x004784b0, 303 bytes
004784b0  55                       PUSH EBP
004784b1  8b ec                    MOV EBP,ESP
004784b3  83 ec 0c                 SUB ESP,0xc
004784b6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004784bb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004784be  85 c9                    TEST ECX,ECX
004784c0  53                       PUSH EBX
004784c1  56                       PUSH ESI
004784c2  57                       PUSH EDI
004784c3  0f 84 0a 01 00 00        JZ 0x004785d3
004784c9  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004784cc  66 8b 42 04              MOV AX,word ptr [EDX + 0x4]
004784d0  66 3d e8 03              CMP AX,0x3e8
004784d4  0f 83 f9 00 00 00        JNC 0x004785d3
004784da  0f b7 f0                 MOVZX ESI,AX
004784dd  8b bc b1 e4 4d 02 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x24de4]
004784e4  85 ff                    TEST EDI,EDI
004784e6  0f 84 e7 00 00 00        JZ 0x004785d3
004784ec  66 3d e8 03              CMP AX,0x3e8
004784f0  72 09                    JC 0x004784fb
004784f2  c7 45 f8 00 00 00 00     MOV dword ptr [EBP + -0x8],0x0
004784f9  eb 0d                    JMP 0x00478508
004784fb  0f b7 c0                 MOVZX EAX,AX
004784fe  8b 8c 81 84 5d 02 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00478505  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
00478508  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
0047850b  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0047850e  8d 45 fc                 LEA EAX,[EBP + -0x4]
00478511  50                       PUSH EAX
00478512  51                       PUSH ECX
00478513  57                       PUSH EDI
00478514  e8 e7 ab f8 ff           CALL 0x00403100
00478519  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0047851c  8d 55 f4                 LEA EDX,[EBP + -0xc]
0047851f  52                       PUSH EDX
00478520  50                       PUSH EAX
00478521  e8 aa ac f8 ff           CALL 0x004031d0
00478526  8b 75 f4                 MOV ESI,dword ptr [EBP + -0xc]
00478529  83 c4 14                 ADD ESP,0x14
0047852c  85 f6                    TEST ESI,ESI
0047852e  0f 8e 9f 00 00 00        JLE 0x004785d3
00478534  46                       INC ESI
00478535  8b c6                    MOV EAX,ESI
00478537  83 c0 03                 ADD EAX,0x3
0047853a  83 e0 fc                 AND EAX,0xfffffffc
0047853d  e8 2e 70 02 00           CALL 0x0049f570
00478542  8b dc                    MOV EBX,ESP
00478544  85 db                    TEST EBX,EBX
00478546  0f 84 87 00 00 00        JZ 0x004785d3
0047854c  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0047854f  56                       PUSH ESI
00478550  6a 00                    PUSH 0x0
00478552  51                       PUSH ECX
00478553  53                       PUSH EBX
00478554  e8 f7 ad f8 ff           CALL 0x00403350
00478559  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0047855c  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0047855f  83 c4 10                 ADD ESP,0x10
00478562  8d 55 fc                 LEA EDX,[EBP + -0x4]
00478565  52                       PUSH EDX
00478566  51                       PUSH ECX
00478567  57                       PUSH EDI
00478568  e8 93 ab f8 ff           CALL 0x00403100
0047856d  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478570  8d 55 f4                 LEA EDX,[EBP + -0xc]
00478573  52                       PUSH EDX
00478574  50                       PUSH EAX
00478575  e8 56 ac f8 ff           CALL 0x004031d0
0047857a  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0047857d  83 c4 14                 ADD ESP,0x14
00478580  85 c0                    TEST EAX,EAX
00478582  7e 28                    JLE 0x004785ac
00478584  8d 78 01                 LEA EDI,[EAX + 0x1]
00478587  8b c7                    MOV EAX,EDI
00478589  83 c0 03                 ADD EAX,0x3
0047858c  83 e0 fc                 AND EAX,0xfffffffc
0047858f  e8 dc 6f 02 00           CALL 0x0049f570
00478594  8b f4                    MOV ESI,ESP
00478596  85 f6                    TEST ESI,ESI
00478598  74 12                    JZ 0x004785ac
0047859a  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0047859d  57                       PUSH EDI
0047859e  6a 00                    PUSH 0x0
004785a0  51                       PUSH ECX
004785a1  56                       PUSH ESI
004785a2  e8 a9 ad f8 ff           CALL 0x00403350
004785a7  83 c4 10                 ADD ESP,0x10
004785aa  eb 05                    JMP 0x004785b1
004785ac  be 00 c4 4f 00           MOV ESI,0x4fc400
004785b1  8b 55 f8                 MOV EDX,dword ptr [EBP + -0x8]
004785b4  8b 8a cb 30 00 00        MOV ECX,dword ptr [EDX + 0x30cb]
004785ba  6a 00                    PUSH 0x0
004785bc  56                       PUSH ESI
004785bd  53                       PUSH EBX
004785be  e8 8d 0a 01 00           CALL 0x00489050
004785c3  f7 d8                    NEG EAX
004785c5  1b c0                    SBB EAX,EAX
004785c7  f7 d8                    NEG EAX
004785c9  8d 65 e8                 LEA ESP,[EBP + -0x18]
004785cc  5f                       POP EDI
004785cd  5e                       POP ESI
004785ce  5b                       POP EBX
004785cf  8b e5                    MOV ESP,EBP
004785d1  5d                       POP EBP
004785d2  c3                       RET
004785d3  33 c0                    XOR EAX,EAX
004785d5  8d 65 e8                 LEA ESP,[EBP + -0x18]
004785d8  5f                       POP EDI
004785d9  5e                       POP ESI
004785da  5b                       POP EBX
004785db  8b e5                    MOV ESP,EBP
004785dd  5d                       POP EBP
004785de  c3                       RET
