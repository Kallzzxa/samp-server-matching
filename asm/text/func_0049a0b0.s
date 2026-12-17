; FUN_0049A0B0 @ 0x0049a0b0, 450 bytes
0049a0b0  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
0049a0b6  6a ff                    PUSH -1
0049a0b8  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049a0bd  50                       PUSH EAX
0049a0be  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049a0c2  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
0049a0c9  81 ec 28 01 00 00        SUB ESP, 0X128
0049a0cf  53                       PUSH EBX
0049a0d0  55                       PUSH EBP
0049a0d1  8b 68 04                 MOV EBP, DWORD PTR [EAX + 4]
0049a0d4  56                       PUSH ESI
0049a0d5  8b 30                    MOV ESI, DWORD PTR [EAX]
0049a0d7  85 f6                    TEST ESI, ESI
0049a0d9  57                       PUSH EDI
0049a0da  0f 84 79 01 00 00        JE 0X49A259
0049a0e0  85 ed                    TEST EBP, EBP
0049a0e2  0f 84 71 01 00 00        JE 0X49A259
0049a0e8  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049a0ee  8b 11                    MOV EDX, DWORD PTR [ECX]
0049a0f0  83 c0 08                 ADD EAX, 8
0049a0f3  8b 18                    MOV EBX, DWORD PTR [EAX]
0049a0f5  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049a0f9  83 ec 08                 SUB ESP, 8
0049a0fc  8b fc                    MOV EDI, ESP
0049a0fe  89 1f                    MOV DWORD PTR [EDI], EBX
0049a100  66 89 47 04              MOV WORD PTR [EDI + 4], AX
0049a104  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049a10a  8b f8                    MOV EDI, EAX
0049a10c  8b c5                    MOV EAX, EBP
0049a10e  99                       CDQ 
0049a10f  83 e2 07                 AND EDX, 7
0049a112  03 c2                    ADD EAX, EDX
0049a114  33 db                    XOR EBX, EBX
0049a116  c1 f8 03                 SAR EAX, 3
0049a119  53                       PUSH EBX
0049a11a  40                       INC EAX
0049a11b  50                       PUSH EAX
0049a11c  56                       PUSH ESI
0049a11d  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a121  e8 0a 38 fb ff           CALL 0X44D930
0049a126  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
0049a12c  8b 41 08                 MOV EAX, DWORD PTR [ECX + 8]
0049a12f  3b c3                    CMP EAX, EBX
0049a131  89 9c 24 40 01 00 00     MOV DWORD PTR [ESP + 0X140], EBX
0049a138  0f 84 07 01 00 00        JE 0X49A245
0049a13e  66 81 ff e8 03           CMP DI, 0X3E8
0049a143  0f 83 fc 00 00 00        JAE 0X49A245
0049a149  0f b7 f7                 MOVZX ESI, DI
0049a14c  39 9c b0 e4 4d 02 00     CMP DWORD PTR [EAX + ESI*4 + 0X24DE4], EBX
0049a153  0f 84 ec 00 00 00        JE 0X49A245
0049a159  8d 54 24 13              LEA EDX, [ESP + 0X13]
0049a15d  52                       PUSH EDX
0049a15e  8d 4c 24 28              LEA ECX, [ESP + 0X28]
0049a162  88 5c 24 17              MOV BYTE PTR [ESP + 0X17], BL
0049a166  e8 d5 36 fb ff           CALL 0X44D840
0049a16b  6a 01                    PUSH 1
0049a16d  6a 10                    PUSH 0X10
0049a16f  8d 44 24 1c              LEA EAX, [ESP + 0X1C]
0049a173  50                       PUSH EAX
0049a174  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a178  e8 f3 38 fb ff           CALL 0X44DA70
0049a17d  6a 01                    PUSH 1
0049a17f  6a 20                    PUSH 0X20
0049a181  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049a185  51                       PUSH ECX
0049a186  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a18a  e8 e1 38 fb ff           CALL 0X44DA70
0049a18f  6a 01                    PUSH 1
0049a191  6a 20                    PUSH 0X20
0049a193  8d 54 24 28              LEA EDX, [ESP + 0X28]
0049a197  52                       PUSH EDX
0049a198  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a19c  e8 cf 38 fb ff           CALL 0X44DA70
0049a1a1  6a 01                    PUSH 1
0049a1a3  6a 20                    PUSH 0X20
0049a1a5  8d 44 24 20              LEA EAX, [ESP + 0X20]
0049a1a9  50                       PUSH EAX
0049a1aa  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a1ae  e8 bd 38 fb ff           CALL 0X44DA70
0049a1b3  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049a1b8  8b 38                    MOV EDI, DWORD PTR [EAX]
0049a1ba  8b 48 04                 MOV ECX, DWORD PTR [EAX + 4]
0049a1bd  38 5c 24 13              CMP BYTE PTR [ESP + 0X13], BL
0049a1c1  74 42                    JE 0X49A205
0049a1c3  3b cb                    CMP ECX, EBX
0049a1c5  74 1b                    JE 0X49A1E2
0049a1c7  8b 54 24 18              MOV EDX, DWORD PTR [ESP + 0X18]
0049a1cb  8b 44 24 20              MOV EAX, DWORD PTR [ESP + 0X20]
0049a1cf  52                       PUSH EDX
0049a1d0  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
0049a1d4  50                       PUSH EAX
0049a1d5  0f b7 44 24 1c           MOVZX EAX, WORD PTR [ESP + 0X1C]
0049a1da  52                       PUSH EDX
0049a1db  50                       PUSH EAX
0049a1dc  56                       PUSH ESI
0049a1dd  e8 4e 22 fd ff           CALL 0X46C430
0049a1e2  3b fb                    CMP EDI, EBX
0049a1e4  74 5f                    JE 0X49A245
0049a1e6  8b 4c 24 18              MOV ECX, DWORD PTR [ESP + 0X18]
0049a1ea  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
0049a1ee  8b 44 24 1c              MOV EAX, DWORD PTR [ESP + 0X1C]
0049a1f2  51                       PUSH ECX
0049a1f3  0f b7 4c 24 18           MOVZX ECX, WORD PTR [ESP + 0X18]
0049a1f8  52                       PUSH EDX
0049a1f9  50                       PUSH EAX
0049a1fa  51                       PUSH ECX
0049a1fb  56                       PUSH ESI
0049a1fc  8b cf                    MOV ECX, EDI
0049a1fe  e8 cd 4d fd ff           CALL 0X46EFD0
0049a203  eb 40                    JMP 0X49A245
0049a205  3b cb                    CMP ECX, EBX
0049a207  74 1b                    JE 0X49A224
0049a209  8b 54 24 18              MOV EDX, DWORD PTR [ESP + 0X18]
0049a20d  8b 44 24 20              MOV EAX, DWORD PTR [ESP + 0X20]
0049a211  52                       PUSH EDX
0049a212  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
0049a216  50                       PUSH EAX
0049a217  0f b7 44 24 1c           MOVZX EAX, WORD PTR [ESP + 0X1C]
0049a21c  52                       PUSH EDX
0049a21d  50                       PUSH EAX
0049a21e  56                       PUSH ESI
0049a21f  e8 bc 22 fd ff           CALL 0X46C4E0
0049a224  3b fb                    CMP EDI, EBX
0049a226  74 1d                    JE 0X49A245
0049a228  8b 4c 24 18              MOV ECX, DWORD PTR [ESP + 0X18]
0049a22c  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
0049a230  8b 44 24 1c              MOV EAX, DWORD PTR [ESP + 0X1C]
0049a234  51                       PUSH ECX
0049a235  0f b7 4c 24 18           MOVZX ECX, WORD PTR [ESP + 0X18]
0049a23a  52                       PUSH EDX
0049a23b  50                       PUSH EAX
0049a23c  51                       PUSH ECX
0049a23d  56                       PUSH ESI
0049a23e  8b cf                    MOV ECX, EDI
0049a240  e8 0b 4e fd ff           CALL 0X46F050
0049a245  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049a249  c7 84 24 40 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X140], 0XFFFFFFFF
0049a254  e8 57 37 fb ff           CALL 0X44D9B0
0049a259  8b 8c 24 38 01 00 00     MOV ECX, DWORD PTR [ESP + 0X138]
0049a260  5f                       POP EDI
0049a261  5e                       POP ESI
0049a262  5d                       POP EBP
0049a263  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049a26a  5b                       POP EBX
0049a26b  81 c4 34 01 00 00        ADD ESP, 0X134
0049a271  c3                       RET 
