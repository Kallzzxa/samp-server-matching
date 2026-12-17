; FUN_0049AB20 @ 0x0049ab20, 314 bytes
0049ab20  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
0049ab26  6a ff                    PUSH -1
0049ab28  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049ab2d  50                       PUSH EAX
0049ab2e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049ab32  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
0049ab39  81 ec 1c 01 00 00        SUB ESP, 0X11C
0049ab3f  53                       PUSH EBX
0049ab40  55                       PUSH EBP
0049ab41  56                       PUSH ESI
0049ab42  8b 30                    MOV ESI, DWORD PTR [EAX]
0049ab44  85 f6                    TEST ESI, ESI
0049ab46  57                       PUSH EDI
0049ab47  8b 78 04                 MOV EDI, DWORD PTR [EAX + 4]
0049ab4a  0f 84 f1 00 00 00        JE 0X49AC41
0049ab50  85 ff                    TEST EDI, EDI
0049ab52  0f 84 e9 00 00 00        JE 0X49AC41
0049ab58  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049ab5e  8b 11                    MOV EDX, DWORD PTR [ECX]
0049ab60  83 c0 08                 ADD EAX, 8
0049ab63  8b 28                    MOV EBP, DWORD PTR [EAX]
0049ab65  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049ab69  83 ec 08                 SUB ESP, 8
0049ab6c  8b dc                    MOV EBX, ESP
0049ab6e  89 2b                    MOV DWORD PTR [EBX], EBP
0049ab70  66 89 43 04              MOV WORD PTR [EBX + 4], AX
0049ab74  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049ab7a  8b e8                    MOV EBP, EAX
0049ab7c  8b c7                    MOV EAX, EDI
0049ab7e  99                       CDQ 
0049ab7f  83 e2 07                 AND EDX, 7
0049ab82  03 c2                    ADD EAX, EDX
0049ab84  33 db                    XOR EBX, EBX
0049ab86  c1 f8 03                 SAR EAX, 3
0049ab89  53                       PUSH EBX
0049ab8a  40                       INC EAX
0049ab8b  50                       PUSH EAX
0049ab8c  56                       PUSH ESI
0049ab8d  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049ab91  e8 9a 2d fb ff           CALL 0X44D930
0049ab96  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049ab9b  3b c3                    CMP EAX, EBX
0049ab9d  89 9c 24 34 01 00 00     MOV DWORD PTR [ESP + 0X134], EBX
0049aba4  0f 84 83 00 00 00        JE 0X49AC2D
0049abaa  8b 48 5e                 MOV ECX, DWORD PTR [EAX + 0X5E]
0049abad  83 f9 01                 CMP ECX, 1
0049abb0  75 7b                    JNE 0X49AC2D
0049abb2  8b 40 08                 MOV EAX, DWORD PTR [EAX + 8]
0049abb5  55                       PUSH EBP
0049abb6  8b c8                    MOV ECX, EAX
0049abb8  e8 e3 91 fc ff           CALL 0X463DA0
0049abbd  85 c0                    TEST EAX, EAX
0049abbf  74 6c                    JE 0X49AC2D
0049abc1  6a 01                    PUSH 1
0049abc3  6a 08                    PUSH 8
0049abc5  8d 4c 24 1a              LEA ECX, [ESP + 0X1A]
0049abc9  51                       PUSH ECX
0049abca  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049abce  88 5c 24 1e              MOV BYTE PTR [ESP + 0X1E], BL
0049abd2  89 5c 24 20              MOV DWORD PTR [ESP + 0X20], EBX
0049abd6  88 5c 24 1f              MOV BYTE PTR [ESP + 0X1F], BL
0049abda  e8 91 2e fb ff           CALL 0X44DA70
0049abdf  6a 01                    PUSH 1
0049abe1  6a 20                    PUSH 0X20
0049abe3  8d 54 24 1c              LEA EDX, [ESP + 0X1C]
0049abe7  52                       PUSH EDX
0049abe8  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049abec  e8 7f 2e fb ff           CALL 0X44DA70
0049abf1  6a 01                    PUSH 1
0049abf3  6a 08                    PUSH 8
0049abf5  8d 44 24 1b              LEA EAX, [ESP + 0X1B]
0049abf9  50                       PUSH EAX
0049abfa  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049abfe  e8 6d 2e fb ff           CALL 0X44DA70
0049ac03  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049ac08  3b c3                    CMP EAX, EBX
0049ac0a  74 21                    JE 0X49AC2D
0049ac0c  8b 48 04                 MOV ECX, DWORD PTR [EAX + 4]
0049ac0f  3b cb                    CMP ECX, EBX
0049ac11  74 1a                    JE 0X49AC2D
0049ac13  0f b6 54 24 13           MOVZX EDX, BYTE PTR [ESP + 0X13]
0049ac18  8b 44 24 14              MOV EAX, DWORD PTR [ESP + 0X14]
0049ac1c  52                       PUSH EDX
0049ac1d  0f b6 54 24 16           MOVZX EDX, BYTE PTR [ESP + 0X16]
0049ac22  50                       PUSH EAX
0049ac23  0f b7 c5                 MOVZX EAX, BP
0049ac26  52                       PUSH EDX
0049ac27  50                       PUSH EAX
0049ac28  e8 03 21 fd ff           CALL 0X46CD30
0049ac2d  8d 4c 24 18              LEA ECX, [ESP + 0X18]
0049ac31  c7 84 24 34 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X134], 0XFFFFFFFF
0049ac3c  e8 6f 2d fb ff           CALL 0X44D9B0
0049ac41  8b 8c 24 2c 01 00 00     MOV ECX, DWORD PTR [ESP + 0X12C]
0049ac48  5f                       POP EDI
0049ac49  5e                       POP ESI
0049ac4a  5d                       POP EBP
0049ac4b  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049ac52  5b                       POP EBX
0049ac53  81 c4 28 01 00 00        ADD ESP, 0X128
0049ac59  c3                       RET 
