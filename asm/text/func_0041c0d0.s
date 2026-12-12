; FUN_0041c0d0 @ 0x0041c0d0, 290 bytes
0041c0d0  83 ec 14                 SUB ESP,0x14
0041c0d3  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041c0d7  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0041c0db  53                       PUSH EBX
0041c0dc  55                       PUSH EBP
0041c0dd  33 c0                    XOR EAX,EAX
0041c0df  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0041c0e3  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0041c0e7  56                       PUSH ESI
0041c0e8  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0041c0ec  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0041c0f0  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0041c0f4  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041c0f8  57                       PUSH EDI
0041c0f9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0041c100  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041c104  8b 7c 94 18              MOV EDI,dword ptr [ESP + EDX*0x4 + 0x18]
0041c108  85 ff                    TEST EDI,EDI
0041c10a  74 3d                    JZ 0x0041c149
0041c10c  8b 5f 04                 MOV EBX,dword ptr [EDI + 0x4]
0041c10f  33 ed                    XOR EBP,EBP
0041c111  be c4 36 4b 00           MOV ESI,0x4b36c4
0041c116  0f b6 46 01              MOVZX EAX,byte ptr [ESI + 0x1]
0041c11a  3b d8                    CMP EBX,EAX
0041c11c  75 1a                    JNZ 0x0041c138
0041c11e  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
0041c121  8b 17                    MOV EDX,dword ptr [EDI]
0041c123  53                       PUSH EBX
0041c124  81 c1 a0 36 4b 00        ADD ECX,0x4b36a0
0041c12a  51                       PUSH ECX
0041c12b  52                       PUSH EDX
0041c12c  e8 6f c3 fe ff           CALL 0x004084a0
0041c131  83 c4 0c                 ADD ESP,0xc
0041c134  85 c0                    TEST EAX,EAX
0041c136  74 53                    JZ 0x0041c18b
0041c138  83 c6 03                 ADD ESI,0x3
0041c13b  45                       INC EBP
0041c13c  81 fe d9 36 4b 00        CMP ESI,0x4b36d9
0041c142  7c d2                    JL 0x0041c116
0041c144  83 4c 24 10 40           OR dword ptr [ESP + 0x10],0x40
0041c149  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041c14d  8b c8                    MOV ECX,EAX
0041c14f  83 e1 21                 AND ECX,0x21
0041c152  80 f9 21                 CMP CL,0x21
0041c155  74 5f                    JZ 0x0041c1b6
0041c157  a8 40                    TEST AL,0x40
0041c159  75 5b                    JNZ 0x0041c1b6
0041c15b  a8 20                    TEST AL,0x20
0041c15d  0f 84 87 00 00 00        JZ 0x0041c1ea
0041c163  8b d0                    MOV EDX,EAX
0041c165  80 e2 18                 AND DL,0x18
0041c168  80 fa 08                 CMP DL,0x8
0041c16b  74 7d                    JZ 0x0041c1ea
0041c16d  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
0041c171  68 74 72 4b 00           PUSH 0x4b7274
0041c176  e8 85 c9 ff ff           CALL 0x00418b00
0041c17b  83 c4 04                 ADD ESP,0x4
0041c17e  5f                       POP EDI
0041c17f  5e                       POP ESI
0041c180  5d                       POP EBP
0041c181  b8 01 00 00 00           MOV EAX,0x1
0041c186  5b                       POP EBX
0041c187  83 c4 14                 ADD ESP,0x14
0041c18a  c3                       RET
0041c18b  0f b6 84 6d c6 36 4b 00  MOVZX EAX,byte ptr [EBP + EBP*0x2 + 0x4b36c6]
0041c193  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041c197  0b c8                    OR ECX,EAX
0041c199  83 fd 07                 CMP EBP,0x7
0041c19c  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0041c1a0  7d a2                    JGE 0x0041c144
0041c1a2  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041c1a6  40                       INC EAX
0041c1a7  83 f8 03                 CMP EAX,0x3
0041c1aa  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041c1ae  0f 8c 4c ff ff ff        JL 0x0041c100
0041c1b4  eb 93                    JMP 0x0041c149
0041c1b6  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0041c1ba  85 c9                    TEST ECX,ECX
0041c1bc  b8 40 63 4b 00           MOV EAX,0x4b6340
0041c1c1  75 05                    JNZ 0x0041c1c8
0041c1c3  b8 41 63 4b 00           MOV EAX,0x4b6341
0041c1c8  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
0041c1cc  51                       PUSH ECX
0041c1cd  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0041c1d1  50                       PUSH EAX
0041c1d2  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0041c1d6  50                       PUSH EAX
0041c1d7  51                       PUSH ECX
0041c1d8  68 48 72 4b 00           PUSH 0x4b7248
0041c1dd  e8 1e c9 ff ff           CALL 0x00418b00
0041c1e2  83 c4 14                 ADD ESP,0x14
0041c1e5  b8 01 00 00 00           MOV EAX,0x1
0041c1ea  5f                       POP EDI
0041c1eb  5e                       POP ESI
0041c1ec  5d                       POP EBP
0041c1ed  5b                       POP EBX
0041c1ee  83 c4 14                 ADD ESP,0x14
0041c1f1  c3                       RET
