; FUN_004216d0 @ 0x004216d0, 273 bytes
004216d0  51                       PUSH ECX
004216d1  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004216d5  8b 08                    MOV ECX,dword ptr [EAX]
004216d7  55                       PUSH EBP
004216d8  8b a8 a0 01 00 00        MOV EBP,dword ptr [EAX + 0x1a0]
004216de  85 ed                    TEST EBP,EBP
004216e0  57                       PUSH EDI
004216e1  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
004216e4  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
004216e8  0f 84 ef 00 00 00        JZ 0x004217dd
004216ee  53                       PUSH EBX
004216ef  56                       PUSH ESI
004216f0  eb 04                    JMP 0x004216f6
004216f2  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004216f6  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004216f9  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004216fd  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
00421700  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00421703  8b d1                    MOV EDX,ECX
00421705  6a 26                    PUSH 0x26
00421707  c1 e2 04                 SHL EDX,0x4
0042170a  8b 54 32 0c              MOV EDX,dword ptr [EDX + ESI*0x1 + 0xc]
0042170e  8b 72 44                 MOV ESI,dword ptr [EDX + 0x44]
00421711  51                       PUSH ECX
00421712  6a 00                    PUSH 0x0
00421714  e8 a7 fe ff ff           CALL 0x004215c0
00421719  8b c7                    MOV EAX,EDI
0042171b  e8 a0 be fe ff           CALL 0x0040d5c0
00421720  8b f0                    MOV ESI,EAX
00421722  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00421725  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00421728  6a 00                    PUSH 0x0
0042172a  52                       PUSH EDX
0042172b  8d 4b ff                 LEA ECX,[EBX + -0x1]
0042172e  6a 5e                    PUSH 0x5e
00421730  33 c0                    XOR EAX,EAX
00421732  33 d2                    XOR EDX,EDX
00421734  e8 87 80 ff ff           CALL 0x004197c0
00421739  8d 46 09                 LEA EAX,[ESI + 0x9]
0042173c  57                       PUSH EDI
0042173d  33 c9                    XOR ECX,ECX
0042173f  ba 41 00 00 00           MOV EDX,0x41
00421744  e8 27 37 ff ff           CALL 0x00414e70
00421749  53                       PUSH EBX
0042174a  6a 00                    PUSH 0x0
0042174c  6a 00                    PUSH 0x0
0042174e  6a 1c                    PUSH 0x1c
00421750  8b c7                    MOV EAX,EDI
00421752  e8 79 36 ff ff           CALL 0x00414dd0
00421757  53                       PUSH EBX
00421758  8d 46 07                 LEA EAX,[ESI + 0x7]
0042175b  50                       PUSH EAX
0042175c  8d 43 ff                 LEA EAX,[EBX + -0x1]
0042175f  50                       PUSH EAX
00421760  6a 4b                    PUSH 0x4b
00421762  8b c7                    MOV EAX,EDI
00421764  e8 67 36 ff ff           CALL 0x00414dd0
00421769  b2 08                    MOV DL,0x8
0042176b  8b c7                    MOV EAX,EDI
0042176d  e8 ee be fe ff           CALL 0x0040d660
00421772  8d 43 01                 LEA EAX,[EBX + 0x1]
00421775  57                       PUSH EDI
00421776  33 c9                    XOR ECX,ECX
00421778  ba 3d 00 00 00           MOV EDX,0x3d
0042177d  e8 ee 36 ff ff           CALL 0x00414e70
00421782  83 c4 40                 ADD ESP,0x40
00421785  53                       PUSH EBX
00421786  6a 01                    PUSH 0x1
00421788  6a 00                    PUSH 0x0
0042178a  6a 1c                    PUSH 0x1c
0042178c  8b c7                    MOV EAX,EDI
0042178e  e8 3d 36 ff ff           CALL 0x00414dd0
00421793  57                       PUSH EDI
00421794  8d 46 09                 LEA EAX,[ESI + 0x9]
00421797  33 c9                    XOR ECX,ECX
00421799  ba 01 00 00 00           MOV EDX,0x1
0042179e  e8 cd 36 ff ff           CALL 0x00414e70
004217a3  8d 46 02                 LEA EAX,[ESI + 0x2]
004217a6  57                       PUSH EDI
004217a7  33 c9                    XOR ECX,ECX
004217a9  ba 43 00 00 00           MOV EDX,0x43
004217ae  e8 bd 36 ff ff           CALL 0x00414e70
004217b3  57                       PUSH EDI
004217b4  8b c3                    MOV EAX,EBX
004217b6  33 c9                    XOR ECX,ECX
004217b8  ba 07 00 00 00           MOV EDX,0x7
004217bd  e8 ae 36 ff ff           CALL 0x00414e70
004217c2  57                       PUSH EDI
004217c3  b8 2b 00 00 00           MOV EAX,0x2b
004217c8  e8 63 36 ff ff           CALL 0x00414e30
004217cd  8b 6d 00                 MOV EBP,dword ptr [EBP]
004217d0  83 c4 20                 ADD ESP,0x20
004217d3  85 ed                    TEST EBP,EBP
004217d5  0f 85 17 ff ff ff        JNZ 0x004216f2
004217db  5e                       POP ESI
004217dc  5b                       POP EBX
004217dd  5f                       POP EDI
004217de  5d                       POP EBP
004217df  59                       POP ECX
004217e0  c3                       RET
