; FUN_0041f780 @ 0x0041f780, 412 bytes
0041f780  8a 07                    MOV AL,byte ptr [EDI]
0041f782  83 ec 10                 SUB ESP,0x10
0041f785  84 c0                    TEST AL,AL
0041f787  53                       PUSH EBX
0041f788  55                       PUSH EBP
0041f789  56                       PUSH ESI
0041f78a  0f 85 83 01 00 00        JNZ 0x0041f913
0041f790  8a 5f 05                 MOV BL,byte ptr [EDI + 0x5]
0041f793  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0041f796  8b 6f 3c                 MOV EBP,dword ptr [EDI + 0x3c]
0041f799  0f b6 cb                 MOVZX ECX,BL
0041f79c  8d 34 01                 LEA ESI,[ECX + EAX*0x1]
0041f79f  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
0041f7a2  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041f7a6  8b c7                    MOV EAX,EDI
0041f7a8  e8 63 ff ff ff           CALL 0x0041f710
0041f7ad  85 c0                    TEST EAX,EAX
0041f7af  74 14                    JZ 0x0041f7c5
0041f7b1  68 0b b0 00 00           PUSH 0xb00b
0041f7b6  e8 d5 df ff ff           CALL 0x0041d790
0041f7bb  83 c4 04                 ADD ESP,0x4
0041f7be  5e                       POP ESI
0041f7bf  5d                       POP EBP
0041f7c0  5b                       POP EBX
0041f7c1  83 c4 10                 ADD ESP,0x10
0041f7c4  c3                       RET
0041f7c5  66 8b 55 16              MOV DX,word ptr [EBP + 0x16]
0041f7c9  66 0f b6 4f 03           MOVZX CX,byte ptr [EDI + 0x3]
0041f7ce  66 4a                    DEC DX
0041f7d0  66 89 57 12              MOV word ptr [EDI + 0x12],DX
0041f7d4  c6 47 01 00              MOV byte ptr [EDI + 0x1],0x0
0041f7d8  66 8b 45 18              MOV AX,word ptr [EBP + 0x18]
0041f7dc  66 89 44 24 0c           MOV word ptr [ESP + 0xc],AX
0041f7e1  66 0f b6 c3              MOVZX AX,BL
0041f7e5  ba 03 00 00 00           MOV EDX,0x3
0041f7ea  2b d1                    SUB EDX,ECX
0041f7ec  33 c9                    XOR ECX,ECX
0041f7ee  8d 1c 90                 LEA EBX,[EAX + EDX*0x4]
0041f7f1  66 89 5f 0c              MOV word ptr [EDI + 0xc],BX
0041f7f5  8a 6e 05                 MOV CH,byte ptr [ESI + 0x5]
0041f7f8  66 0f b6 56 04           MOVZX DX,byte ptr [ESI + 0x4]
0041f7fd  33 c0                    XOR EAX,EAX
0041f7ff  8a 66 03                 MOV AH,byte ptr [ESI + 0x3]
0041f802  8a 4e 06                 MOV CL,byte ptr [ESI + 0x6]
0041f805  0b c2                    OR EAX,EDX
0041f807  66 89 47 10              MOV word ptr [EDI + 0x10],AX
0041f80b  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0041f80f  0f b7 4d 16              MOVZX ECX,word ptr [EBP + 0x16]
0041f813  0f b7 c0                 MOVZX EAX,AX
0041f816  83 e9 08                 SUB ECX,0x8
0041f819  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041f81d  b8 ab aa aa 2a           MOV EAX,0x2aaaaaab
0041f822  f7 e9                    IMUL ECX
0041f824  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041f828  8b ca                    MOV ECX,EDX
0041f82a  c1 e9 1f                 SHR ECX,0x1f
0041f82d  03 ca                    ADD ECX,EDX
0041f82f  3b c1                    CMP EAX,ECX
0041f831  7e 14                    JLE 0x0041f847
0041f833  68 15 b0 00 00           PUSH 0xb015
0041f838  e8 53 df ff ff           CALL 0x0041d790
0041f83d  83 c4 04                 ADD ESP,0x4
0041f840  5e                       POP ESI
0041f841  5d                       POP EBP
0041f842  5b                       POP EBX
0041f843  83 c4 10                 ADD ESP,0x10
0041f846  c3                       RET
0041f847  0f b7 d3                 MOVZX EDX,BX
0041f84a  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0041f84e  8d 04 42                 LEA EAX,[EDX + EAX*0x2]
0041f851  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041f855  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041f859  33 c0                    XOR EAX,EAX
0041f85b  8a 66 01                 MOV AH,byte ptr [ESI + 0x1]
0041f85e  0f b7 eb                 MOVZX EBP,BX
0041f861  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
0041f864  66 0f b6 76 07           MOVZX SI,byte ptr [ESI + 0x7]
0041f869  03 f2                    ADD ESI,EDX
0041f86b  66 85 c0                 TEST AX,AX
0041f86e  76 57                    JBE 0x0041f8c7
0041f870  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041f874  0f b7 c0                 MOVZX EAX,AX
0041f877  3b c1                    CMP EAX,ECX
0041f879  7c 79                    JL 0x0041f8f4
0041f87b  8d 4d fc                 LEA ECX,[EBP + -0x4]
0041f87e  3b c1                    CMP EAX,ECX
0041f880  7f 72                    JG 0x0041f8f4
0041f882  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0041f886  33 c9                    XOR ECX,ECX
0041f888  8a 2c 28                 MOV CH,byte ptr [EAX + EBP*0x1]
0041f88b  33 d2                    XOR EDX,EDX
0041f88d  8a 74 28 02              MOV DH,byte ptr [EAX + EBP*0x1 + 0x2]
0041f891  8a 4c 28 01              MOV CL,byte ptr [EAX + EBP*0x1 + 0x1]
0041f895  8a 54 28 03              MOV DL,byte ptr [EAX + EBP*0x1 + 0x3]
0041f899  66 85 c9                 TEST CX,CX
0041f89c  76 12                    JBE 0x0041f8b0
0041f89e  0f b7 da                 MOVZX EBX,DX
0041f8a1  0f b7 e9                 MOVZX EBP,CX
0041f8a4  8d 5c 03 03              LEA EBX,[EBX + EAX*0x1 + 0x3]
0041f8a8  3b eb                    CMP EBP,EBX
0041f8aa  7e 34                    JLE 0x0041f8e0
0041f8ac  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0041f8b0  0f b7 ea                 MOVZX EBP,DX
0041f8b3  03 e8                    ADD EBP,EAX
0041f8b5  8b c5                    MOV EAX,EBP
0041f8b7  0f b7 eb                 MOVZX EBP,BX
0041f8ba  3b c5                    CMP EAX,EBP
0041f8bc  7f 22                    JG 0x0041f8e0
0041f8be  03 f2                    ADD ESI,EDX
0041f8c0  66 85 c9                 TEST CX,CX
0041f8c3  8b c1                    MOV EAX,ECX
0041f8c5  77 a9                    JA 0x0041f870
0041f8c7  66 3b f3                 CMP SI,BX
0041f8ca  76 3c                    JBE 0x0041f908
0041f8cc  68 55 b0 00 00           PUSH 0xb055
0041f8d1  e8 ba de ff ff           CALL 0x0041d790
0041f8d6  83 c4 04                 ADD ESP,0x4
0041f8d9  5e                       POP ESI
0041f8da  5d                       POP EBP
0041f8db  5b                       POP EBX
0041f8dc  83 c4 10                 ADD ESP,0x10
0041f8df  c3                       RET
0041f8e0  68 47 b0 00 00           PUSH 0xb047
0041f8e5  e8 a6 de ff ff           CALL 0x0041d790
0041f8ea  83 c4 04                 ADD ESP,0x4
0041f8ed  5e                       POP ESI
0041f8ee  5d                       POP EBP
0041f8ef  5b                       POP EBX
0041f8f0  83 c4 10                 ADD ESP,0x10
0041f8f3  c3                       RET
0041f8f4  68 40 b0 00 00           PUSH 0xb040
0041f8f9  e8 92 de ff ff           CALL 0x0041d790
0041f8fe  83 c4 04                 ADD ESP,0x4
0041f901  5e                       POP ESI
0041f902  5d                       POP EBP
0041f903  5b                       POP EBX
0041f904  83 c4 10                 ADD ESP,0x10
0041f907  c3                       RET
0041f908  2b 74 24 10              SUB ESI,dword ptr [ESP + 0x10]
0041f90c  66 89 77 0e              MOV word ptr [EDI + 0xe],SI
0041f910  c6 07 01                 MOV byte ptr [EDI],0x1
0041f913  5e                       POP ESI
0041f914  5d                       POP EBP
0041f915  33 c0                    XOR EAX,EAX
0041f917  5b                       POP EBX
0041f918  83 c4 10                 ADD ESP,0x10
0041f91b  c3                       RET
