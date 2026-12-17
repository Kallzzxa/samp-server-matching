; FUN_0049A9B0 @ 0x0049a9b0, 355 bytes
0049a9b0  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
0049a9b6  6a ff                    PUSH -1
0049a9b8  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049a9bd  50                       PUSH EAX
0049a9be  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049a9c2  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
0049a9c9  81 ec 18 01 00 00        SUB ESP, 0X118
0049a9cf  53                       PUSH EBX
0049a9d0  55                       PUSH EBP
0049a9d1  56                       PUSH ESI
0049a9d2  8b 30                    MOV ESI, DWORD PTR [EAX]
0049a9d4  85 f6                    TEST ESI, ESI
0049a9d6  57                       PUSH EDI
0049a9d7  8b 78 04                 MOV EDI, DWORD PTR [EAX + 4]
0049a9da  0f 84 1a 01 00 00        JE 0X49AAFA
0049a9e0  85 ff                    TEST EDI, EDI
0049a9e2  0f 84 12 01 00 00        JE 0X49AAFA
0049a9e8  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049a9ee  8b 11                    MOV EDX, DWORD PTR [ECX]
0049a9f0  83 c0 08                 ADD EAX, 8
0049a9f3  8b 28                    MOV EBP, DWORD PTR [EAX]
0049a9f5  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049a9f9  83 ec 08                 SUB ESP, 8
0049a9fc  8b dc                    MOV EBX, ESP
0049a9fe  89 2b                    MOV DWORD PTR [EBX], EBP
0049aa00  66 89 43 04              MOV WORD PTR [EBX + 4], AX
0049aa04  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049aa0a  8b e8                    MOV EBP, EAX
0049aa0c  8b c7                    MOV EAX, EDI
0049aa0e  99                       CDQ 
0049aa0f  83 e2 07                 AND EDX, 7
0049aa12  03 c2                    ADD EAX, EDX
0049aa14  c1 f8 03                 SAR EAX, 3
0049aa17  6a 00                    PUSH 0
0049aa19  40                       INC EAX
0049aa1a  50                       PUSH EAX
0049aa1b  56                       PUSH ESI
0049aa1c  8d 4c 24 20              LEA ECX, [ESP + 0X20]
0049aa20  e8 0b 2f fb ff           CALL 0X44D930
0049aa25  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049aa2a  85 c0                    TEST EAX, EAX
0049aa2c  c7 84 24 30 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X130], 0
0049aa37  0f 84 a9 00 00 00        JE 0X49AAE6
0049aa3d  8b 48 5e                 MOV ECX, DWORD PTR [EAX + 0X5E]
0049aa40  83 f9 01                 CMP ECX, 1
0049aa43  0f 85 9d 00 00 00        JNE 0X49AAE6
0049aa49  8b 40 08                 MOV EAX, DWORD PTR [EAX + 8]
0049aa4c  55                       PUSH EBP
0049aa4d  8b c8                    MOV ECX, EAX
0049aa4f  e8 4c 93 fc ff           CALL 0X463DA0
0049aa54  85 c0                    TEST EAX, EAX
0049aa56  0f 84 8a 00 00 00        JE 0X49AAE6
0049aa5c  6a 01                    PUSH 1
0049aa5e  6a 10                    PUSH 0X10
0049aa60  8d 4c 24 18              LEA ECX, [ESP + 0X18]
0049aa64  51                       PUSH ECX
0049aa65  8d 4c 24 20              LEA ECX, [ESP + 0X20]
0049aa69  32 db                    XOR BL, BL
0049aa6b  c7 44 24 1c ff ff 00 00  MOV DWORD PTR [ESP + 0X1C], 0XFFFF
0049aa73  e8 f8 2f fb ff           CALL 0X44DA70
0049aa78  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049aa7c  66 3d 00 08              CMP AX, 0X800
0049aa80  72 11                    JB 0X49AA93
0049aa82  66 3d 00 09              CMP AX, 0X900
0049aa86  73 0b                    JAE 0X49AA93
0049aa88  05 00 f8 00 00           ADD EAX, 0XF800
0049aa8d  b3 01                    MOV BL, 1
0049aa8f  89 44 24 10              MOV DWORD PTR [ESP + 0X10], EAX
0049aa93  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
0049aa99  8b 39                    MOV EDI, DWORD PTR [ECX]
0049aa9b  8b 49 04                 MOV ECX, DWORD PTR [ECX + 4]
0049aa9e  85 c9                    TEST ECX, ECX
0049aaa0  74 44                    JE 0X49AAE6
0049aaa2  84 db                    TEST BL, BL
0049aaa4  0f b7 d0                 MOVZX EDX, AX
0049aaa7  0f b7 f5                 MOVZX ESI, BP
0049aaaa  52                       PUSH EDX
0049aaab  56                       PUSH ESI
0049aaac  74 1d                    JE 0X49AACB
0049aaae  e8 ed 21 fd ff           CALL 0X46CCA0
0049aab3  85 c0                    TEST EAX, EAX
0049aab5  75 2f                    JNE 0X49AAE6
0049aab7  85 ff                    TEST EDI, EDI
0049aab9  74 2b                    JE 0X49AAE6
0049aabb  0f b7 44 24 10           MOVZX EAX, WORD PTR [ESP + 0X10]
0049aac0  50                       PUSH EAX
0049aac1  56                       PUSH ESI
0049aac2  8b cf                    MOV ECX, EDI
0049aac4  e8 17 4b fd ff           CALL 0X46F5E0
0049aac9  eb 1b                    JMP 0X49AAE6
0049aacb  e8 40 21 fd ff           CALL 0X46CC10
0049aad0  85 c0                    TEST EAX, EAX
0049aad2  75 12                    JNE 0X49AAE6
0049aad4  85 ff                    TEST EDI, EDI
0049aad6  74 0e                    JE 0X49AAE6
0049aad8  0f b7 44 24 10           MOVZX EAX, WORD PTR [ESP + 0X10]
0049aadd  50                       PUSH EAX
0049aade  56                       PUSH ESI
0049aadf  8b cf                    MOV ECX, EDI
0049aae1  e8 9a 4a fd ff           CALL 0X46F580
0049aae6  8d 4c 24 14              LEA ECX, [ESP + 0X14]
0049aaea  c7 84 24 30 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X130], 0XFFFFFFFF
0049aaf5  e8 b6 2e fb ff           CALL 0X44D9B0
0049aafa  8b 8c 24 28 01 00 00     MOV ECX, DWORD PTR [ESP + 0X128]
0049ab01  5f                       POP EDI
0049ab02  5e                       POP ESI
0049ab03  5d                       POP EBP
0049ab04  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049ab0b  5b                       POP EBX
0049ab0c  81 c4 24 01 00 00        ADD ESP, 0X124
0049ab12  c3                       RET 
