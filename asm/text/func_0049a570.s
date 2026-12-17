; FUN_0049A570 @ 0x0049a570, 581 bytes
0049a570  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
0049a576  6a ff                    PUSH -1
0049a578  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049a57d  50                       PUSH EAX
0049a57e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049a582  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
0049a589  81 ec 3c 01 00 00        SUB ESP, 0X13C
0049a58f  53                       PUSH EBX
0049a590  55                       PUSH EBP
0049a591  8b 68 04                 MOV EBP, DWORD PTR [EAX + 4]
0049a594  56                       PUSH ESI
0049a595  8b 30                    MOV ESI, DWORD PTR [EAX]
0049a597  85 f6                    TEST ESI, ESI
0049a599  57                       PUSH EDI
0049a59a  0f 84 fc 01 00 00        JE 0X49A79C
0049a5a0  85 ed                    TEST EBP, EBP
0049a5a2  0f 84 f4 01 00 00        JE 0X49A79C
0049a5a8  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049a5ae  8b 11                    MOV EDX, DWORD PTR [ECX]
0049a5b0  83 c0 08                 ADD EAX, 8
0049a5b3  8b 18                    MOV EBX, DWORD PTR [EAX]
0049a5b5  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049a5b9  83 ec 08                 SUB ESP, 8
0049a5bc  8b fc                    MOV EDI, ESP
0049a5be  89 1f                    MOV DWORD PTR [EDI], EBX
0049a5c0  66 89 47 04              MOV WORD PTR [EDI + 4], AX
0049a5c4  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049a5ca  8b f8                    MOV EDI, EAX
0049a5cc  8b c5                    MOV EAX, EBP
0049a5ce  99                       CDQ 
0049a5cf  83 e2 07                 AND EDX, 7
0049a5d2  03 c2                    ADD EAX, EDX
0049a5d4  33 db                    XOR EBX, EBX
0049a5d6  c1 f8 03                 SAR EAX, 3
0049a5d9  53                       PUSH EBX
0049a5da  40                       INC EAX
0049a5db  50                       PUSH EAX
0049a5dc  56                       PUSH ESI
0049a5dd  8d 4c 24 44              LEA ECX, [ESP + 0X44]
0049a5e1  e8 4a 33 fb ff           CALL 0X44D930
0049a5e6  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049a5eb  3b c3                    CMP EAX, EBX
0049a5ed  89 9c 24 54 01 00 00     MOV DWORD PTR [ESP + 0X154], EBX
0049a5f4  0f 84 8e 01 00 00        JE 0X49A788
0049a5fa  8b 48 5e                 MOV ECX, DWORD PTR [EAX + 0X5E]
0049a5fd  83 f9 01                 CMP ECX, 1
0049a600  0f 85 82 01 00 00        JNE 0X49A788
0049a606  8b 70 08                 MOV ESI, DWORD PTR [EAX + 8]
0049a609  57                       PUSH EDI
0049a60a  8b ce                    MOV ECX, ESI
0049a60c  e8 8f 97 fc ff           CALL 0X463DA0
0049a611  85 c0                    TEST EAX, EAX
0049a613  0f 84 6f 01 00 00        JE 0X49A788
0049a619  57                       PUSH EDI
0049a61a  8b ce                    MOV ECX, ESI
0049a61c  e8 5f 97 fc ff           CALL 0X463D80
0049a621  3b c3                    CMP EAX, EBX
0049a623  0f 84 5f 01 00 00        JE 0X49A788
0049a629  39 98 3d 2d 00 00        CMP DWORD PTR [EAX + 0X2D3D], EBX
0049a62f  0f 84 53 01 00 00        JE 0X49A788
0049a635  8d 4c 24 13              LEA ECX, [ESP + 0X13]
0049a639  51                       PUSH ECX
0049a63a  8d 4c 24 3c              LEA ECX, [ESP + 0X3C]
0049a63e  88 5c 24 17              MOV BYTE PTR [ESP + 0X17], BL
0049a642  e8 f9 31 fb ff           CALL 0X44D840
0049a647  8a 44 24 13              MOV AL, BYTE PTR [ESP + 0X13]
0049a64b  84 c0                    TEST AL, AL
0049a64d  74 05                    JE 0X49A654
0049a64f  bb 01 00 00 00           MOV EBX, 1
0049a654  6a 01                    PUSH 1
0049a656  6a 10                    PUSH 0X10
0049a658  8d 54 24 1c              LEA EDX, [ESP + 0X1C]
0049a65c  52                       PUSH EDX
0049a65d  8d 4c 24 44              LEA ECX, [ESP + 0X44]
0049a661  e8 0a 34 fb ff           CALL 0X44DA70
0049a666  6a 01                    PUSH 1
0049a668  6a 20                    PUSH 0X20
0049a66a  8d 44 24 30              LEA EAX, [ESP + 0X30]
0049a66e  50                       PUSH EAX
0049a66f  8d 4c 24 44              LEA ECX, [ESP + 0X44]
0049a673  e8 f8 33 fb ff           CALL 0X44DA70
0049a678  6a 01                    PUSH 1
0049a67a  6a 20                    PUSH 0X20
0049a67c  8d 4c 24 28              LEA ECX, [ESP + 0X28]
0049a680  51                       PUSH ECX
0049a681  8d 4c 24 44              LEA ECX, [ESP + 0X44]
0049a685  e8 e6 33 fb ff           CALL 0X44DA70
0049a68a  6a 01                    PUSH 1
0049a68c  6a 20                    PUSH 0X20
0049a68e  8d 54 24 24              LEA EDX, [ESP + 0X24]
0049a692  52                       PUSH EDX
0049a693  8d 4c 24 44              LEA ECX, [ESP + 0X44]
0049a697  e8 d4 33 fb ff           CALL 0X44DA70
0049a69c  6a 01                    PUSH 1
0049a69e  6a 20                    PUSH 0X20
0049a6a0  8d 44 24 20              LEA EAX, [ESP + 0X20]
0049a6a4  50                       PUSH EAX
0049a6a5  8d 4c 24 44              LEA ECX, [ESP + 0X44]
0049a6a9  e8 c2 33 fb ff           CALL 0X44DA70
0049a6ae  6a 01                    PUSH 1
0049a6b0  6a 20                    PUSH 0X20
0049a6b2  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
0049a6b6  51                       PUSH ECX
0049a6b7  8d 4c 24 44              LEA ECX, [ESP + 0X44]
0049a6bb  e8 b0 33 fb ff           CALL 0X44DA70
0049a6c0  6a 01                    PUSH 1
0049a6c2  6a 20                    PUSH 0X20
0049a6c4  8d 54 24 34              LEA EDX, [ESP + 0X34]
0049a6c8  52                       PUSH EDX
0049a6c9  8d 4c 24 44              LEA ECX, [ESP + 0X44]
0049a6cd  e8 9e 33 fb ff           CALL 0X44DA70
0049a6d2  6a 01                    PUSH 1
0049a6d4  6a 20                    PUSH 0X20
0049a6d6  8d 44 24 38              LEA EAX, [ESP + 0X38]
0049a6da  50                       PUSH EAX
0049a6db  8d 4c 24 44              LEA ECX, [ESP + 0X44]
0049a6df  e8 8c 33 fb ff           CALL 0X44DA70
0049a6e4  85 db                    TEST EBX, EBX
0049a6e6  8b 6c 24 14              MOV EBP, DWORD PTR [ESP + 0X14]
0049a6ea  8b 35 38 c4 4f 00        MOV ESI, DWORD PTR [0X4FC438]
0049a6f0  8b 4e 14                 MOV ECX, DWORD PTR [ESI + 0X14]
0049a6f3  55                       PUSH EBP
0049a6f4  74 0f                    JE 0X49A705
0049a6f6  57                       PUSH EDI
0049a6f7  e8 34 57 fd ff           CALL 0X46FE30
0049a6fc  85 c0                    TEST EAX, EAX
0049a6fe  75 0e                    JNE 0X49A70E
0049a700  e9 83 00 00 00           JMP 0X49A788
0049a705  e8 d6 ab fc ff           CALL 0X4652E0
0049a70a  85 c0                    TEST EAX, EAX
0049a70c  74 7a                    JE 0X49A788
0049a70e  8b 0e                    MOV ECX, DWORD PTR [ESI]
0049a710  89 4c 24 34              MOV DWORD PTR [ESP + 0X34], ECX
0049a714  8b 4e 04                 MOV ECX, DWORD PTR [ESI + 4]
0049a717  85 c9                    TEST ECX, ECX
0049a719  74 6d                    JE 0X49A788
0049a71b  8b 54 24 30              MOV EDX, DWORD PTR [ESP + 0X30]
0049a71f  8b 44 24 2c              MOV EAX, DWORD PTR [ESP + 0X2C]
0049a723  52                       PUSH EDX
0049a724  8b 54 24 28              MOV EDX, DWORD PTR [ESP + 0X28]
0049a728  50                       PUSH EAX
0049a729  8b 44 24 20              MOV EAX, DWORD PTR [ESP + 0X20]
0049a72d  52                       PUSH EDX
0049a72e  8b 54 24 28              MOV EDX, DWORD PTR [ESP + 0X28]
0049a732  50                       PUSH EAX
0049a733  8b 44 24 30              MOV EAX, DWORD PTR [ESP + 0X30]
0049a737  52                       PUSH EDX
0049a738  8b 54 24 3c              MOV EDX, DWORD PTR [ESP + 0X3C]
0049a73c  50                       PUSH EAX
0049a73d  52                       PUSH EDX
0049a73e  0f b7 c5                 MOVZX EAX, BP
0049a741  50                       PUSH EAX
0049a742  0f b7 f7                 MOVZX ESI, DI
0049a745  53                       PUSH EBX
0049a746  56                       PUSH ESI
0049a747  e8 d4 22 fd ff           CALL 0X46CA20
0049a74c  85 c0                    TEST EAX, EAX
0049a74e  75 38                    JNE 0X49A788
0049a750  8b 4c 24 34              MOV ECX, DWORD PTR [ESP + 0X34]
0049a754  85 c9                    TEST ECX, ECX
0049a756  74 30                    JE 0X49A788
0049a758  8b 54 24 30              MOV EDX, DWORD PTR [ESP + 0X30]
0049a75c  8b 44 24 2c              MOV EAX, DWORD PTR [ESP + 0X2C]
0049a760  52                       PUSH EDX
0049a761  8b 54 24 28              MOV EDX, DWORD PTR [ESP + 0X28]
0049a765  50                       PUSH EAX
0049a766  8b 44 24 20              MOV EAX, DWORD PTR [ESP + 0X20]
0049a76a  52                       PUSH EDX
0049a76b  8b 54 24 28              MOV EDX, DWORD PTR [ESP + 0X28]
0049a76f  50                       PUSH EAX
0049a770  8b 44 24 30              MOV EAX, DWORD PTR [ESP + 0X30]
0049a774  52                       PUSH EDX
0049a775  8b 54 24 3c              MOV EDX, DWORD PTR [ESP + 0X3C]
0049a779  50                       PUSH EAX
0049a77a  0f b7 44 24 2c           MOVZX EAX, WORD PTR [ESP + 0X2C]
0049a77f  52                       PUSH EDX
0049a780  50                       PUSH EAX
0049a781  53                       PUSH EBX
0049a782  56                       PUSH ESI
0049a783  e8 a8 4c fd ff           CALL 0X46F430
0049a788  8d 4c 24 38              LEA ECX, [ESP + 0X38]
0049a78c  c7 84 24 54 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X154], 0XFFFFFFFF
0049a797  e8 14 32 fb ff           CALL 0X44D9B0
0049a79c  8b 8c 24 4c 01 00 00     MOV ECX, DWORD PTR [ESP + 0X14C]
0049a7a3  5f                       POP EDI
0049a7a4  5e                       POP ESI
0049a7a5  5d                       POP EBP
0049a7a6  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049a7ad  5b                       POP EBX
0049a7ae  81 c4 48 01 00 00        ADD ESP, 0X148
0049a7b4  c3                       RET 
