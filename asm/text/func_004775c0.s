; FUN_004775c0 @ 0x004775c0, 115 bytes
004775c0  55                       PUSH EBP
004775c1  8b ec                    MOV EBP,ESP
004775c3  51                       PUSH ECX
004775c4  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004775c7  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004775ca  56                       PUSH ESI
004775cb  57                       PUSH EDI
004775cc  8d 45 0c                 LEA EAX,[EBP + 0xc]
004775cf  50                       PUSH EAX
004775d0  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004775d3  52                       PUSH EDX
004775d4  50                       PUSH EAX
004775d5  e8 26 bb f8 ff           CALL 0x00403100
004775da  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004775dd  8d 4d fc                 LEA ECX,[EBP + -0x4]
004775e0  51                       PUSH ECX
004775e1  52                       PUSH EDX
004775e2  e8 e9 bb f8 ff           CALL 0x004031d0
004775e7  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004775ea  83 c4 14                 ADD ESP,0x14
004775ed  85 c0                    TEST EAX,EAX
004775ef  7e 28                    JLE 0x00477619
004775f1  8d 78 01                 LEA EDI,[EAX + 0x1]
004775f4  8b c7                    MOV EAX,EDI
004775f6  83 c0 03                 ADD EAX,0x3
004775f9  83 e0 fc                 AND EAX,0xfffffffc
004775fc  e8 6f 7f 02 00           CALL 0x0049f570
00477601  8b f4                    MOV ESI,ESP
00477603  85 f6                    TEST ESI,ESI
00477605  74 12                    JZ 0x00477619
00477607  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0047760a  57                       PUSH EDI
0047760b  6a 00                    PUSH 0x0
0047760d  50                       PUSH EAX
0047760e  56                       PUSH ESI
0047760f  e8 3c bd f8 ff           CALL 0x00403350
00477614  83 c4 10                 ADD ESP,0x10
00477617  eb 02                    JMP 0x0047761b
00477619  33 f6                    XOR ESI,ESI
0047761b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00477621  56                       PUSH ESI
00477622  e8 99 96 01 00           CALL 0x00490cc0
00477627  0f b6 c0                 MOVZX EAX,AL
0047762a  8d 65 f4                 LEA ESP,[EBP + -0xc]
0047762d  5f                       POP EDI
0047762e  5e                       POP ESI
0047762f  8b e5                    MOV ESP,EBP
00477631  5d                       POP EBP
00477632  c3                       RET
