; FUN_0042bff0 @ 0x0042bff0, 339 bytes
0042bff0  51                       PUSH ECX
0042bff1  53                       PUSH EBX
0042bff2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0042bff6  8b c3                    MOV EAX,EBX
0042bff8  e8 93 0a fe ff           CALL 0x0040ca90
0042bffd  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042c001  3b c8                    CMP ECX,EAX
0042c003  76 10                    JBE 0x0042c015
0042c005  68 f4 c5 00 00           PUSH 0xc5f4
0042c00a  e8 81 17 ff ff           CALL 0x0041d790
0042c00f  83 c4 04                 ADD ESP,0x4
0042c012  5b                       POP EBX
0042c013  59                       POP ECX
0042c014  c3                       RET
0042c015  56                       PUSH ESI
0042c016  8d 74 24 08              LEA ESI,[ESP + 0x8]
0042c01a  8b c3                    MOV EAX,EBX
0042c01c  e8 ef e7 ff ff           CALL 0x0042a810
0042c021  85 c0                    TEST EAX,EAX
0042c023  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042c027  0f 85 12 01 00 00        JNZ 0x0042c13f
0042c02d  55                       PUSH EBP
0042c02e  57                       PUSH EDI
0042c02f  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0042c033  33 ed                    XOR EBP,EBP
0042c035  66 39 6f 10              CMP word ptr [EDI + 0x10],BP
0042c039  76 70                    JBE 0x0042c0ab
0042c03b  eb 03                    JMP 0x0042c040
0042c03d  8d 49 00                 ; alignment pad
0042c040  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0042c043  0f b7 4f 0c              MOVZX ECX,word ptr [EDI + 0xc]
0042c047  03 c8                    ADD ECX,EAX
0042c049  0f b6 54 69 01           MOVZX EDX,byte ptr [ECX + EBP*0x2 + 0x1]
0042c04e  8a 34 69                 MOV DH,byte ptr [ECX + EBP*0x2]
0042c051  8d 0c 69                 LEA ECX,[ECX + EBP*0x2]
0042c054  0f b7 4f 12              MOVZX ECX,word ptr [EDI + 0x12]
0042c058  23 d1                    AND EDX,ECX
0042c05a  03 d0                    ADD EDX,EAX
0042c05c  8a 47 03                 MOV AL,byte ptr [EDI + 0x3]
0042c05f  84 c0                    TEST AL,AL
0042c061  8b f2                    MOV ESI,EDX
0042c063  75 22                    JNZ 0x0042c087
0042c065  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0042c069  52                       PUSH EDX
0042c06a  6a 01                    PUSH 0x1
0042c06c  8b c6                    MOV EAX,ESI
0042c06e  e8 0d cf fd ff           CALL 0x00408f80
0042c073  50                       PUSH EAX
0042c074  53                       PUSH EBX
0042c075  e8 76 ff ff ff           CALL 0x0042bff0
0042c07a  8b d8                    MOV EBX,EAX
0042c07c  83 c4 10                 ADD ESP,0x10
0042c07f  85 db                    TEST EBX,EBX
0042c081  0f 85 ad 00 00 00        JNZ 0x0042c134
0042c087  8b ce                    MOV ECX,ESI
0042c089  8b c7                    MOV EAX,EDI
0042c08b  e8 e0 ce ff ff           CALL 0x00428f70
0042c090  8b d8                    MOV EBX,EAX
0042c092  85 db                    TEST EBX,EBX
0042c094  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0042c098  0f 85 96 00 00 00        JNZ 0x0042c134
0042c09e  0f b7 47 10              MOVZX EAX,word ptr [EDI + 0x10]
0042c0a2  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0042c0a6  45                       INC EBP
0042c0a7  3b e8                    CMP EBP,EAX
0042c0a9  7c 95                    JL 0x0042c040
0042c0ab  8a 47 03                 MOV AL,byte ptr [EDI + 0x3]
0042c0ae  84 c0                    TEST AL,AL
0042c0b0  75 28                    JNZ 0x0042c0da
0042c0b2  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0042c0b6  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0042c0b9  51                       PUSH ECX
0042c0ba  6a 01                    PUSH 0x1
0042c0bc  83 c0 08                 ADD EAX,0x8
0042c0bf  e8 bc ce fd ff           CALL 0x00408f80
0042c0c4  50                       PUSH EAX
0042c0c5  53                       PUSH EBX
0042c0c6  e8 25 ff ff ff           CALL 0x0042bff0
0042c0cb  8b d8                    MOV EBX,EAX
0042c0cd  83 c4 10                 ADD ESP,0x10
0042c0d0  85 db                    TEST EBX,EBX
0042c0d2  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0042c0d6  75 5c                    JNZ 0x0042c134
0042c0d8  eb 0e                    JMP 0x0042c0e8
0042c0da  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042c0de  85 c0                    TEST EAX,EAX
0042c0e0  74 06                    JZ 0x0042c0e8
0042c0e2  0f b7 57 10              MOVZX EDX,word ptr [EDI + 0x10]
0042c0e6  01 10                    ADD dword ptr [EAX],EDX
0042c0e8  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042c0ec  85 c0                    TEST EAX,EAX
0042c0ee  74 1e                    JZ 0x0042c10e
0042c0f0  8d 74 24 1c              LEA ESI,[ESP + 0x1c]
0042c0f4  8b c7                    MOV EAX,EDI
0042c0f6  e8 55 ce ff ff           CALL 0x00428f50
0042c0fb  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0042c0ff  8b c7                    MOV EAX,EDI
0042c101  e8 0a b5 ff ff           CALL 0x00427610
0042c106  5f                       POP EDI
0042c107  5d                       POP EBP
0042c108  5e                       POP ESI
0042c109  8b c3                    MOV EAX,EBX
0042c10b  5b                       POP EBX
0042c10c  59                       POP ECX
0042c10d  c3                       RET
0042c10e  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
0042c111  50                       PUSH EAX
0042c112  e8 39 75 ff ff           CALL 0x00423650
0042c117  8b d8                    MOV EBX,EAX
0042c119  83 c4 04                 ADD ESP,0x4
0042c11c  85 db                    TEST EBX,EBX
0042c11e  75 14                    JNZ 0x0042c134
0042c120  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
0042c123  0f b6 11                 MOVZX EDX,byte ptr [ECX]
0042c126  83 ca 08                 OR EDX,0x8
0042c129  52                       PUSH EDX
0042c12a  8b f7                    MOV ESI,EDI
0042c12c  e8 ef 37 ff ff           CALL 0x0041f920
0042c131  83 c4 04                 ADD ESP,0x4
0042c134  8b c7                    MOV EAX,EDI
0042c136  e8 d5 b4 ff ff           CALL 0x00427610
0042c13b  5f                       POP EDI
0042c13c  8b c3                    MOV EAX,EBX
0042c13e  5d                       POP EBP
0042c13f  5e                       POP ESI
0042c140  5b                       POP EBX
0042c141  59                       POP ECX
0042c142  c3                       RET
