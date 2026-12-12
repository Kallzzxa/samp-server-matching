; FUN_00475080 @ 0x00475080, 476 bytes
00475080  55                       PUSH EBP
00475081  8b ec                    MOV EBP,ESP
00475083  83 ec 20                 SUB ESP,0x20
00475086  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047508b  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
0047508e  85 c0                    TEST EAX,EAX
00475090  53                       PUSH EBX
00475091  56                       PUSH ESI
00475092  57                       PUSH EDI
00475093  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
00475096  0f 84 b4 01 00 00        JZ 0x00475250
0047509c  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0047509f  66 8b 4f 04              MOV CX,word ptr [EDI + 0x4]
004750a3  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004750a6  8d 55 fc                 LEA EDX,[EBP + -0x4]
004750a9  52                       PUSH EDX
004750aa  66 89 4d f4              MOV word ptr [EBP + -0xc],CX
004750ae  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004750b1  50                       PUSH EAX
004750b2  51                       PUSH ECX
004750b3  e8 48 e0 f8 ff           CALL 0x00403100
004750b8  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004750bb  8d 55 f8                 LEA EDX,[EBP + -0x8]
004750be  52                       PUSH EDX
004750bf  50                       PUSH EAX
004750c0  e8 0b e1 f8 ff           CALL 0x004031d0
004750c5  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
004750c8  83 c4 14                 ADD ESP,0x14
004750cb  85 db                    TEST EBX,EBX
004750cd  0f 8e 7d 01 00 00        JLE 0x00475250
004750d3  43                       INC EBX
004750d4  8b c3                    MOV EAX,EBX
004750d6  83 c0 03                 ADD EAX,0x3
004750d9  83 e0 fc                 AND EAX,0xfffffffc
004750dc  e8 8f a4 02 00           CALL 0x0049f570
004750e1  8b f4                    MOV ESI,ESP
004750e3  85 f6                    TEST ESI,ESI
004750e5  89 75 e8                 MOV dword ptr [EBP + -0x18],ESI
004750e8  0f 84 62 01 00 00        JZ 0x00475250
004750ee  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004750f1  53                       PUSH EBX
004750f2  6a 00                    PUSH 0x0
004750f4  51                       PUSH ECX
004750f5  56                       PUSH ESI
004750f6  e8 55 e2 f8 ff           CALL 0x00403350
004750fb  8b c6                    MOV EAX,ESI
004750fd  83 c4 10                 ADD ESP,0x10
00475100  8d 50 01                 LEA EDX,[EAX + 0x1]
00475103  8a 08                    MOV CL,byte ptr [EAX]
00475105  40                       INC EAX
00475106  84 c9                    TEST CL,CL
00475108  75 f9                    JNZ 0x00475103
0047510a  2b c2                    SUB EAX,EDX
0047510c  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0047510f  0f 84 3b 01 00 00        JZ 0x00475250
00475115  8b c6                    MOV EAX,ESI
00475117  8d 50 01                 LEA EDX,[EAX + 0x1]
0047511a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00475120  8a 08                    MOV CL,byte ptr [EAX]
00475122  40                       INC EAX
00475123  84 c9                    TEST CL,CL
00475125  75 f9                    JNZ 0x00475120
00475127  2b c2                    SUB EAX,EDX
00475129  3d 00 08 00 00           CMP EAX,0x800
0047512e  0f 87 1c 01 00 00        JA 0x00475250
00475134  8a 57 0c                 MOV DL,byte ptr [EDI + 0xc]
00475137  8a 47 10                 MOV AL,byte ptr [EDI + 0x10]
0047513a  8d 4d fc                 LEA ECX,[EBP + -0x4]
0047513d  88 55 e4                 MOV byte ptr [EBP + -0x1c],DL
00475140  8b 57 14                 MOV EDX,dword ptr [EDI + 0x14]
00475143  51                       PUSH ECX
00475144  88 45 ec                 MOV byte ptr [EBP + -0x14],AL
00475147  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0047514a  52                       PUSH EDX
0047514b  50                       PUSH EAX
0047514c  e8 af df f8 ff           CALL 0x00403100
00475151  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00475154  8d 4d f8                 LEA ECX,[EBP + -0x8]
00475157  51                       PUSH ECX
00475158  52                       PUSH EDX
00475159  e8 72 e0 f8 ff           CALL 0x004031d0
0047515e  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
00475161  83 c4 14                 ADD ESP,0x14
00475164  85 db                    TEST EBX,EBX
00475166  0f 8e e4 00 00 00        JLE 0x00475250
0047516c  43                       INC EBX
0047516d  8b c3                    MOV EAX,EBX
0047516f  83 c0 03                 ADD EAX,0x3
00475172  83 e0 fc                 AND EAX,0xfffffffc
00475175  e8 f6 a3 02 00           CALL 0x0049f570
0047517a  8b f4                    MOV ESI,ESP
0047517c  85 f6                    TEST ESI,ESI
0047517e  0f 84 cc 00 00 00        JZ 0x00475250
00475184  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00475187  53                       PUSH EBX
00475188  6a 00                    PUSH 0x0
0047518a  50                       PUSH EAX
0047518b  56                       PUSH ESI
0047518c  e8 bf e1 f8 ff           CALL 0x00403350
00475191  8b c6                    MOV EAX,ESI
00475193  83 c4 10                 ADD ESP,0x10
00475196  8d 50 01                 LEA EDX,[EAX + 0x1]
00475199  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004751a0  8a 08                    MOV CL,byte ptr [EAX]
004751a2  40                       INC EAX
004751a3  84 c9                    TEST CL,CL
004751a5  75 f9                    JNZ 0x004751a0
004751a7  2b c2                    SUB EAX,EDX
004751a9  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004751ac  0f 84 9e 00 00 00        JZ 0x00475250
004751b2  8b c6                    MOV EAX,ESI
004751b4  8d 50 01                 LEA EDX,[EAX + 0x1]
004751b7  8a 08                    MOV CL,byte ptr [EAX]
004751b9  40                       INC EAX
004751ba  84 c9                    TEST CL,CL
004751bc  75 f9                    JNZ 0x004751b7
004751be  2b c2                    SUB EAX,EDX
004751c0  83 f8 20                 CMP EAX,0x20
004751c3  0f 87 87 00 00 00        JA 0x00475250
004751c9  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
004751cc  51                       PUSH ECX
004751cd  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
004751d0  e8 0b 01 ff ff           CALL 0x004652e0
004751d5  8b d8                    MOV EBX,EAX
004751d7  85 db                    TEST EBX,EBX
004751d9  74 75                    JZ 0x00475250
004751db  8b 47 24                 MOV EAX,dword ptr [EDI + 0x24]
004751de  8b 4f 20                 MOV ECX,dword ptr [EDI + 0x20]
004751e1  33 d2                    XOR EDX,EDX
004751e3  8a 57 28                 MOV DL,byte ptr [EDI + 0x28]
004751e6  52                       PUSH EDX
004751e7  50                       PUSH EAX
004751e8  33 d2                    XOR EDX,EDX
004751ea  8a 57 1c                 MOV DL,byte ptr [EDI + 0x1c]
004751ed  51                       PUSH ECX
004751ee  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
004751f1  33 c0                    XOR EAX,EAX
004751f3  8a 47 18                 MOV AL,byte ptr [EDI + 0x18]
004751f6  52                       PUSH EDX
004751f7  8b 55 e8                 MOV EDX,dword ptr [EBP + -0x18]
004751fa  50                       PUSH EAX
004751fb  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004751fe  56                       PUSH ESI
004751ff  51                       PUSH ECX
00475200  52                       PUSH EDX
00475201  50                       PUSH EAX
00475202  8b cb                    MOV ECX,EBX
00475204  e8 a7 89 02 00           CALL 0x0049dbb0
00475209  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047520f  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
00475212  85 ff                    TEST EDI,EDI
00475214  74 3a                    JZ 0x00475250
00475216  8b 87 50 0d 03 00        MOV EAX,dword ptr [EDI + 0x30d50]
0047521c  33 f6                    XOR ESI,ESI
0047521e  85 c0                    TEST EAX,EAX
00475220  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
00475223  7c 1c                    JL 0x00475241
00475225  56                       PUSH ESI
00475226  8b cf                    MOV ECX,EDI
00475228  e8 73 eb fe ff           CALL 0x00463da0
0047522d  85 c0                    TEST EAX,EAX
0047522f  74 08                    JZ 0x00475239
00475231  56                       PUSH ESI
00475232  8b cb                    MOV ECX,EBX
00475234  e8 87 8d 02 00           CALL 0x0049dfc0
00475239  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0047523c  46                       INC ESI
0047523d  3b f0                    CMP ESI,EAX
0047523f  7e e4                    JLE 0x00475225
00475241  b8 01 00 00 00           MOV EAX,0x1
00475246  8d 65 d4                 LEA ESP,[EBP + -0x2c]
00475249  5f                       POP EDI
0047524a  5e                       POP ESI
0047524b  5b                       POP EBX
0047524c  8b e5                    MOV ESP,EBP
0047524e  5d                       POP EBP
0047524f  c3                       RET
00475250  33 c0                    XOR EAX,EAX
00475252  8d 65 d4                 LEA ESP,[EBP + -0x2c]
00475255  5f                       POP EDI
00475256  5e                       POP ESI
00475257  5b                       POP EBX
00475258  8b e5                    MOV ESP,EBP
0047525a  5d                       POP EBP
0047525b  c3                       RET
