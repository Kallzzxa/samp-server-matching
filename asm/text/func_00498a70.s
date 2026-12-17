; FUN_00498A70 @ 0x00498a70, 371 bytes
00498a70  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00498a76  8b 4c 24 04              MOV ECX, DWORD PTR [ESP + 4]
00498a7a  6a ff                    PUSH -1
00498a7c  68 6b 1c 4b 00           PUSH 0X4B1C6B
00498a81  50                       PUSH EAX
00498a82  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00498a89  8b 41 04                 MOV EAX, DWORD PTR [ECX + 4]
00498a8c  81 ec 28 01 00 00        SUB ESP, 0X128
00498a92  53                       PUSH EBX
00498a93  56                       PUSH ESI
00498a94  8b 31                    MOV ESI, DWORD PTR [ECX]
00498a96  85 f6                    TEST ESI, ESI
00498a98  57                       PUSH EDI
00498a99  0f 84 2c 01 00 00        JE 0X498BCB
00498a9f  85 c0                    TEST EAX, EAX
00498aa1  0f 84 24 01 00 00        JE 0X498BCB
00498aa7  99                       CDQ 
00498aa8  83 e2 07                 AND EDX, 7
00498aab  03 c2                    ADD EAX, EDX
00498aad  83 c1 08                 ADD ECX, 8
00498ab0  8b 39                    MOV EDI, DWORD PTR [ECX]
00498ab2  66 8b 59 04              MOV BX, WORD PTR [ECX + 4]
00498ab6  c1 f8 03                 SAR EAX, 3
00498ab9  6a 00                    PUSH 0
00498abb  40                       INC EAX
00498abc  50                       PUSH EAX
00498abd  56                       PUSH ESI
00498abe  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
00498ac2  e8 69 4e fb ff           CALL 0X44D930
00498ac7  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00498acc  8b 40 5e                 MOV EAX, DWORD PTR [EAX + 0X5E]
00498acf  83 f8 01                 CMP EAX, 1
00498ad2  c7 84 24 3c 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X13C], 0
00498add  0f 85 d4 00 00 00        JNE 0X498BB7
00498ae3  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00498ae9  8b 11                    MOV EDX, DWORD PTR [ECX]
00498aeb  83 ec 08                 SUB ESP, 8
00498aee  8b c4                    MOV EAX, ESP
00498af0  89 38                    MOV DWORD PTR [EAX], EDI
00498af2  66 89 58 04              MOV WORD PTR [EAX + 4], BX
00498af6  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00498afc  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00498b02  8b f0                    MOV ESI, EAX
00498b04  66 81 fe e8 03           CMP SI, 0X3E8
00498b09  8b 41 08                 MOV EAX, DWORD PTR [ECX + 8]
00498b0c  0f 83 a5 00 00 00        JAE 0X498BB7
00498b12  0f b7 d6                 MOVZX EDX, SI
00498b15  8b 8c 90 e4 4d 02 00     MOV ECX, DWORD PTR [EAX + EDX*4 + 0X24DE4]
00498b1c  85 c9                    TEST ECX, ECX
00498b1e  0f 84 93 00 00 00        JE 0X498BB7
00498b24  6a 01                    PUSH 1
00498b26  6a 10                    PUSH 0X10
00498b28  8d 44 24 24              LEA EAX, [ESP + 0X24]
00498b2c  50                       PUSH EAX
00498b2d  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
00498b31  e8 3a 4f fb ff           CALL 0X44DA70
00498b36  6a 01                    PUSH 1
00498b38  6a 20                    PUSH 0X20
00498b3a  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00498b3e  51                       PUSH ECX
00498b3f  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
00498b43  e8 28 4f fb ff           CALL 0X44DA70
00498b48  6a 01                    PUSH 1
00498b4a  6a 20                    PUSH 0X20
00498b4c  8d 54 24 18              LEA EDX, [ESP + 0X18]
00498b50  52                       PUSH EDX
00498b51  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
00498b55  e8 16 4f fb ff           CALL 0X44DA70
00498b5a  6a 01                    PUSH 1
00498b5c  6a 08                    PUSH 8
00498b5e  8d 44 24 14              LEA EAX, [ESP + 0X14]
00498b62  50                       PUSH EAX
00498b63  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
00498b67  e8 04 4f fb ff           CALL 0X44DA70
00498b6c  6a 01                    PUSH 1
00498b6e  6a 08                    PUSH 8
00498b70  8d 4c 24 1c              LEA ECX, [ESP + 0X1C]
00498b74  51                       PUSH ECX
00498b75  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
00498b79  e8 f2 4e fb ff           CALL 0X44DA70
00498b7e  8b 15 38 c4 4f 00        MOV EDX, DWORD PTR [0X4FC438]
00498b84  8b 44 24 1c              MOV EAX, DWORD PTR [ESP + 0X1C]
00498b88  8b 4a 0c                 MOV ECX, DWORD PTR [EDX + 0XC]
00498b8b  50                       PUSH EAX
00498b8c  e8 df e8 fc ff           CALL 0X467470
00498b91  85 c0                    TEST EAX, EAX
00498b93  74 22                    JE 0X498BB7
00498b95  66 39 70 6a              CMP WORD PTR [EAX + 0X6A], SI
00498b99  75 1c                    JNE 0X498BB7
00498b9b  8b 4c 24 14              MOV ECX, DWORD PTR [ESP + 0X14]
00498b9f  8b 54 24 0c              MOV EDX, DWORD PTR [ESP + 0XC]
00498ba3  51                       PUSH ECX
00498ba4  8b 4c 24 14              MOV ECX, DWORD PTR [ESP + 0X14]
00498ba8  52                       PUSH EDX
00498ba9  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
00498bad  51                       PUSH ECX
00498bae  52                       PUSH EDX
00498baf  56                       PUSH ESI
00498bb0  8b c8                    MOV ECX, EAX
00498bb2  e8 49 12 ff ff           CALL 0X489E00
00498bb7  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00498bbb  c7 84 24 3c 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X13C], 0XFFFFFFFF
00498bc6  e8 e5 4d fb ff           CALL 0X44D9B0
00498bcb  8b 8c 24 34 01 00 00     MOV ECX, DWORD PTR [ESP + 0X134]
00498bd2  5f                       POP EDI
00498bd3  5e                       POP ESI
00498bd4  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00498bdb  5b                       POP EBX
00498bdc  81 c4 34 01 00 00        ADD ESP, 0X134
00498be2  c3                       RET 
