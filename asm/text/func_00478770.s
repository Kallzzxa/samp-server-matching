; FUN_00478770 @ 0x00478770, 194 bytes
00478770  55                       PUSH EBP
00478771  8b ec                    MOV EBP,ESP
00478773  83 ec 08                 SUB ESP,0x8
00478776  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047877b  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047877e  85 c9                    TEST ECX,ECX
00478780  53                       PUSH EBX
00478781  56                       PUSH ESI
00478782  57                       PUSH EDI
00478783  0f 84 9d 00 00 00        JZ 0x00478826
00478789  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0047878c  66 8b 42 04              MOV AX,word ptr [EDX + 0x4]
00478790  66 3d e8 03              CMP AX,0x3e8
00478794  0f 83 8c 00 00 00        JNC 0x00478826
0047879a  0f b7 f0                 MOVZX ESI,AX
0047879d  8b bc b1 e4 4d 02 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x24de4]
004787a4  85 ff                    TEST EDI,EDI
004787a6  74 7e                    JZ 0x00478826
004787a8  66 3d e8 03              CMP AX,0x3e8
004787ac  72 04                    JC 0x004787b2
004787ae  33 db                    XOR EBX,EBX
004787b0  eb 0a                    JMP 0x004787bc
004787b2  0f b7 c0                 MOVZX EAX,AX
004787b5  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
004787bc  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
004787bf  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004787c2  8d 4d fc                 LEA ECX,[EBP + -0x4]
004787c5  51                       PUSH ECX
004787c6  52                       PUSH EDX
004787c7  50                       PUSH EAX
004787c8  e8 33 a9 f8 ff           CALL 0x00403100
004787cd  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004787d0  8d 4d f8                 LEA ECX,[EBP + -0x8]
004787d3  51                       PUSH ECX
004787d4  52                       PUSH EDX
004787d5  e8 f6 a9 f8 ff           CALL 0x004031d0
004787da  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004787dd  83 c4 14                 ADD ESP,0x14
004787e0  85 c0                    TEST EAX,EAX
004787e2  7e 42                    JLE 0x00478826
004787e4  8d 78 01                 LEA EDI,[EAX + 0x1]
004787e7  8b c7                    MOV EAX,EDI
004787e9  83 c0 03                 ADD EAX,0x3
004787ec  83 e0 fc                 AND EAX,0xfffffffc
004787ef  e8 7c 6d 02 00           CALL 0x0049f570
004787f4  8b f4                    MOV ESI,ESP
004787f6  85 f6                    TEST ESI,ESI
004787f8  74 2c                    JZ 0x00478826
004787fa  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004787fd  57                       PUSH EDI
004787fe  6a 00                    PUSH 0x0
00478800  50                       PUSH EAX
00478801  56                       PUSH ESI
00478802  e8 49 ab f8 ff           CALL 0x00403350
00478807  8b 8b cb 30 00 00        MOV ECX,dword ptr [EBX + 0x30cb]
0047880d  83 c4 10                 ADD ESP,0x10
00478810  56                       PUSH ESI
00478811  e8 9a 09 01 00           CALL 0x004891b0
00478816  d9 5d f8                 FSTP float ptr [EBP + -0x8]
00478819  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0047881c  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047881f  5f                       POP EDI
00478820  5e                       POP ESI
00478821  5b                       POP EBX
00478822  8b e5                    MOV ESP,EBP
00478824  5d                       POP EBP
00478825  c3                       RET
00478826  33 c0                    XOR EAX,EAX
00478828  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047882b  5f                       POP EDI
0047882c  5e                       POP ESI
0047882d  5b                       POP EBX
0047882e  8b e5                    MOV ESP,EBP
00478830  5d                       POP EBP
00478831  c3                       RET
