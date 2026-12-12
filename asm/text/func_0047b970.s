; FUN_0047b970 @ 0x0047b970, 394 bytes
0047b970  55                       PUSH EBP
0047b971  8b ec                    MOV EBP,ESP
0047b973  6a ff                    PUSH -0x1
0047b975  68 7b 16 4b 00           PUSH 0x4b167b
0047b97a  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047b980  50                       PUSH EAX
0047b981  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047b988  81 ec 24 01 00 00        SUB ESP,0x124
0047b98e  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047b993  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047b996  85 c9                    TEST ECX,ECX
0047b998  53                       PUSH EBX
0047b999  56                       PUSH ESI
0047b99a  57                       PUSH EDI
0047b99b  0f 84 40 01 00 00        JZ 0x0047bae1
0047b9a1  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0047b9a4  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
0047b9a8  66 3d e8 03              CMP AX,0x3e8
0047b9ac  0f 83 2f 01 00 00        JNC 0x0047bae1
0047b9b2  0f b7 d0                 MOVZX EDX,AX
0047b9b5  8b 84 91 e4 4d 02 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x24de4]
0047b9bc  85 c0                    TEST EAX,EAX
0047b9be  0f 84 1d 01 00 00        JZ 0x0047bae1
0047b9c4  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0047b9c7  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0047b9ca  8d 45 e8                 LEA EAX,[EBP + -0x18]
0047b9cd  50                       PUSH EAX
0047b9ce  51                       PUSH ECX
0047b9cf  52                       PUSH EDX
0047b9d0  e8 2b 77 f8 ff           CALL 0x00403100
0047b9d5  8b 4d e8                 MOV ECX,dword ptr [EBP + -0x18]
0047b9d8  8d 45 e4                 LEA EAX,[EBP + -0x1c]
0047b9db  50                       PUSH EAX
0047b9dc  51                       PUSH ECX
0047b9dd  e8 ee 77 f8 ff           CALL 0x004031d0
0047b9e2  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0047b9e5  83 c4 14                 ADD ESP,0x14
0047b9e8  85 c0                    TEST EAX,EAX
0047b9ea  7e 28                    JLE 0x0047ba14
0047b9ec  8d 78 01                 LEA EDI,[EAX + 0x1]
0047b9ef  8b c7                    MOV EAX,EDI
0047b9f1  83 c0 03                 ADD EAX,0x3
0047b9f4  83 e0 fc                 AND EAX,0xfffffffc
0047b9f7  e8 74 3b 02 00           CALL 0x0049f570
0047b9fc  8b f4                    MOV ESI,ESP
0047b9fe  85 f6                    TEST ESI,ESI
0047ba00  74 12                    JZ 0x0047ba14
0047ba02  8b 55 e8                 MOV EDX,dword ptr [EBP + -0x18]
0047ba05  57                       PUSH EDI
0047ba06  6a 00                    PUSH 0x0
0047ba08  52                       PUSH EDX
0047ba09  56                       PUSH ESI
0047ba0a  e8 41 79 f8 ff           CALL 0x00403350
0047ba0f  83 c4 10                 ADD ESP,0x10
0047ba12  eb 02                    JMP 0x0047ba16
0047ba14  33 f6                    XOR ESI,ESI
0047ba16  85 f6                    TEST ESI,ESI
0047ba18  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0047ba1b  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
0047ba1e  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
0047ba21  89 4d ec                 MOV dword ptr [EBP + -0x14],ECX
0047ba24  75 05                    JNZ 0x0047ba2b
0047ba26  be 00 c4 4f 00           MOV ESI,0x4fc400
0047ba2b  8b c6                    MOV EAX,ESI
0047ba2d  8d 50 01                 LEA EDX,[EAX + 0x1]
0047ba30  8a 08                    MOV CL,byte ptr [EAX]
0047ba32  40                       INC EAX
0047ba33  84 c9                    TEST CL,CL
0047ba35  75 f9                    JNZ 0x0047ba30
0047ba37  2b c2                    SUB EAX,EDX
0047ba39  8b f8                    MOV EDI,EAX
0047ba3b  0f 84 a0 00 00 00        JZ 0x0047bae1
0047ba41  8d 8d d0 fe ff ff        LEA ECX,[EBP + 0xfffffed0]
0047ba47  e8 54 1e fd ff           CALL 0x0044d8a0
0047ba4c  8b 55 ec                 MOV EDX,dword ptr [EBP + -0x14]
0047ba4f  6a 01                    PUSH 0x1
0047ba51  6a 20                    PUSH 0x20
0047ba53  8d 45 ec                 LEA EAX,[EBP + -0x14]
0047ba56  50                       PUSH EAX
0047ba57  8d 8d d0 fe ff ff        LEA ECX,[EBP + 0xfffffed0]
0047ba5d  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
0047ba64  89 55 ec                 MOV dword ptr [EBP + -0x14],EDX
0047ba67  e8 d4 24 fd ff           CALL 0x0044df40
0047ba6c  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
0047ba6f  6a 01                    PUSH 0x1
0047ba71  6a 20                    PUSH 0x20
0047ba73  8d 55 f0                 LEA EDX,[EBP + -0x10]
0047ba76  89 4d f0                 MOV dword ptr [EBP + -0x10],ECX
0047ba79  52                       PUSH EDX
0047ba7a  8d 8d d0 fe ff ff        LEA ECX,[EBP + 0xfffffed0]
0047ba80  e8 bb 24 fd ff           CALL 0x0044df40
0047ba85  6a 01                    PUSH 0x1
0047ba87  6a 20                    PUSH 0x20
0047ba89  8d 45 f0                 LEA EAX,[EBP + -0x10]
0047ba8c  50                       PUSH EAX
0047ba8d  8d 8d d0 fe ff ff        LEA ECX,[EBP + 0xfffffed0]
0047ba93  89 7d f0                 MOV dword ptr [EBP + -0x10],EDI
0047ba96  e8 a5 24 fd ff           CALL 0x0044df40
0047ba9b  57                       PUSH EDI
0047ba9c  56                       PUSH ESI
0047ba9d  8d 8d d0 fe ff ff        LEA ECX,[EBP + 0xfffffed0]
0047baa3  e8 48 25 fd ff           CALL 0x0044dff0
0047baa8  33 c9                    XOR ECX,ECX
0047baaa  66 8b 4b 04              MOV CX,word ptr [EBX + 0x4]
0047baae  6a 03                    PUSH 0x3
0047bab0  8d 95 d0 fe ff ff        LEA EDX,[EBP + 0xfffffed0]
0047bab6  51                       PUSH ECX
0047bab7  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047babd  52                       PUSH EDX
0047babe  68 e8 e8 4b 00           PUSH 0x4be8e8
0047bac3  e8 48 81 01 00           CALL 0x00493c10
0047bac8  8d 8d d0 fe ff ff        LEA ECX,[EBP + 0xfffffed0]
0047bace  c7 45 fc ff ff ff ff     MOV dword ptr [EBP + -0x4],0xffffffff
0047bad5  e8 d6 1e fd ff           CALL 0x0044d9b0
0047bada  b8 01 00 00 00           MOV EAX,0x1
0047badf  eb 02                    JMP 0x0047bae3
0047bae1  33 c0                    XOR EAX,EAX
0047bae3  8d a5 c4 fe ff ff        LEA ESP,[EBP + 0xfffffec4]
0047bae9  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0047baec  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047baf3  5f                       POP EDI
0047baf4  5e                       POP ESI
0047baf5  5b                       POP EBX
0047baf6  8b e5                    MOV ESP,EBP
0047baf8  5d                       POP EBP
0047baf9  c3                       RET
