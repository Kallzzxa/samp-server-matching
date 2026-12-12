; FUN_00471b70 @ 0x00471b70, 195 bytes
00471b70  55                       PUSH EBP
00471b71  8b ec                    MOV EBP,ESP
00471b73  83 ec 08                 SUB ESP,0x8
00471b76  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00471b7b  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00471b7e  85 c9                    TEST ECX,ECX
00471b80  53                       PUSH EBX
00471b81  56                       PUSH ESI
00471b82  57                       PUSH EDI
00471b83  0f 84 9e 00 00 00        JZ 0x00471c27
00471b89  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00471b8c  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
00471b90  66 3d e8 03              CMP AX,0x3e8
00471b94  0f 83 8d 00 00 00        JNC 0x00471c27
00471b9a  0f b7 d0                 MOVZX EDX,AX
00471b9d  8b 84 91 e4 4d 02 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x24de4]
00471ba4  85 c0                    TEST EAX,EAX
00471ba6  74 7f                    JZ 0x00471c27
00471ba8  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00471bab  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00471bae  8d 45 fc                 LEA EAX,[EBP + -0x4]
00471bb1  50                       PUSH EAX
00471bb2  51                       PUSH ECX
00471bb3  52                       PUSH EDX
00471bb4  e8 47 15 f9 ff           CALL 0x00403100
00471bb9  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00471bbc  8d 45 f8                 LEA EAX,[EBP + -0x8]
00471bbf  50                       PUSH EAX
00471bc0  51                       PUSH ECX
00471bc1  e8 0a 16 f9 ff           CALL 0x004031d0
00471bc6  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00471bc9  83 c4 14                 ADD ESP,0x14
00471bcc  85 c0                    TEST EAX,EAX
00471bce  7e 28                    JLE 0x00471bf8
00471bd0  8d 78 01                 LEA EDI,[EAX + 0x1]
00471bd3  8b c7                    MOV EAX,EDI
00471bd5  83 c0 03                 ADD EAX,0x3
00471bd8  83 e0 fc                 AND EAX,0xfffffffc
00471bdb  e8 90 d9 02 00           CALL 0x0049f570
00471be0  8b f4                    MOV ESI,ESP
00471be2  85 f6                    TEST ESI,ESI
00471be4  74 12                    JZ 0x00471bf8
00471be6  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00471be9  57                       PUSH EDI
00471bea  6a 00                    PUSH 0x0
00471bec  52                       PUSH EDX
00471bed  56                       PUSH ESI
00471bee  e8 5d 17 f9 ff           CALL 0x00403350
00471bf3  83 c4 10                 ADD ESP,0x10
00471bf6  eb 05                    JMP 0x00471bfd
00471bf8  be 00 c4 4f 00           MOV ESI,0x4fc400
00471bfd  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00471c00  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00471c06  33 c9                    XOR ECX,ECX
00471c08  66 8b 4b 04              MOV CX,word ptr [EBX + 0x4]
00471c0c  56                       PUSH ESI
00471c0d  50                       PUSH EAX
00471c0e  51                       PUSH ECX
00471c0f  52                       PUSH EDX
00471c10  e8 cb 3e 02 00           CALL 0x00495ae0
00471c15  83 c4 10                 ADD ESP,0x10
00471c18  b8 01 00 00 00           MOV EAX,0x1
00471c1d  8d 65 ec                 LEA ESP,[EBP + -0x14]
00471c20  5f                       POP EDI
00471c21  5e                       POP ESI
00471c22  5b                       POP EBX
00471c23  8b e5                    MOV ESP,EBP
00471c25  5d                       POP EBP
00471c26  c3                       RET
00471c27  33 c0                    XOR EAX,EAX
00471c29  8d 65 ec                 LEA ESP,[EBP + -0x14]
00471c2c  5f                       POP EDI
00471c2d  5e                       POP ESI
00471c2e  5b                       POP EBX
00471c2f  8b e5                    MOV ESP,EBP
00471c31  5d                       POP EBP
00471c32  c3                       RET
