; FUN_00470990 @ 0x00470990, 264 bytes
00470990  55                       PUSH EBP
00470991  8b ec                    MOV EBP,ESP
00470993  83 ec 10                 SUB ESP,0x10
00470996  53                       PUSH EBX
00470997  56                       PUSH ESI
00470998  57                       PUSH EDI
00470999  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0047099c  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
004709a0  66 3d e8 03              CMP AX,0x3e8
004709a4  0f 83 e2 00 00 00        JNC 0x00470a8c
004709aa  0f b7 c8                 MOVZX ECX,AX
004709ad  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004709b2  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004709b5  8b 8c 8a e4 4d 02 00     MOV ECX,dword ptr [EDX + ECX*0x4 + 0x24de4]
004709bc  85 c9                    TEST ECX,ECX
004709be  0f 84 c8 00 00 00        JZ 0x00470a8c
004709c4  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
004709c7  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
004709ca  8b 01                    MOV EAX,dword ptr [ECX]
004709cc  52                       PUSH EDX
004709cd  8d 55 f0                 LEA EDX,[EBP + -0x10]
004709d0  52                       PUSH EDX
004709d1  ff 90 ec 00 00 00        CALL dword ptr [EAX + 0xec]
004709d7  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
004709da  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
004709dd  8d 4d 0c                 LEA ECX,[EBP + 0xc]
004709e0  51                       PUSH ECX
004709e1  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004709e4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004709e7  52                       PUSH EDX
004709e8  50                       PUSH EAX
004709e9  e8 12 27 f9 ff           CALL 0x00403100
004709ee  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004709f1  8d 4d fc                 LEA ECX,[EBP + -0x4]
004709f4  51                       PUSH ECX
004709f5  52                       PUSH EDX
004709f6  e8 d5 27 f9 ff           CALL 0x004031d0
004709fb  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004709fe  83 c4 14                 ADD ESP,0x14
00470a01  85 c0                    TEST EAX,EAX
00470a03  7e 28                    JLE 0x00470a2d
00470a05  8d 58 01                 LEA EBX,[EAX + 0x1]
00470a08  8b c3                    MOV EAX,EBX
00470a0a  83 c0 03                 ADD EAX,0x3
00470a0d  83 e0 fc                 AND EAX,0xfffffffc
00470a10  e8 5b eb 02 00           CALL 0x0049f570
00470a15  8b f4                    MOV ESI,ESP
00470a17  85 f6                    TEST ESI,ESI
00470a19  74 12                    JZ 0x00470a2d
00470a1b  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00470a1e  53                       PUSH EBX
00470a1f  6a 00                    PUSH 0x0
00470a21  50                       PUSH EAX
00470a22  56                       PUSH ESI
00470a23  e8 28 29 f9 ff           CALL 0x00403350
00470a28  83 c4 10                 ADD ESP,0x10
00470a2b  eb 02                    JMP 0x00470a2f
00470a2d  33 f6                    XOR ESI,ESI
00470a2f  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
00470a33  66 3d e8 03              CMP AX,0x3e8
00470a37  72 04                    JC 0x00470a3d
00470a39  33 db                    XOR EBX,EBX
00470a3b  eb 16                    JMP 0x00470a53
00470a3d  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00470a43  0f b7 c8                 MOVZX ECX,AX
00470a46  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00470a49  6b c9 19                 IMUL ECX,ECX,0x19
00470a4c  8d 9c 01 24 6d 02 00     LEA EBX,[ECX + EAX*0x1 + 0x26d24]
00470a53  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
00470a56  56                       PUSH ESI
00470a57  51                       PUSH ECX
00470a58  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
00470a5e  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00470a64  50                       PUSH EAX
00470a65  53                       PUSH EBX
00470a66  e8 75 36 02 00           CALL 0x004940e0
00470a6b  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00470a71  33 d2                    XOR EDX,EDX
00470a73  66 8b 57 04              MOV DX,word ptr [EDI + 0x4]
00470a77  52                       PUSH EDX
00470a78  e8 c3 35 02 00           CALL 0x00494040
00470a7d  b8 01 00 00 00           MOV EAX,0x1
00470a82  8d 65 e4                 LEA ESP,[EBP + -0x1c]
00470a85  5f                       POP EDI
00470a86  5e                       POP ESI
00470a87  5b                       POP EBX
00470a88  8b e5                    MOV ESP,EBP
00470a8a  5d                       POP EBP
00470a8b  c3                       RET
00470a8c  33 c0                    XOR EAX,EAX
00470a8e  8d 65 e4                 LEA ESP,[EBP + -0x1c]
00470a91  5f                       POP EDI
00470a92  5e                       POP ESI
00470a93  5b                       POP EBX
00470a94  8b e5                    MOV ESP,EBP
00470a96  5d                       POP EBP
00470a97  c3                       RET
