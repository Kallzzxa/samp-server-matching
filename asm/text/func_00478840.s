; FUN_00478840 @ 0x00478840, 220 bytes
00478840  55                       PUSH EBP
00478841  8b ec                    MOV EBP,ESP
00478843  83 ec 08                 SUB ESP,0x8
00478846  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047884b  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047884e  85 c9                    TEST ECX,ECX
00478850  53                       PUSH EBX
00478851  56                       PUSH ESI
00478852  57                       PUSH EDI
00478853  0f 84 b7 00 00 00        JZ 0x00478910
00478859  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0047885c  66 8b 42 04              MOV AX,word ptr [EDX + 0x4]
00478860  66 3d e8 03              CMP AX,0x3e8
00478864  0f 83 a6 00 00 00        JNC 0x00478910
0047886a  0f b7 f0                 MOVZX ESI,AX
0047886d  8b bc b1 e4 4d 02 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x24de4]
00478874  85 ff                    TEST EDI,EDI
00478876  0f 84 94 00 00 00        JZ 0x00478910
0047887c  66 3d e8 03              CMP AX,0x3e8
00478880  72 04                    JC 0x00478886
00478882  33 db                    XOR EBX,EBX
00478884  eb 0a                    JMP 0x00478890
00478886  0f b7 c0                 MOVZX EAX,AX
00478889  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00478890  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
00478893  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478896  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478899  51                       PUSH ECX
0047889a  52                       PUSH EDX
0047889b  50                       PUSH EAX
0047889c  e8 5f a8 f8 ff           CALL 0x00403100
004788a1  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004788a4  8d 4d f8                 LEA ECX,[EBP + -0x8]
004788a7  51                       PUSH ECX
004788a8  52                       PUSH EDX
004788a9  e8 22 a9 f8 ff           CALL 0x004031d0
004788ae  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004788b1  83 c4 14                 ADD ESP,0x14
004788b4  85 c0                    TEST EAX,EAX
004788b6  7e 58                    JLE 0x00478910
004788b8  8d 78 01                 LEA EDI,[EAX + 0x1]
004788bb  8b c7                    MOV EAX,EDI
004788bd  83 c0 03                 ADD EAX,0x3
004788c0  83 e0 fc                 AND EAX,0xfffffffc
004788c3  e8 a8 6c 02 00           CALL 0x0049f570
004788c8  8b f4                    MOV ESI,ESP
004788ca  85 f6                    TEST ESI,ESI
004788cc  74 42                    JZ 0x00478910
004788ce  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004788d1  57                       PUSH EDI
004788d2  6a 00                    PUSH 0x0
004788d4  50                       PUSH EAX
004788d5  56                       PUSH ESI
004788d6  e8 75 aa f8 ff           CALL 0x00403350
004788db  8b 8b cb 30 00 00        MOV ECX,dword ptr [EBX + 0x30cb]
004788e1  83 c4 10                 ADD ESP,0x10
004788e4  56                       PUSH ESI
004788e5  e8 96 08 01 00           CALL 0x00489180
004788ea  85 c0                    TEST EAX,EAX
004788ec  74 22                    JZ 0x00478910
004788ee  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004788f1  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
004788f4  52                       PUSH EDX
004788f5  50                       PUSH EAX
004788f6  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
004788f9  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004788fc  50                       PUSH EAX
004788fd  51                       PUSH ECX
004788fe  e8 ad 73 ff ff           CALL 0x0046fcb0
00478903  83 c4 10                 ADD ESP,0x10
00478906  8d 65 ec                 LEA ESP,[EBP + -0x14]
00478909  5f                       POP EDI
0047890a  5e                       POP ESI
0047890b  5b                       POP EBX
0047890c  8b e5                    MOV ESP,EBP
0047890e  5d                       POP EBP
0047890f  c3                       RET
00478910  33 c0                    XOR EAX,EAX
00478912  8d 65 ec                 LEA ESP,[EBP + -0x14]
00478915  5f                       POP EDI
00478916  5e                       POP ESI
00478917  5b                       POP EBX
00478918  8b e5                    MOV ESP,EBP
0047891a  5d                       POP EBP
0047891b  c3                       RET
