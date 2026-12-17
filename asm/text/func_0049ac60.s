; FUN_0049AC60 @ 0x0049ac60, 247 bytes
0049ac60  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
0049ac66  6a ff                    PUSH -1
0049ac68  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049ac6d  50                       PUSH EAX
0049ac6e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049ac72  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
0049ac79  81 ec 18 01 00 00        SUB ESP, 0X118
0049ac7f  53                       PUSH EBX
0049ac80  8b 58 04                 MOV EBX, DWORD PTR [EAX + 4]
0049ac83  55                       PUSH EBP
0049ac84  56                       PUSH ESI
0049ac85  57                       PUSH EDI
0049ac86  8b 38                    MOV EDI, DWORD PTR [EAX]
0049ac88  85 ff                    TEST EDI, EDI
0049ac8a  0f 84 ae 00 00 00        JE 0X49AD3E
0049ac90  85 db                    TEST EBX, EBX
0049ac92  0f 84 a6 00 00 00        JE 0X49AD3E
0049ac98  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049ac9e  8b 11                    MOV EDX, DWORD PTR [ECX]
0049aca0  83 c0 08                 ADD EAX, 8
0049aca3  8b 28                    MOV EBP, DWORD PTR [EAX]
0049aca5  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049aca9  83 ec 08                 SUB ESP, 8
0049acac  8b f4                    MOV ESI, ESP
0049acae  89 2e                    MOV DWORD PTR [ESI], EBP
0049acb0  66 89 46 04              MOV WORD PTR [ESI + 4], AX
0049acb4  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049acba  8b f0                    MOV ESI, EAX
0049acbc  8b c3                    MOV EAX, EBX
0049acbe  99                       CDQ 
0049acbf  83 e2 07                 AND EDX, 7
0049acc2  03 c2                    ADD EAX, EDX
0049acc4  c1 f8 03                 SAR EAX, 3
0049acc7  6a 00                    PUSH 0
0049acc9  40                       INC EAX
0049acca  50                       PUSH EAX
0049accb  57                       PUSH EDI
0049accc  8d 4c 24 20              LEA ECX, [ESP + 0X20]
0049acd0  e8 5b 2c fb ff           CALL 0X44D930
0049acd5  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049acda  85 c0                    TEST EAX, EAX
0049acdc  c7 84 24 30 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X130], 0
0049ace7  74 41                    JE 0X49AD2A
0049ace9  66 81 fe e8 03           CMP SI, 0X3E8
0049acee  8b 40 08                 MOV EAX, DWORD PTR [EAX + 8]
0049acf1  73 37                    JAE 0X49AD2A
0049acf3  0f b7 ce                 MOVZX ECX, SI
0049acf6  8b 94 88 e4 4d 02 00     MOV EDX, DWORD PTR [EAX + ECX*4 + 0X24DE4]
0049acfd  85 d2                    TEST EDX, EDX
0049acff  74 29                    JE 0X49AD2A
0049ad01  6a 01                    PUSH 1
0049ad03  6a 20                    PUSH 0X20
0049ad05  8d 54 24 18              LEA EDX, [ESP + 0X18]
0049ad09  52                       PUSH EDX
0049ad0a  8d 4c 24 20              LEA ECX, [ESP + 0X20]
0049ad0e  e8 5d 2d fb ff           CALL 0X44DA70
0049ad13  8b 0d 44 c4 4f 00        MOV ECX, DWORD PTR [0X4FC444]
0049ad19  85 c9                    TEST ECX, ECX
0049ad1b  74 0d                    JE 0X49AD2A
0049ad1d  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049ad21  50                       PUSH EAX
0049ad22  6a 01                    PUSH 1
0049ad24  56                       PUSH ESI
0049ad25  e8 36 c2 ff ff           CALL 0X496F60
0049ad2a  8d 4c 24 14              LEA ECX, [ESP + 0X14]
0049ad2e  c7 84 24 30 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X130], 0XFFFFFFFF
0049ad39  e8 72 2c fb ff           CALL 0X44D9B0
0049ad3e  8b 8c 24 28 01 00 00     MOV ECX, DWORD PTR [ESP + 0X128]
0049ad45  5f                       POP EDI
0049ad46  5e                       POP ESI
0049ad47  5d                       POP EBP
0049ad48  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049ad4f  5b                       POP EBX
0049ad50  81 c4 24 01 00 00        ADD ESP, 0X124
0049ad56  c3                       RET 
