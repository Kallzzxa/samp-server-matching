; FUN_004789e0 @ 0x004789e0, 188 bytes
004789e0  55                       PUSH EBP
004789e1  8b ec                    MOV EBP,ESP
004789e3  83 ec 08                 SUB ESP,0x8
004789e6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004789eb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004789ee  85 c9                    TEST ECX,ECX
004789f0  53                       PUSH EBX
004789f1  56                       PUSH ESI
004789f2  57                       PUSH EDI
004789f3  0f 84 97 00 00 00        JZ 0x00478a90
004789f9  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004789fc  66 8b 42 04              MOV AX,word ptr [EDX + 0x4]
00478a00  66 3d e8 03              CMP AX,0x3e8
00478a04  0f 83 86 00 00 00        JNC 0x00478a90
00478a0a  0f b7 f0                 MOVZX ESI,AX
00478a0d  8b bc b1 e4 4d 02 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x24de4]
00478a14  85 ff                    TEST EDI,EDI
00478a16  74 78                    JZ 0x00478a90
00478a18  66 3d e8 03              CMP AX,0x3e8
00478a1c  72 04                    JC 0x00478a22
00478a1e  33 db                    XOR EBX,EBX
00478a20  eb 0a                    JMP 0x00478a2c
00478a22  0f b7 c0                 MOVZX EAX,AX
00478a25  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00478a2c  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
00478a2f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478a32  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478a35  51                       PUSH ECX
00478a36  52                       PUSH EDX
00478a37  50                       PUSH EAX
00478a38  e8 c3 a6 f8 ff           CALL 0x00403100
00478a3d  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00478a40  8d 4d f8                 LEA ECX,[EBP + -0x8]
00478a43  51                       PUSH ECX
00478a44  52                       PUSH EDX
00478a45  e8 86 a7 f8 ff           CALL 0x004031d0
00478a4a  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00478a4d  83 c4 14                 ADD ESP,0x14
00478a50  85 c0                    TEST EAX,EAX
00478a52  7e 3c                    JLE 0x00478a90
00478a54  8d 78 01                 LEA EDI,[EAX + 0x1]
00478a57  8b c7                    MOV EAX,EDI
00478a59  83 c0 03                 ADD EAX,0x3
00478a5c  83 e0 fc                 AND EAX,0xfffffffc
00478a5f  e8 0c 6b 02 00           CALL 0x0049f570
00478a64  8b f4                    MOV ESI,ESP
00478a66  85 f6                    TEST ESI,ESI
00478a68  74 26                    JZ 0x00478a90
00478a6a  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478a6d  57                       PUSH EDI
00478a6e  6a 00                    PUSH 0x0
00478a70  50                       PUSH EAX
00478a71  56                       PUSH ESI
00478a72  e8 d9 a8 f8 ff           CALL 0x00403350
00478a77  8b 8b cb 30 00 00        MOV ECX,dword ptr [EBX + 0x30cb]
00478a7d  83 c4 10                 ADD ESP,0x10
00478a80  56                       PUSH ESI
00478a81  e8 ba 07 01 00           CALL 0x00489240
00478a86  8d 65 ec                 LEA ESP,[EBP + -0x14]
00478a89  5f                       POP EDI
00478a8a  5e                       POP ESI
00478a8b  5b                       POP EBX
00478a8c  8b e5                    MOV ESP,EBP
00478a8e  5d                       POP EBP
00478a8f  c3                       RET
00478a90  33 c0                    XOR EAX,EAX
00478a92  8d 65 ec                 LEA ESP,[EBP + -0x14]
00478a95  5f                       POP EDI
00478a96  5e                       POP ESI
00478a97  5b                       POP EBX
00478a98  8b e5                    MOV ESP,EBP
00478a9a  5d                       POP EBP
00478a9b  c3                       RET
