; FUN_00485020 @ 0x00485020, 432 bytes
00485020  6a ff                    PUSH -0x1
00485022  68 3b 18 4b 00           PUSH 0x4b183b
00485027  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048502d  50                       PUSH EAX
0048502e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00485035  81 ec 18 01 00 00        SUB ESP,0x118
0048503b  53                       PUSH EBX
0048503c  55                       PUSH EBP
0048503d  56                       PUSH ESI
0048503e  8b f1                    MOV ESI,ECX
00485040  57                       PUSH EDI
00485041  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00485045  e8 56 88 fc ff           CALL 0x0044d8a0
0048504a  6a 07                    PUSH 0x7
0048504c  8b ce                    MOV ECX,ESI
0048504e  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
00485059  e8 d2 e5 ff ff           CALL 0x00483630
0048505e  0f b6 9c 24 38 01 00 00  MOVZX EBX,byte ptr [ESP + 0x138]
00485066  66 8b ac 24 3c 01 00 00  MOV BP,word ptr [ESP + 0x13c]
0048506e  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
00485075  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048507a  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0048507d  0f b7 fd                 MOVZX EDI,BP
00485080  53                       PUSH EBX
00485081  57                       PUSH EDI
00485082  52                       PUSH EDX
00485083  e8 f8 5f fe ff           CALL 0x0046b080
00485088  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048508d  8b 08                    MOV ECX,dword ptr [EAX]
0048508f  85 c9                    TEST ECX,ECX
00485091  74 0f                    JZ 0x004850a2
00485093  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
0048509a  53                       PUSH EBX
0048509b  57                       PUSH EDI
0048509c  52                       PUSH EDX
0048509d  e8 6e 8c fe ff           CALL 0x0046dd10
004850a2  33 c0                    XOR EAX,EAX
004850a4  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
004850ab  6a 01                    PUSH 0x1
004850ad  6a 10                    PUSH 0x10
004850af  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004850b3  51                       PUSH ECX
004850b4  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004850b8  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004850bc  e8 7f 8e fc ff           CALL 0x0044df40
004850c1  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004850c7  33 d2                    XOR EDX,EDX
004850c9  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
004850d0  6a 02                    PUSH 0x2
004850d2  8d 44 24 18              LEA EAX,[ESP + 0x18]
004850d6  52                       PUSH EDX
004850d7  50                       PUSH EAX
004850d8  68 50 ef 4b 00           PUSH 0x4bef50
004850dd  e8 7e e8 00 00           CALL 0x00493960
004850e2  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004850e8  85 c9                    TEST ECX,ECX
004850ea  0f 84 aa 00 00 00        JZ 0x0048519a
004850f0  68 b0 e8 4b 00           PUSH 0x4be8b0
004850f5  e8 86 bb 00 00           CALL 0x00490c80
004850fa  85 c0                    TEST EAX,EAX
004850fc  0f 84 98 00 00 00        JZ 0x0048519a
00485102  66 81 fd ff ff           CMP BP,0xffff
00485107  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
0048510e  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485114  75 3a                    JNZ 0x00485150
00485116  66 3d e8 03              CMP AX,0x3e8
0048511a  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0048511d  72 13                    JC 0x00485132
0048511f  33 c0                    XOR EAX,EAX
00485121  53                       PUSH EBX
00485122  50                       PUSH EAX
00485123  68 3c ef 4b 00           PUSH 0x4bef3c
00485128  e8 73 ce 00 00           CALL 0x00491fa0
0048512d  83 c4 0c                 ADD ESP,0xc
00485130  eb 68                    JMP 0x0048519a
00485132  0f b7 d0                 MOVZX EDX,AX
00485135  6b d2 19                 IMUL EDX,EDX,0x19
00485138  8d 84 0a 24 6d 02 00     LEA EAX,[EDX + ECX*0x1 + 0x26d24]
0048513f  53                       PUSH EBX
00485140  50                       PUSH EAX
00485141  68 3c ef 4b 00           PUSH 0x4bef3c
00485146  e8 55 ce 00 00           CALL 0x00491fa0
0048514b  83 c4 0c                 ADD ESP,0xc
0048514e  eb 4a                    JMP 0x0048519a
00485150  66 3d e8 03              CMP AX,0x3e8
00485154  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00485157  72 04                    JC 0x0048515d
00485159  33 ed                    XOR EBP,EBP
0048515b  eb 0d                    JMP 0x0048516a
0048515d  0f b7 c0                 MOVZX EAX,AX
00485160  6b c0 19                 IMUL EAX,EAX,0x19
00485163  8d ac 10 24 6d 02 00     LEA EBP,[EAX + EDX*0x1 + 0x26d24]
0048516a  66 81 bc 24 3c 01 00 00 e8 03 CMP word ptr [ESP + 0x13c],0x3e8
00485174  72 04                    JC 0x0048517a
00485176  33 ff                    XOR EDI,EDI
00485178  eb 0a                    JMP 0x00485184
0048517a  6b ff 19                 IMUL EDI,EDI,0x19
0048517d  8d bc 17 24 6d 02 00     LEA EDI,[EDI + EDX*0x1 + 0x26d24]
00485184  53                       PUSH EBX
00485185  e8 96 f2 00 00           CALL 0x00494420
0048518a  50                       PUSH EAX
0048518b  55                       PUSH EBP
0048518c  57                       PUSH EDI
0048518d  68 24 ef 4b 00           PUSH 0x4bef24
00485192  e8 09 ce 00 00           CALL 0x00491fa0
00485197  83 c4 10                 ADD ESP,0x10
0048519a  8b ce                    MOV ECX,ESI
0048519c  e8 ff eb ff ff           CALL 0x00483da0
004851a1  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004851a5  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
004851b0  e8 fb 87 fc ff           CALL 0x0044d9b0
004851b5  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
004851bc  5f                       POP EDI
004851bd  5e                       POP ESI
004851be  5d                       POP EBP
004851bf  5b                       POP EBX
004851c0  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004851c7  81 c4 24 01 00 00        ADD ESP,0x124
004851cd  c2 08 00                 RET 0x8
