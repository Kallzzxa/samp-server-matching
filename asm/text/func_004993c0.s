; FUN_004993C0 @ 0x004993c0, 323 bytes
004993c0  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
004993c6  8b 4c 24 04              MOV ECX, DWORD PTR [ESP + 4]
004993ca  6a ff                    PUSH -1
004993cc  68 16 1c 4b 00           PUSH 0X4B1C16
004993d1  50                       PUSH EAX
004993d2  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
004993d9  8b 41 04                 MOV EAX, DWORD PTR [ECX + 4]
004993dc  81 ec 30 02 00 00        SUB ESP, 0X230
004993e2  55                       PUSH EBP
004993e3  8b 29                    MOV EBP, DWORD PTR [ECX]
004993e5  85 ed                    TEST EBP, EBP
004993e7  56                       PUSH ESI
004993e8  57                       PUSH EDI
004993e9  0f 84 fc 00 00 00        JE 0X4994EB
004993ef  85 c0                    TEST EAX, EAX
004993f1  0f 84 f4 00 00 00        JE 0X4994EB
004993f7  99                       CDQ 
004993f8  83 e2 07                 AND EDX, 7
004993fb  03 c2                    ADD EAX, EDX
004993fd  83 c1 08                 ADD ECX, 8
00499400  8b 31                    MOV ESI, DWORD PTR [ECX]
00499402  66 8b 79 04              MOV DI, WORD PTR [ECX + 4]
00499406  c1 f8 03                 SAR EAX, 3
00499409  6a 00                    PUSH 0
0049940b  40                       INC EAX
0049940c  50                       PUSH EAX
0049940d  55                       PUSH EBP
0049940e  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00499412  e8 19 45 fb ff           CALL 0X44D930
00499417  8d 8c 24 28 01 00 00     LEA ECX, [ESP + 0X128]
0049941e  c7 84 24 44 02 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X244], 0
00499429  e8 72 44 fb ff           CALL 0X44D8A0
0049942e  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00499433  8b 48 40                 MOV ECX, DWORD PTR [EAX + 0X40]
00499436  8b 11                    MOV EDX, DWORD PTR [ECX]
00499438  83 ec 08                 SUB ESP, 8
0049943b  8b c4                    MOV EAX, ESP
0049943d  89 30                    MOV DWORD PTR [EAX], ESI
0049943f  c6 84 24 4c 02 00 00 01  MOV BYTE PTR [ESP + 0X24C], 1
00499447  66 89 78 04              MOV WORD PTR [EAX + 4], DI
0049944b  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00499451  6a 01                    PUSH 1
00499453  6a 20                    PUSH 0X20
00499455  8d 4c 24 14              LEA ECX, [ESP + 0X14]
00499459  51                       PUSH ECX
0049945a  8d 4c 24 20              LEA ECX, [ESP + 0X20]
0049945e  8b f0                    MOV ESI, EAX
00499460  e8 0b 46 fb ff           CALL 0X44DA70
00499465  6a 01                    PUSH 1
00499467  6a 20                    PUSH 0X20
00499469  8d 54 24 18              LEA EDX, [ESP + 0X18]
0049946d  52                       PUSH EDX
0049946e  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00499472  e8 f9 45 fb ff           CALL 0X44DA70
00499477  66 81 fe e8 03           CMP SI, 0X3E8
0049947c  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00499481  8b 48 08                 MOV ECX, DWORD PTR [EAX + 8]
00499484  73 3d                    JAE 0X4994C3
00499486  0f b7 f6                 MOVZX ESI, SI
00499489  8b 94 b1 e4 4d 02 00     MOV EDX, DWORD PTR [ECX + ESI*4 + 0X24DE4]
00499490  85 d2                    TEST EDX, EDX
00499492  74 2f                    JE 0X4994C3
00499494  8b 08                    MOV ECX, DWORD PTR [EAX]
00499496  85 c9                    TEST ECX, ECX
00499498  8b 78 04                 MOV EDI, DWORD PTR [EAX + 4]
0049949b  74 10                    JE 0X4994AD
0049949d  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
004994a1  8b 54 24 0c              MOV EDX, DWORD PTR [ESP + 0XC]
004994a5  50                       PUSH EAX
004994a6  52                       PUSH EDX
004994a7  56                       PUSH ESI
004994a8  e8 83 55 fd ff           CALL 0X46EA30
004994ad  85 ff                    TEST EDI, EDI
004994af  74 12                    JE 0X4994C3
004994b1  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
004994b5  8b 4c 24 0c              MOV ECX, DWORD PTR [ESP + 0XC]
004994b9  50                       PUSH EAX
004994ba  51                       PUSH ECX
004994bb  56                       PUSH ESI
004994bc  8b cf                    MOV ECX, EDI
004994be  e8 0d 29 fd ff           CALL 0X46BDD0
004994c3  8d 8c 24 28 01 00 00     LEA ECX, [ESP + 0X128]
004994ca  c6 84 24 44 02 00 00 00  MOV BYTE PTR [ESP + 0X244], 0
004994d2  e8 d9 44 fb ff           CALL 0X44D9B0
004994d7  8d 4c 24 14              LEA ECX, [ESP + 0X14]
004994db  c7 84 24 44 02 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X244], 0XFFFFFFFF
004994e6  e8 c5 44 fb ff           CALL 0X44D9B0
004994eb  8b 8c 24 3c 02 00 00     MOV ECX, DWORD PTR [ESP + 0X23C]
004994f2  5f                       POP EDI
004994f3  5e                       POP ESI
004994f4  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
004994fb  5d                       POP EBP
004994fc  81 c4 3c 02 00 00        ADD ESP, 0X23C
00499502  c3                       RET 
