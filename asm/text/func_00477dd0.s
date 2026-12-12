; FUN_00477dd0 @ 0x00477dd0, 243 bytes
00477dd0  55                       PUSH EBP
00477dd1  8b ec                    MOV EBP,ESP
00477dd3  83 ec 08                 SUB ESP,0x8
00477dd6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00477ddb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00477dde  85 c9                    TEST ECX,ECX
00477de0  53                       PUSH EBX
00477de1  56                       PUSH ESI
00477de2  57                       PUSH EDI
00477de3  0f 84 ce 00 00 00        JZ 0x00477eb7
00477de9  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00477dec  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
00477df0  66 3d e8 03              CMP AX,0x3e8
00477df4  0f 83 bd 00 00 00        JNC 0x00477eb7
00477dfa  0f b7 d0                 MOVZX EDX,AX
00477dfd  8b b4 91 e4 4d 02 00     MOV ESI,dword ptr [ECX + EDX*0x4 + 0x24de4]
00477e04  85 f6                    TEST ESI,ESI
00477e06  0f 84 ab 00 00 00        JZ 0x00477eb7
00477e0c  66 3d e8 03              CMP AX,0x3e8
00477e10  72 04                    JC 0x00477e16
00477e12  33 db                    XOR EBX,EBX
00477e14  eb 0a                    JMP 0x00477e20
00477e16  0f b7 c0                 MOVZX EAX,AX
00477e19  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00477e20  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
00477e23  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00477e26  8d 4d fc                 LEA ECX,[EBP + -0x4]
00477e29  51                       PUSH ECX
00477e2a  52                       PUSH EDX
00477e2b  50                       PUSH EAX
00477e2c  e8 cf b2 f8 ff           CALL 0x00403100
00477e31  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00477e34  8d 4d f8                 LEA ECX,[EBP + -0x8]
00477e37  51                       PUSH ECX
00477e38  52                       PUSH EDX
00477e39  e8 92 b3 f8 ff           CALL 0x004031d0
00477e3e  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00477e41  83 c4 14                 ADD ESP,0x14
00477e44  85 c0                    TEST EAX,EAX
00477e46  7e 2e                    JLE 0x00477e76
00477e48  8d 78 01                 LEA EDI,[EAX + 0x1]
00477e4b  8b c7                    MOV EAX,EDI
00477e4d  83 c0 03                 ADD EAX,0x3
00477e50  83 e0 fc                 AND EAX,0xfffffffc
00477e53  e8 18 77 02 00           CALL 0x0049f570
00477e58  8b f4                    MOV ESI,ESP
00477e5a  85 f6                    TEST ESI,ESI
00477e5c  74 15                    JZ 0x00477e73
00477e5e  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00477e61  57                       PUSH EDI
00477e62  6a 00                    PUSH 0x0
00477e64  50                       PUSH EAX
00477e65  56                       PUSH ESI
00477e66  e8 e5 b4 f8 ff           CALL 0x00403350
00477e6b  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00477e6e  83 c4 10                 ADD ESP,0x10
00477e71  eb 08                    JMP 0x00477e7b
00477e73  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00477e76  be 00 c4 4f 00           MOV ESI,0x4fc400
00477e7b  85 db                    TEST EBX,EBX
00477e7d  74 38                    JZ 0x00477eb7
00477e7f  66 8b 47 08              MOV AX,word ptr [EDI + 0x8]
00477e83  66 3d 00 04              CMP AX,0x400
00477e87  73 2e                    JNC 0x00477eb7
00477e89  8b 8b 4f 2d 00 00        MOV ECX,dword ptr [EBX + 0x2d4f]
00477e8f  0f b7 d0                 MOVZX EDX,AX
00477e92  8b 9c 91 00 84 00 00     MOV EBX,dword ptr [ECX + EDX*0x4 + 0x8400]
00477e99  85 db                    TEST EBX,EBX
00477e9b  74 1a                    JZ 0x00477eb7
00477e9d  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
00477ea0  56                       PUSH ESI
00477ea1  52                       PUSH EDX
00477ea2  50                       PUSH EAX
00477ea3  e8 38 01 01 00           CALL 0x00487fe0
00477ea8  b8 01 00 00 00           MOV EAX,0x1
00477ead  8d 65 ec                 LEA ESP,[EBP + -0x14]
00477eb0  5f                       POP EDI
00477eb1  5e                       POP ESI
00477eb2  5b                       POP EBX
00477eb3  8b e5                    MOV ESP,EBP
00477eb5  5d                       POP EBP
00477eb6  c3                       RET
00477eb7  33 c0                    XOR EAX,EAX
00477eb9  8d 65 ec                 LEA ESP,[EBP + -0x14]
00477ebc  5f                       POP EDI
00477ebd  5e                       POP ESI
00477ebe  5b                       POP EBX
00477ebf  8b e5                    MOV ESP,EBP
00477ec1  5d                       POP EBP
00477ec2  c3                       RET
