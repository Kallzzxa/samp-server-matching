; FUN_0048b030 @ 0x0048b030, 301 bytes
0048b030  83 ec 0c                 SUB ESP,0xc
0048b033  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0048b037  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0048b03b  53                       PUSH EBX
0048b03c  8d 04 c8                 LEA EAX,[EAX + ECX*0x8]
0048b03f  8d 50 04                 LEA EDX,[EAX + 0x4]
0048b042  55                       PUSH EBP
0048b043  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0048b047  56                       PUSH ESI
0048b048  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0048b04c  8b d0                    MOV EDX,EAX
0048b04e  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0048b052  57                       PUSH EDI
0048b053  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
0048b057  33 f6                    XOR ESI,ESI
0048b059  33 db                    XOR EBX,EBX
0048b05b  2b c5                    SUB EAX,EBP
0048b05d  85 ff                    TEST EDI,EDI
0048b05f  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0048b063  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0048b067  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0048b06b  0f 84 d4 00 00 00        JZ 0x0048b145
0048b071  ff 4c 24 3c              DEC dword ptr [ESP + 0x3c]
0048b075  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0048b079  3b c7                    CMP EAX,EDI
0048b07b  0f 83 c4 00 00 00        JNC 0x0048b145
0048b081  3b c8                    CMP ECX,EAX
0048b083  1b d2                    SBB EDX,EDX
0048b085  23 d7                    AND EDX,EDI
0048b087  2b d0                    SUB EDX,EAX
0048b089  03 d1                    ADD EDX,ECX
0048b08b  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0048b08f  8d 3c d1                 LEA EDI,[ECX + EDX*0x8]
0048b092  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048b096  8b ca                    MOV ECX,EDX
0048b098  2b c8                    SUB ECX,EAX
0048b09a  3b f3                    CMP ESI,EBX
0048b09c  8b c6                    MOV EAX,ESI
0048b09e  72 02                    JC 0x0048b0a2
0048b0a0  8b c3                    MOV EAX,EBX
0048b0a2  8a 1c 08                 MOV BL,byte ptr [EAX + ECX*0x1]
0048b0a5  3a 1c 10                 CMP BL,byte ptr [EAX + EDX*0x1]
0048b0a8  75 4a                    JNZ 0x0048b0f4
0048b0aa  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0048b0ae  40                       INC EAX
0048b0af  3b c6                    CMP EAX,ESI
0048b0b1  74 1e                    JZ 0x0048b0d1
0048b0b3  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0048b0b7  8d 34 10                 LEA ESI,[EAX + EDX*0x1]
0048b0ba  8b d1                    MOV EDX,ECX
0048b0bc  2b d3                    SUB EDX,EBX
0048b0be  8b ff                    MOV EDI,EDI
0048b0c0  8a 1c 32                 MOV BL,byte ptr [EDX + ESI*0x1]
0048b0c3  3a 1e                    CMP BL,byte ptr [ESI]
0048b0c5  75 23                    JNZ 0x0048b0ea
0048b0c7  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0048b0cb  40                       INC EAX
0048b0cc  46                       INC ESI
0048b0cd  3b c3                    CMP EAX,EBX
0048b0cf  75 ef                    JNZ 0x0048b0c0
0048b0d1  8b 17                    MOV EDX,dword ptr [EDI]
0048b0d3  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0048b0d7  89 10                    MOV dword ptr [EAX],EDX
0048b0d9  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0048b0dc  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048b0e0  5f                       POP EDI
0048b0e1  5e                       POP ESI
0048b0e2  5d                       POP EBP
0048b0e3  89 0a                    MOV dword ptr [EDX],ECX
0048b0e5  5b                       POP EBX
0048b0e6  83 c4 0c                 ADD ESP,0xc
0048b0e9  c3                       RET
0048b0ea  3b 44 24 20              CMP EAX,dword ptr [ESP + 0x20]
0048b0ee  74 e1                    JZ 0x0048b0d1
0048b0f0  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0048b0f4  8a 0c 08                 MOV CL,byte ptr [EAX + ECX*0x1]
0048b0f7  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0048b0fb  3a 0c 18                 CMP CL,byte ptr [EAX + EBX*0x1]
0048b0fe  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0048b102  73 14                    JNC 0x0048b118
0048b104  89 2a                    MOV dword ptr [EDX],EBP
0048b106  8b 6f 04                 MOV EBP,dword ptr [EDI + 0x4]
0048b109  8d 57 04                 LEA EDX,[EDI + 0x4]
0048b10c  8b d8                    MOV EBX,EAX
0048b10e  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0048b112  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0048b116  eb 16                    JMP 0x0048b12e
0048b118  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0048b11c  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0048b120  8b f0                    MOV ESI,EAX
0048b122  89 29                    MOV dword ptr [ECX],EBP
0048b124  8b 2f                    MOV EBP,dword ptr [EDI]
0048b126  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0048b12a  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0048b12e  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0048b132  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0048b136  2b c5                    SUB EAX,EBP
0048b138  85 c9                    TEST ECX,ECX
0048b13a  74 09                    JZ 0x0048b145
0048b13c  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0048b140  e9 2c ff ff ff           JMP 0x0048b071
0048b145  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0048b149  5f                       POP EDI
0048b14a  5e                       POP ESI
0048b14b  5d                       POP EBP
0048b14c  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
0048b152  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0048b158  5b                       POP EBX
0048b159  83 c4 0c                 ADD ESP,0xc
0048b15c  c3                       RET
