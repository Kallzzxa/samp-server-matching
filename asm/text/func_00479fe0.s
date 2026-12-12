; FUN_00479fe0 @ 0x00479fe0, 210 bytes
00479fe0  55                       PUSH EBP
00479fe1  8b ec                    MOV EBP,ESP
00479fe3  83 ec 08                 SUB ESP,0x8
00479fe6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00479feb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00479fee  85 c9                    TEST ECX,ECX
00479ff0  53                       PUSH EBX
00479ff1  56                       PUSH ESI
00479ff2  57                       PUSH EDI
00479ff3  0f 84 ad 00 00 00        JZ 0x0047a0a6
00479ff9  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00479ffc  66 8b 42 04              MOV AX,word ptr [EDX + 0x4]
0047a000  66 3d e8 03              CMP AX,0x3e8
0047a004  0f 83 9c 00 00 00        JNC 0x0047a0a6
0047a00a  0f b7 f0                 MOVZX ESI,AX
0047a00d  8b bc b1 e4 4d 02 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x24de4]
0047a014  85 ff                    TEST EDI,EDI
0047a016  0f 84 8a 00 00 00        JZ 0x0047a0a6
0047a01c  66 3d e8 03              CMP AX,0x3e8
0047a020  72 04                    JC 0x0047a026
0047a022  33 db                    XOR EBX,EBX
0047a024  eb 0a                    JMP 0x0047a030
0047a026  0f b7 c0                 MOVZX EAX,AX
0047a029  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
0047a030  a1 44 c4 4f 00           MOV EAX,[0x004fc444]
0047a035  85 c0                    TEST EAX,EAX
0047a037  74 6d                    JZ 0x0047a0a6
0047a039  85 db                    TEST EBX,EBX
0047a03b  74 69                    JZ 0x0047a0a6
0047a03d  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0047a040  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0047a043  8d 4d fc                 LEA ECX,[EBP + -0x4]
0047a046  51                       PUSH ECX
0047a047  52                       PUSH EDX
0047a048  50                       PUSH EAX
0047a049  e8 b2 90 f8 ff           CALL 0x00403100
0047a04e  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
0047a051  8d 4d f8                 LEA ECX,[EBP + -0x8]
0047a054  51                       PUSH ECX
0047a055  52                       PUSH EDX
0047a056  e8 75 91 f8 ff           CALL 0x004031d0
0047a05b  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0047a05e  83 c4 14                 ADD ESP,0x14
0047a061  85 c0                    TEST EAX,EAX
0047a063  7e 41                    JLE 0x0047a0a6
0047a065  8d 78 01                 LEA EDI,[EAX + 0x1]
0047a068  8b c7                    MOV EAX,EDI
0047a06a  83 c0 03                 ADD EAX,0x3
0047a06d  83 e0 fc                 AND EAX,0xfffffffc
0047a070  e8 fb 54 02 00           CALL 0x0049f570
0047a075  8b f4                    MOV ESI,ESP
0047a077  85 f6                    TEST ESI,ESI
0047a079  74 2b                    JZ 0x0047a0a6
0047a07b  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0047a07e  57                       PUSH EDI
0047a07f  6a 00                    PUSH 0x0
0047a081  50                       PUSH EAX
0047a082  56                       PUSH ESI
0047a083  e8 c8 92 f8 ff           CALL 0x00403350
0047a088  8b 8b cf 30 00 00        MOV ECX,dword ptr [EBX + 0x30cf]
0047a08e  83 c4 10                 ADD ESP,0x10
0047a091  56                       PUSH ESI
0047a092  e8 a9 e1 00 00           CALL 0x00488240
0047a097  b8 01 00 00 00           MOV EAX,0x1
0047a09c  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047a09f  5f                       POP EDI
0047a0a0  5e                       POP ESI
0047a0a1  5b                       POP EBX
0047a0a2  8b e5                    MOV ESP,EBP
0047a0a4  5d                       POP EBP
0047a0a5  c3                       RET
0047a0a6  33 c0                    XOR EAX,EAX
0047a0a8  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047a0ab  5f                       POP EDI
0047a0ac  5e                       POP ESI
0047a0ad  5b                       POP EBX
0047a0ae  8b e5                    MOV ESP,EBP
0047a0b0  5d                       POP EBP
0047a0b1  c3                       RET
