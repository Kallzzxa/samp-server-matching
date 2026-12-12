; FUN_00476680 @ 0x00476680, 238 bytes
00476680  55                       PUSH EBP
00476681  8b ec                    MOV EBP,ESP
00476683  83 ec 08                 SUB ESP,0x8
00476686  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047668c  85 c9                    TEST ECX,ECX
0047668e  53                       PUSH EBX
0047668f  56                       PUSH ESI
00476690  57                       PUSH EDI
00476691  0f 84 cb 00 00 00        JZ 0x00476762
00476697  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0047669a  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
0047669e  66 3d e8 03              CMP AX,0x3e8
004766a2  0f 83 ba 00 00 00        JNC 0x00476762
004766a8  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
004766ab  0f b7 d0                 MOVZX EDX,AX
004766ae  8b b4 91 e4 4d 02 00     MOV ESI,dword ptr [ECX + EDX*0x4 + 0x24de4]
004766b5  85 f6                    TEST ESI,ESI
004766b7  0f 84 a5 00 00 00        JZ 0x00476762
004766bd  66 3d e8 03              CMP AX,0x3e8
004766c1  72 04                    JC 0x004766c7
004766c3  33 c9                    XOR ECX,ECX
004766c5  eb 0a                    JMP 0x004766d1
004766c7  0f b7 c0                 MOVZX EAX,AX
004766ca  8b 8c 81 84 5d 02 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x25d84]
004766d1  8b 99 4b 2d 00 00        MOV EBX,dword ptr [ECX + 0x2d4b]
004766d7  85 db                    TEST EBX,EBX
004766d9  74 78                    JZ 0x00476753
004766db  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
004766de  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004766e1  8d 4d fc                 LEA ECX,[EBP + -0x4]
004766e4  51                       PUSH ECX
004766e5  52                       PUSH EDX
004766e6  50                       PUSH EAX
004766e7  e8 14 ca f8 ff           CALL 0x00403100
004766ec  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004766ef  8d 4d f8                 LEA ECX,[EBP + -0x8]
004766f2  51                       PUSH ECX
004766f3  52                       PUSH EDX
004766f4  e8 d7 ca f8 ff           CALL 0x004031d0
004766f9  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004766fc  83 c4 14                 ADD ESP,0x14
004766ff  85 c0                    TEST EAX,EAX
00476701  7e 2e                    JLE 0x00476731
00476703  8d 78 01                 LEA EDI,[EAX + 0x1]
00476706  8b c7                    MOV EAX,EDI
00476708  83 c0 03                 ADD EAX,0x3
0047670b  83 e0 fc                 AND EAX,0xfffffffc
0047670e  e8 5d 8e 02 00           CALL 0x0049f570
00476713  8b f4                    MOV ESI,ESP
00476715  85 f6                    TEST ESI,ESI
00476717  74 15                    JZ 0x0047672e
00476719  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0047671c  57                       PUSH EDI
0047671d  6a 00                    PUSH 0x0
0047671f  50                       PUSH EAX
00476720  56                       PUSH ESI
00476721  e8 2a cc f8 ff           CALL 0x00403350
00476726  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00476729  83 c4 10                 ADD ESP,0x10
0047672c  eb 08                    JMP 0x00476736
0047672e  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00476731  be 00 c4 4f 00           MOV ESI,0x4fc400
00476736  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00476739  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0047673c  56                       PUSH ESI
0047673d  51                       PUSH ECX
0047673e  52                       PUSH EDX
0047673f  8b cb                    MOV ECX,EBX
00476741  e8 1a 20 01 00           CALL 0x00488760
00476746  0f b7 c0                 MOVZX EAX,AX
00476749  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047674c  5f                       POP EDI
0047674d  5e                       POP ESI
0047674e  5b                       POP EBX
0047674f  8b e5                    MOV ESP,EBP
00476751  5d                       POP EBP
00476752  c3                       RET
00476753  b8 ff ff 00 00           MOV EAX,0xffff
00476758  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047675b  5f                       POP EDI
0047675c  5e                       POP ESI
0047675d  5b                       POP EBX
0047675e  8b e5                    MOV ESP,EBP
00476760  5d                       POP EBP
00476761  c3                       RET
00476762  33 c0                    XOR EAX,EAX
00476764  8d 65 ec                 LEA ESP,[EBP + -0x14]
00476767  5f                       POP EDI
00476768  5e                       POP ESI
00476769  5b                       POP EBX
0047676a  8b e5                    MOV ESP,EBP
0047676c  5d                       POP EBP
0047676d  c3                       RET
