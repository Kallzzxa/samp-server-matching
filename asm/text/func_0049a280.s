; FUN_0049A280 @ 0x0049a280, 379 bytes
0049a280  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
0049a286  6a ff                    PUSH -1
0049a288  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049a28d  50                       PUSH EAX
0049a28e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049a292  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
0049a299  81 ec 28 01 00 00        SUB ESP, 0X128
0049a29f  53                       PUSH EBX
0049a2a0  8b 58 04                 MOV EBX, DWORD PTR [EAX + 4]
0049a2a3  55                       PUSH EBP
0049a2a4  56                       PUSH ESI
0049a2a5  8b 30                    MOV ESI, DWORD PTR [EAX]
0049a2a7  85 f6                    TEST ESI, ESI
0049a2a9  57                       PUSH EDI
0049a2aa  0f 84 32 01 00 00        JE 0X49A3E2
0049a2b0  85 db                    TEST EBX, EBX
0049a2b2  0f 84 2a 01 00 00        JE 0X49A3E2
0049a2b8  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049a2be  8b 11                    MOV EDX, DWORD PTR [ECX]
0049a2c0  83 c0 08                 ADD EAX, 8
0049a2c3  8b 28                    MOV EBP, DWORD PTR [EAX]
0049a2c5  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049a2c9  83 ec 08                 SUB ESP, 8
0049a2cc  8b fc                    MOV EDI, ESP
0049a2ce  89 2f                    MOV DWORD PTR [EDI], EBP
0049a2d0  66 89 47 04              MOV WORD PTR [EDI + 4], AX
0049a2d4  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049a2da  8b f8                    MOV EDI, EAX
0049a2dc  8b c3                    MOV EAX, EBX
0049a2de  99                       CDQ 
0049a2df  83 e2 07                 AND EDX, 7
0049a2e2  03 c2                    ADD EAX, EDX
0049a2e4  c1 f8 03                 SAR EAX, 3
0049a2e7  6a 00                    PUSH 0
0049a2e9  40                       INC EAX
0049a2ea  50                       PUSH EAX
0049a2eb  56                       PUSH ESI
0049a2ec  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a2f0  e8 3b 36 fb ff           CALL 0X44D930
0049a2f5  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
0049a2fb  8b 41 08                 MOV EAX, DWORD PTR [ECX + 8]
0049a2fe  85 c0                    TEST EAX, EAX
0049a300  c7 84 24 40 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X140], 0
0049a30b  0f 84 bd 00 00 00        JE 0X49A3CE
0049a311  66 81 ff e8 03           CMP DI, 0X3E8
0049a316  0f 83 b2 00 00 00        JAE 0X49A3CE
0049a31c  0f b7 f7                 MOVZX ESI, DI
0049a31f  8b 8c b0 e4 4d 02 00     MOV ECX, DWORD PTR [EAX + ESI*4 + 0X24DE4]
0049a326  85 c9                    TEST ECX, ECX
0049a328  0f 84 a0 00 00 00        JE 0X49A3CE
0049a32e  8d 54 24 17              LEA EDX, [ESP + 0X17]
0049a332  52                       PUSH EDX
0049a333  8d 4c 24 28              LEA ECX, [ESP + 0X28]
0049a337  e8 04 35 fb ff           CALL 0X44D840
0049a33c  6a 01                    PUSH 1
0049a33e  6a 10                    PUSH 0X10
0049a340  8d 44 24 18              LEA EAX, [ESP + 0X18]
0049a344  50                       PUSH EAX
0049a345  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a349  e8 22 37 fb ff           CALL 0X44DA70
0049a34e  6a 01                    PUSH 1
0049a350  6a 20                    PUSH 0X20
0049a352  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049a356  51                       PUSH ECX
0049a357  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a35b  e8 10 37 fb ff           CALL 0X44DA70
0049a360  6a 01                    PUSH 1
0049a362  6a 20                    PUSH 0X20
0049a364  8d 54 24 28              LEA EDX, [ESP + 0X28]
0049a368  52                       PUSH EDX
0049a369  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a36d  e8 fe 36 fb ff           CALL 0X44DA70
0049a372  6a 01                    PUSH 1
0049a374  6a 20                    PUSH 0X20
0049a376  8d 44 24 20              LEA EAX, [ESP + 0X20]
0049a37a  50                       PUSH EAX
0049a37b  8d 4c 24 30              LEA ECX, [ESP + 0X30]
0049a37f  e8 ec 36 fb ff           CALL 0X44DA70
0049a384  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049a389  8b 48 04                 MOV ECX, DWORD PTR [EAX + 4]
0049a38c  85 c9                    TEST ECX, ECX
0049a38e  8b 38                    MOV EDI, DWORD PTR [EAX]
0049a390  74 1b                    JE 0X49A3AD
0049a392  8b 54 24 18              MOV EDX, DWORD PTR [ESP + 0X18]
0049a396  8b 44 24 20              MOV EAX, DWORD PTR [ESP + 0X20]
0049a39a  52                       PUSH EDX
0049a39b  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
0049a39f  50                       PUSH EAX
0049a3a0  0f b7 44 24 18           MOVZX EAX, WORD PTR [ESP + 0X18]
0049a3a5  52                       PUSH EDX
0049a3a6  50                       PUSH EAX
0049a3a7  56                       PUSH ESI
0049a3a8  e8 e3 21 fd ff           CALL 0X46C590
0049a3ad  85 ff                    TEST EDI, EDI
0049a3af  74 1d                    JE 0X49A3CE
0049a3b1  8b 4c 24 18              MOV ECX, DWORD PTR [ESP + 0X18]
0049a3b5  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
0049a3b9  8b 44 24 1c              MOV EAX, DWORD PTR [ESP + 0X1C]
0049a3bd  51                       PUSH ECX
0049a3be  0f b7 4c 24 14           MOVZX ECX, WORD PTR [ESP + 0X14]
0049a3c3  52                       PUSH EDX
0049a3c4  50                       PUSH EAX
0049a3c5  51                       PUSH ECX
0049a3c6  56                       PUSH ESI
0049a3c7  8b cf                    MOV ECX, EDI
0049a3c9  e8 02 4d fd ff           CALL 0X46F0D0
0049a3ce  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049a3d2  c7 84 24 40 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X140], 0XFFFFFFFF
0049a3dd  e8 ce 35 fb ff           CALL 0X44D9B0
0049a3e2  8b 8c 24 38 01 00 00     MOV ECX, DWORD PTR [ESP + 0X138]
0049a3e9  5f                       POP EDI
0049a3ea  5e                       POP ESI
0049a3eb  5d                       POP EBP
0049a3ec  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049a3f3  5b                       POP EBX
0049a3f4  81 c4 34 01 00 00        ADD ESP, 0X134
0049a3fa  c3                       RET 
