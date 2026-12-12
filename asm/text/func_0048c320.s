; FUN_0048c320 @ 0x0048c320, 261 bytes
0048c320  83 ec 08                 SUB ESP,0x8
0048c323  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0048c327  53                       PUSH EBX
0048c328  55                       PUSH EBP
0048c329  56                       PUSH ESI
0048c32a  8b f0                    MOV ESI,EAX
0048c32c  0f b7 02                 MOVZX EAX,word ptr [EDX]
0048c32f  8b c8                    MOV ECX,EAX
0048c331  c1 e9 04                 SHR ECX,0x4
0048c334  8b 0c 8e                 MOV ECX,dword ptr [ESI + ECX*0x4]
0048c337  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0048c33b  0f b7 4a 02              MOVZX ECX,word ptr [EDX + 0x2]
0048c33f  57                       PUSH EDI
0048c340  8b f9                    MOV EDI,ECX
0048c342  81 f1 f0 07 00 00        XOR ECX,0x7f0
0048c348  35 f0 07 00 00           XOR EAX,0x7f0
0048c34d  c1 e9 04                 SHR ECX,0x4
0048c350  8b 0c 8e                 MOV ECX,dword ptr [ESI + ECX*0x4]
0048c353  c1 e8 04                 SHR EAX,0x4
0048c356  8b 04 86                 MOV EAX,dword ptr [ESI + EAX*0x4]
0048c359  c1 ef 04                 SHR EDI,0x4
0048c35c  8b 2c be                 MOV EBP,dword ptr [ESI + EDI*0x4]
0048c35f  03 c8                    ADD ECX,EAX
0048c361  03 e8                    ADD EBP,EAX
0048c363  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0048c367  33 db                    XOR EBX,EBX
0048c369  eb 05                    JMP 0x0048c370
0048c36b  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048c36f  90                       NOP
0048c370  3b 5c 24 24              CMP EBX,dword ptr [ESP + 0x24]
0048c374  0f 83 a3 00 00 00        JNC 0x0048c41d
0048c37a  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0048c37e  c1 e0 04                 SHL EAX,0x4
0048c381  8d 7c 10 04              LEA EDI,[EAX + EDX*0x1 + 0x4]
0048c385  8b d3                    MOV EDX,EBX
0048c387  b9 03 00 00 00           MOV ECX,0x3
0048c38c  e8 0f fe ff ff           CALL 0x0048c1a0
0048c391  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048c395  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0048c399  03 c2                    ADD EAX,EDX
0048c39b  89 04 99                 MOV dword ptr [ECX + EBX*0x4],EAX
0048c39e  43                       INC EBX
0048c39f  83 fb 08                 CMP EBX,0x8
0048c3a2  72 c7                    JC 0x0048c36b
0048c3a4  83 fb 10                 CMP EBX,0x10
0048c3a7  73 43                    JNC 0x0048c3ec
0048c3a9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0048c3ad  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048c3b1  c1 e0 04                 SHL EAX,0x4
0048c3b4  03 c2                    ADD EAX,EDX
0048c3b6  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0048c3ba  8d 9b 00 00 00 00        LEA EBX,[EBX]
0048c3c0  3b 5c 24 24              CMP EBX,dword ptr [ESP + 0x24]
0048c3c4  73 57                    JNC 0x0048c41d
0048c3c6  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0048c3ca  8d 53 f8                 LEA EDX,[EBX + -0x8]
0048c3cd  81 c7 04 01 00 00        ADD EDI,0x104
0048c3d3  b9 03 00 00 00           MOV ECX,0x3
0048c3d8  e8 c3 fd ff ff           CALL 0x0048c1a0
0048c3dd  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0048c3e1  03 c5                    ADD EAX,EBP
0048c3e3  89 04 99                 MOV dword ptr [ECX + EBX*0x4],EAX
0048c3e6  43                       INC EBX
0048c3e7  83 fb 10                 CMP EBX,0x10
0048c3ea  72 d4                    JC 0x0048c3c0
0048c3ec  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0048c3f0  3b dd                    CMP EBX,EBP
0048c3f2  73 29                    JNC 0x0048c41d
0048c3f4  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0048c3f8  81 c7 04 02 00 00        ADD EDI,0x204
0048c3fe  8b ff                    MOV EDI,EDI
0048c400  8d 53 f0                 LEA EDX,[EBX + -0x10]
0048c403  b9 08 00 00 00           MOV ECX,0x8
0048c408  e8 93 fd ff ff           CALL 0x0048c1a0
0048c40d  03 44 24 14              ADD EAX,dword ptr [ESP + 0x14]
0048c411  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048c415  89 04 9a                 MOV dword ptr [EDX + EBX*0x4],EAX
0048c418  43                       INC EBX
0048c419  3b dd                    CMP EBX,EBP
0048c41b  72 e3                    JC 0x0048c400
0048c41d  5f                       POP EDI
0048c41e  5e                       POP ESI
0048c41f  5d                       POP EBP
0048c420  5b                       POP EBX
0048c421  83 c4 08                 ADD ESP,0x8
0048c424  c3                       RET
