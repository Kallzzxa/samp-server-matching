; FUN_00499F70 @ 0x00499f70, 319 bytes
00499f70  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00499f76  6a ff                    PUSH -1
00499f78  68 6b 1c 4b 00           PUSH 0X4B1C6B
00499f7d  50                       PUSH EAX
00499f7e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
00499f82  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00499f89  81 ec 1c 01 00 00        SUB ESP, 0X11C
00499f8f  53                       PUSH EBX
00499f90  8b 58 04                 MOV EBX, DWORD PTR [EAX + 4]
00499f93  55                       PUSH EBP
00499f94  56                       PUSH ESI
00499f95  8b 30                    MOV ESI, DWORD PTR [EAX]
00499f97  85 f6                    TEST ESI, ESI
00499f99  57                       PUSH EDI
00499f9a  0f 84 f6 00 00 00        JE 0X49A096
00499fa0  85 db                    TEST EBX, EBX
00499fa2  0f 84 ee 00 00 00        JE 0X49A096
00499fa8  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00499fae  8b 11                    MOV EDX, DWORD PTR [ECX]
00499fb0  83 c0 08                 ADD EAX, 8
00499fb3  8b 28                    MOV EBP, DWORD PTR [EAX]
00499fb5  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
00499fb9  83 ec 08                 SUB ESP, 8
00499fbc  8b fc                    MOV EDI, ESP
00499fbe  89 2f                    MOV DWORD PTR [EDI], EBP
00499fc0  66 89 47 04              MOV WORD PTR [EDI + 4], AX
00499fc4  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00499fca  8b f8                    MOV EDI, EAX
00499fcc  8b c3                    MOV EAX, EBX
00499fce  99                       CDQ 
00499fcf  83 e2 07                 AND EDX, 7
00499fd2  03 c2                    ADD EAX, EDX
00499fd4  c1 f8 03                 SAR EAX, 3
00499fd7  6a 00                    PUSH 0
00499fd9  40                       INC EAX
00499fda  50                       PUSH EAX
00499fdb  56                       PUSH ESI
00499fdc  8d 4c 24 24              LEA ECX, [ESP + 0X24]
00499fe0  e8 4b 39 fb ff           CALL 0X44D930
00499fe5  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00499feb  8b 71 08                 MOV ESI, DWORD PTR [ECX + 8]
00499fee  85 f6                    TEST ESI, ESI
00499ff0  c7 84 24 34 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X134], 0
00499ffb  0f 84 81 00 00 00        JE 0X49A082
0049a001  66 81 ff e8 03           CMP DI, 0X3E8
0049a006  73 7a                    JAE 0X49A082
0049a008  0f b7 ff                 MOVZX EDI, DI
0049a00b  8b 84 be e4 4d 02 00     MOV EAX, DWORD PTR [ESI + EDI*4 + 0X24DE4]
0049a012  85 c0                    TEST EAX, EAX
0049a014  74 6c                    JE 0X49A082
0049a016  6a 01                    PUSH 1
0049a018  6a 10                    PUSH 0X10
0049a01a  8d 54 24 1c              LEA EDX, [ESP + 0X1C]
0049a01e  52                       PUSH EDX
0049a01f  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049a023  e8 48 3a fb ff           CALL 0X44DA70
0049a028  8b 44 24 14              MOV EAX, DWORD PTR [ESP + 0X14]
0049a02c  50                       PUSH EAX
0049a02d  8b ce                    MOV ECX, ESI
0049a02f  e8 6c 9d fc ff           CALL 0X463DA0
0049a034  85 c0                    TEST EAX, EAX
0049a036  74 4a                    JE 0X49A082
0049a038  6a 01                    PUSH 1
0049a03a  6a 08                    PUSH 8
0049a03c  8d 4c 24 1b              LEA ECX, [ESP + 0X1B]
0049a040  51                       PUSH ECX
0049a041  8d 4c 24 24              LEA ECX, [ESP + 0X24]
0049a045  e8 26 3a fb ff           CALL 0X44DA70
0049a04a  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049a04f  8b 48 04                 MOV ECX, DWORD PTR [EAX + 4]
0049a052  85 c9                    TEST ECX, ECX
0049a054  8b 30                    MOV ESI, DWORD PTR [EAX]
0049a056  74 12                    JE 0X49A06A
0049a058  0f b6 54 24 13           MOVZX EDX, BYTE PTR [ESP + 0X13]
0049a05d  0f b7 44 24 14           MOVZX EAX, WORD PTR [ESP + 0X14]
0049a062  52                       PUSH EDX
0049a063  50                       PUSH EAX
0049a064  57                       PUSH EDI
0049a065  e8 26 23 fd ff           CALL 0X46C390
0049a06a  85 f6                    TEST ESI, ESI
0049a06c  74 14                    JE 0X49A082
0049a06e  0f b6 4c 24 13           MOVZX ECX, BYTE PTR [ESP + 0X13]
0049a073  0f b7 54 24 14           MOVZX EDX, WORD PTR [ESP + 0X14]
0049a078  51                       PUSH ECX
0049a079  52                       PUSH EDX
0049a07a  57                       PUSH EDI
0049a07b  8b ce                    MOV ECX, ESI
0049a07d  e8 ae 4e fd ff           CALL 0X46EF30
0049a082  8d 4c 24 18              LEA ECX, [ESP + 0X18]
0049a086  c7 84 24 34 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X134], 0XFFFFFFFF
0049a091  e8 1a 39 fb ff           CALL 0X44D9B0
0049a096  8b 8c 24 2c 01 00 00     MOV ECX, DWORD PTR [ESP + 0X12C]
0049a09d  5f                       POP EDI
0049a09e  5e                       POP ESI
0049a09f  5d                       POP EBP
0049a0a0  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049a0a7  5b                       POP EBX
0049a0a8  81 c4 28 01 00 00        ADD ESP, 0X128
0049a0ae  c3                       RET 
