; FUN_0049AD60 @ 0x0049ad60, 247 bytes
0049ad60  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
0049ad66  6a ff                    PUSH -1
0049ad68  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049ad6d  50                       PUSH EAX
0049ad6e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049ad72  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
0049ad79  81 ec 18 01 00 00        SUB ESP, 0X118
0049ad7f  53                       PUSH EBX
0049ad80  8b 58 04                 MOV EBX, DWORD PTR [EAX + 4]
0049ad83  55                       PUSH EBP
0049ad84  56                       PUSH ESI
0049ad85  57                       PUSH EDI
0049ad86  8b 38                    MOV EDI, DWORD PTR [EAX]
0049ad88  85 ff                    TEST EDI, EDI
0049ad8a  0f 84 ae 00 00 00        JE 0X49AE3E
0049ad90  85 db                    TEST EBX, EBX
0049ad92  0f 84 a6 00 00 00        JE 0X49AE3E
0049ad98  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049ad9e  8b 11                    MOV EDX, DWORD PTR [ECX]
0049ada0  83 c0 08                 ADD EAX, 8
0049ada3  8b 28                    MOV EBP, DWORD PTR [EAX]
0049ada5  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049ada9  83 ec 08                 SUB ESP, 8
0049adac  8b f4                    MOV ESI, ESP
0049adae  89 2e                    MOV DWORD PTR [ESI], EBP
0049adb0  66 89 46 04              MOV WORD PTR [ESI + 4], AX
0049adb4  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049adba  8b f0                    MOV ESI, EAX
0049adbc  8b c3                    MOV EAX, EBX
0049adbe  99                       CDQ 
0049adbf  83 e2 07                 AND EDX, 7
0049adc2  03 c2                    ADD EAX, EDX
0049adc4  c1 f8 03                 SAR EAX, 3
0049adc7  6a 00                    PUSH 0
0049adc9  40                       INC EAX
0049adca  50                       PUSH EAX
0049adcb  57                       PUSH EDI
0049adcc  8d 4c 24 20              LEA ECX, [ESP + 0X20]
0049add0  e8 5b 2b fb ff           CALL 0X44D930
0049add5  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049adda  85 c0                    TEST EAX, EAX
0049addc  c7 84 24 30 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X130], 0
0049ade7  74 41                    JE 0X49AE2A
0049ade9  66 81 fe e8 03           CMP SI, 0X3E8
0049adee  8b 40 08                 MOV EAX, DWORD PTR [EAX + 8]
0049adf1  73 37                    JAE 0X49AE2A
0049adf3  0f b7 ce                 MOVZX ECX, SI
0049adf6  8b 94 88 e4 4d 02 00     MOV EDX, DWORD PTR [EAX + ECX*4 + 0X24DE4]
0049adfd  85 d2                    TEST EDX, EDX
0049adff  74 29                    JE 0X49AE2A
0049ae01  6a 01                    PUSH 1
0049ae03  6a 20                    PUSH 0X20
0049ae05  8d 54 24 18              LEA EDX, [ESP + 0X18]
0049ae09  52                       PUSH EDX
0049ae0a  8d 4c 24 20              LEA ECX, [ESP + 0X20]
0049ae0e  e8 5d 2c fb ff           CALL 0X44DA70
0049ae13  8b 0d 44 c4 4f 00        MOV ECX, DWORD PTR [0X4FC444]
0049ae19  85 c9                    TEST ECX, ECX
0049ae1b  74 0d                    JE 0X49AE2A
0049ae1d  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049ae21  50                       PUSH EAX
0049ae22  6a 02                    PUSH 2
0049ae24  56                       PUSH ESI
0049ae25  e8 36 c1 ff ff           CALL 0X496F60
0049ae2a  8d 4c 24 14              LEA ECX, [ESP + 0X14]
0049ae2e  c7 84 24 30 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X130], 0XFFFFFFFF
0049ae39  e8 72 2b fb ff           CALL 0X44D9B0
0049ae3e  8b 8c 24 28 01 00 00     MOV ECX, DWORD PTR [ESP + 0X128]
0049ae45  5f                       POP EDI
0049ae46  5e                       POP ESI
0049ae47  5d                       POP EBP
0049ae48  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049ae4f  5b                       POP EBX
0049ae50  81 c4 24 01 00 00        ADD ESP, 0X124
0049ae56  c3                       RET 
