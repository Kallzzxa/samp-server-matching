; FUN_0045ecc0 @ 0x0045ecc0, 542 bytes
0045ecc0  83 ec 0c                 SUB ESP,0xc
0045ecc3  53                       PUSH EBX
0045ecc4  55                       PUSH EBP
0045ecc5  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0045ecc9  56                       PUSH ESI
0045ecca  57                       PUSH EDI
0045eccb  8b f9                    MOV EDI,ECX
0045eccd  8d 44 24 13              LEA EAX,[ESP + 0x13]
0045ecd1  50                       PUSH EAX
0045ecd2  83 c5 14                 ADD EBP,0x14
0045ecd5  8d b7 a8 00 00 00        LEA ESI,[EDI + 0xa8]
0045ecdb  55                       PUSH EBP
0045ecdc  8b ce                    MOV ECX,ESI
0045ecde  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0045ece2  e8 39 d9 ff ff           CALL 0x0045c620
0045ece7  8b d8                    MOV EBX,EAX
0045ece9  8a 44 24 13              MOV AL,byte ptr [ESP + 0x13]
0045eced  84 c0                    TEST AL,AL
0045ecef  75 31                    JNZ 0x0045ed22
0045ecf1  6a 18                    PUSH 0x18
0045ecf3  e8 f9 25 04 00           CALL 0x004a12f1
0045ecf8  8b d8                    MOV EBX,EAX
0045ecfa  83 c4 04                 ADD ESP,0x4
0045ecfd  85 db                    TEST EBX,EBX
0045ecff  74 0c                    JZ 0x0045ed0d
0045ed01  8d 4b 08                 LEA ECX,[EBX + 0x8]
0045ed04  e8 87 ea ff ff           CALL 0x0045d790
0045ed09  8b c3                    MOV EAX,EBX
0045ed0b  eb 02                    JMP 0x0045ed0f
0045ed0d  33 c0                    XOR EAX,EAX
0045ed0f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0045ed13  51                       PUSH ECX
0045ed14  55                       PUSH EBP
0045ed15  8b ce                    MOV ECX,ESI
0045ed17  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0045ed1b  e8 90 d9 ff ff           CALL 0x0045c6b0
0045ed20  8b d8                    MOV EBX,EAX
0045ed22  53                       PUSH EBX
0045ed23  8b ce                    MOV ECX,ESI
0045ed25  e8 c6 c5 ff ff           CALL 0x0045b2f0
0045ed2a  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045ed2e  8d 54 24 20              LEA EDX,[ESP + 0x20]
0045ed32  83 c1 18                 ADD ECX,0x18
0045ed35  52                       PUSH EDX
0045ed36  51                       PUSH ECX
0045ed37  8b 08                    MOV ECX,dword ptr [EAX]
0045ed39  83 c1 08                 ADD ECX,0x8
0045ed3c  e8 3f d8 ff ff           CALL 0x0045c580
0045ed41  53                       PUSH EBX
0045ed42  8b ce                    MOV ECX,ESI
0045ed44  e8 a7 c5 ff ff           CALL 0x0045b2f0
0045ed49  8b 10                    MOV EDX,dword ptr [EAX]
0045ed4b  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0045ed4f  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0045ed53  89 02                    MOV dword ptr [EDX],EAX
0045ed55  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0045ed58  8b 6f 30                 MOV EBP,dword ptr [EDI + 0x30]
0045ed5b  85 ed                    TEST EBP,EBP
0045ed5d  0f 84 71 01 00 00        JZ 0x0045eed4
0045ed63  53                       PUSH EBX
0045ed64  8b ce                    MOV ECX,ESI
0045ed66  e8 85 c5 ff ff           CALL 0x0045b2f0
0045ed6b  8b 08                    MOV ECX,dword ptr [EAX]
0045ed6d  6a 00                    PUSH 0x0
0045ed6f  83 c1 08                 ADD ECX,0x8
0045ed72  e8 79 c5 ff ff           CALL 0x0045b2f0
0045ed77  8b 10                    MOV EDX,dword ptr [EAX]
0045ed79  8b 42 18                 MOV EAX,dword ptr [EDX + 0x18]
0045ed7c  85 c0                    TEST EAX,EAX
0045ed7e  0f 85 50 01 00 00        JNZ 0x0045eed4
0045ed84  53                       PUSH EBX
0045ed85  8b ce                    MOV ECX,ESI
0045ed87  e8 64 c5 ff ff           CALL 0x0045b2f0
0045ed8c  8b 08                    MOV ECX,dword ptr [EAX]
0045ed8e  6a 00                    PUSH 0x0
0045ed90  83 c1 08                 ADD ECX,0x8
0045ed93  e8 58 c5 ff ff           CALL 0x0045b2f0
0045ed98  53                       PUSH EBX
0045ed99  8b ce                    MOV ECX,ESI
0045ed9b  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0045ed9f  e8 4c c5 ff ff           CALL 0x0045b2f0
0045eda4  8b 08                    MOV ECX,dword ptr [EAX]
0045eda6  83 c1 08                 ADD ECX,0x8
0045eda9  e8 52 c5 ff ff           CALL 0x0045b300
0045edae  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0045edb2  8b 11                    MOV EDX,dword ptr [ECX]
0045edb4  3b 42 1c                 CMP EAX,dword ptr [EDX + 0x1c]
0045edb7  0f 84 17 01 00 00        JZ 0x0045eed4
0045edbd  53                       PUSH EBX
0045edbe  8b ce                    MOV ECX,ESI
0045edc0  e8 2b c5 ff ff           CALL 0x0045b2f0
0045edc5  8b 08                    MOV ECX,dword ptr [EAX]
0045edc7  83 c1 08                 ADD ECX,0x8
0045edca  e8 31 c5 ff ff           CALL 0x0045b300
0045edcf  33 d2                    XOR EDX,EDX
0045edd1  f7 f5                    DIV EBP
0045edd3  85 d2                    TEST EDX,EDX
0045edd5  0f 85 f9 00 00 00        JNZ 0x0045eed4
0045eddb  8d 8f 28 07 00 00        LEA ECX,[EDI + 0x728]
0045ede1  e8 7a cf ff ff           CALL 0x0045bd60
0045ede6  8b f8                    MOV EDI,EAX
0045ede8  53                       PUSH EBX
0045ede9  8b ce                    MOV ECX,ESI
0045edeb  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
0045edef  e8 fc c4 ff ff           CALL 0x0045b2f0
0045edf4  8b 08                    MOV ECX,dword ptr [EAX]
0045edf6  6a 00                    PUSH 0x0
0045edf8  83 c1 08                 ADD ECX,0x8
0045edfb  e8 f0 c4 ff ff           CALL 0x0045b2f0
0045ee00  8b 00                    MOV EAX,dword ptr [EAX]
0045ee02  8b 68 30                 MOV EBP,dword ptr [EAX + 0x30]
0045ee05  83 c5 07                 ADD EBP,0x7
0045ee08  c1 ed 03                 SHR EBP,0x3
0045ee0b  83 c5 0d                 ADD EBP,0xd
0045ee0e  55                       PUSH EBP
0045ee0f  e8 dd 24 04 00           CALL 0x004a12f1
0045ee14  89 47 34                 MOV dword ptr [EDI + 0x34],EAX
0045ee17  8d 0c ed 00 00 00 00     LEA ECX,[EBP*0x8 + 0x0]
0045ee1e  89 4f 30                 MOV dword ptr [EDI + 0x30],ECX
0045ee21  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
0045ee24  83 c4 04                 ADD ESP,0x4
0045ee27  53                       PUSH EBX
0045ee28  8b ce                    MOV ECX,ESI
0045ee2a  c6 02 5c                 MOV byte ptr [EDX],0x5c
0045ee2d  e8 be c4 ff ff           CALL 0x0045b2f0
0045ee32  8b 08                    MOV ECX,dword ptr [EAX]
0045ee34  83 c1 08                 ADD ECX,0x8
0045ee37  e8 c4 c4 ff ff           CALL 0x0045b300
0045ee3c  8b 4f 34                 MOV ECX,dword ptr [EDI + 0x34]
0045ee3f  89 41 01                 MOV dword ptr [ECX + 0x1],EAX
0045ee42  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0045ee46  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0045ee49  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
0045ee4c  89 4a 05                 MOV dword ptr [EDX + 0x5],ECX
0045ee4f  53                       PUSH EBX
0045ee50  8b ce                    MOV ECX,ESI
0045ee52  e8 99 c4 ff ff           CALL 0x0045b2f0
0045ee57  8b 08                    MOV ECX,dword ptr [EAX]
0045ee59  6a 00                    PUSH 0x0
0045ee5b  83 c1 08                 ADD ECX,0x8
0045ee5e  e8 8d c4 ff ff           CALL 0x0045b2f0
0045ee63  8b 10                    MOV EDX,dword ptr [EAX]
0045ee65  8b 42 30                 MOV EAX,dword ptr [EDX + 0x30]
0045ee68  8b 4f 34                 MOV ECX,dword ptr [EDI + 0x34]
0045ee6b  83 c0 07                 ADD EAX,0x7
0045ee6e  c1 e8 03                 SHR EAX,0x3
0045ee71  89 41 09                 MOV dword ptr [ECX + 0x9],EAX
0045ee74  53                       PUSH EBX
0045ee75  8b ce                    MOV ECX,ESI
0045ee77  e8 74 c4 ff ff           CALL 0x0045b2f0
0045ee7c  8b 08                    MOV ECX,dword ptr [EAX]
0045ee7e  6a 00                    PUSH 0x0
0045ee80  83 c1 08                 ADD ECX,0x8
0045ee83  e8 68 c4 ff ff           CALL 0x0045b2f0
0045ee88  53                       PUSH EBX
0045ee89  8b ce                    MOV ECX,ESI
0045ee8b  8b e8                    MOV EBP,EAX
0045ee8d  e8 5e c4 ff ff           CALL 0x0045b2f0
0045ee92  8b 08                    MOV ECX,dword ptr [EAX]
0045ee94  6a 00                    PUSH 0x0
0045ee96  83 c1 08                 ADD ECX,0x8
0045ee99  e8 52 c4 ff ff           CALL 0x0045b2f0
0045ee9e  8b 55 00                 MOV EDX,dword ptr [EBP]
0045eea1  8b 4a 30                 MOV ECX,dword ptr [EDX + 0x30]
0045eea4  8b 00                    MOV EAX,dword ptr [EAX]
0045eea6  8b 7f 34                 MOV EDI,dword ptr [EDI + 0x34]
0045eea9  8b 70 34                 MOV ESI,dword ptr [EAX + 0x34]
0045eeac  83 c1 07                 ADD ECX,0x7
0045eeaf  c1 e9 03                 SHR ECX,0x3
0045eeb2  8b d1                    MOV EDX,ECX
0045eeb4  c1 e9 02                 SHR ECX,0x2
0045eeb7  83 c7 0d                 ADD EDI,0xd
0045eeba  f3 a5                    MOVSD.REP ES:EDI,ESI
0045eebc  8b ca                    MOV ECX,EDX
0045eebe  83 e1 03                 AND ECX,0x3
0045eec1  8d 44 24 24              LEA EAX,[ESP + 0x24]
0045eec5  f3 a4                    MOVSB.REP ES:EDI,ESI
0045eec7  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045eecb  50                       PUSH EAX
0045eecc  83 c1 0c                 ADD ECX,0xc
0045eecf  e8 cc f3 fe ff           CALL 0x0044e2a0
0045eed4  5f                       POP EDI
0045eed5  5e                       POP ESI
0045eed6  5d                       POP EBP
0045eed7  5b                       POP EBX
0045eed8  83 c4 0c                 ADD ESP,0xc
0045eedb  c2 0c 00                 RET 0xc
