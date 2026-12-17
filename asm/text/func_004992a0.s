; FUN_004992A0 @ 0x004992a0, 282 bytes
004992a0  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
004992a6  8b 4c 24 04              MOV ECX, DWORD PTR [ESP + 4]
004992aa  6a ff                    PUSH -1
004992ac  68 6b 1c 4b 00           PUSH 0X4B1C6B
004992b1  50                       PUSH EAX
004992b2  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
004992b9  8b 41 04                 MOV EAX, DWORD PTR [ECX + 4]
004992bc  81 ec 18 01 00 00        SUB ESP, 0X118
004992c2  53                       PUSH EBX
004992c3  55                       PUSH EBP
004992c4  56                       PUSH ESI
004992c5  8b 31                    MOV ESI, DWORD PTR [ECX]
004992c7  85 f6                    TEST ESI, ESI
004992c9  57                       PUSH EDI
004992ca  0f 84 d1 00 00 00        JE 0X4993A1
004992d0  85 c0                    TEST EAX, EAX
004992d2  0f 84 c9 00 00 00        JE 0X4993A1
004992d8  99                       CDQ 
004992d9  83 e2 07                 AND EDX, 7
004992dc  03 c2                    ADD EAX, EDX
004992de  83 c1 08                 ADD ECX, 8
004992e1  8b 39                    MOV EDI, DWORD PTR [ECX]
004992e3  66 8b 59 04              MOV BX, WORD PTR [ECX + 4]
004992e7  c1 f8 03                 SAR EAX, 3
004992ea  6a 00                    PUSH 0
004992ec  40                       INC EAX
004992ed  50                       PUSH EAX
004992ee  56                       PUSH ESI
004992ef  8d 4c 24 20              LEA ECX, [ESP + 0X20]
004992f3  e8 38 46 fb ff           CALL 0X44D930
004992f8  6a 01                    PUSH 1
004992fa  6a 08                    PUSH 8
004992fc  8d 44 24 1b              LEA EAX, [ESP + 0X1B]
00499300  50                       PUSH EAX
00499301  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00499305  c7 84 24 3c 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X13C], 0
00499310  e8 5b 47 fb ff           CALL 0X44DA70
00499315  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
0049931b  8b 71 08                 MOV ESI, DWORD PTR [ECX + 8]
0049931e  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00499324  8b 11                    MOV EDX, DWORD PTR [ECX]
00499326  83 ec 08                 SUB ESP, 8
00499329  8b c4                    MOV EAX, ESP
0049932b  89 38                    MOV DWORD PTR [EAX], EDI
0049932d  66 89 58 04              MOV WORD PTR [EAX + 4], BX
00499331  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00499337  66 3d e8 03              CMP AX, 0X3E8
0049933b  73 50                    JAE 0X49938D
0049933d  0f b7 f8                 MOVZX EDI, AX
00499340  8b 84 be e4 4d 02 00     MOV EAX, DWORD PTR [ESI + EDI*4 + 0X24DE4]
00499347  85 c0                    TEST EAX, EAX
00499349  74 42                    JE 0X49938D
0049934b  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00499350  8b 08                    MOV ECX, DWORD PTR [EAX]
00499352  85 c9                    TEST ECX, ECX
00499354  8b 68 04                 MOV EBP, DWORD PTR [EAX + 4]
00499357  8b b4 be 84 5d 02 00     MOV ESI, DWORD PTR [ESI + EDI*4 + 0X25D84]
0049935e  0f b6 44 24 13           MOVZX EAX, BYTE PTR [ESP + 0X13]
00499363  8b 9e 30 30 00 00        MOV EBX, DWORD PTR [ESI + 0X3030]
00499369  89 86 30 30 00 00        MOV DWORD PTR [ESI + 0X3030], EAX
0049936f  74 08                    JE 0X499379
00499371  53                       PUSH EBX
00499372  50                       PUSH EAX
00499373  57                       PUSH EDI
00499374  e8 77 4f fd ff           CALL 0X46E2F0
00499379  85 ed                    TEST EBP, EBP
0049937b  74 10                    JE 0X49938D
0049937d  8b 8e 30 30 00 00        MOV ECX, DWORD PTR [ESI + 0X3030]
00499383  53                       PUSH EBX
00499384  51                       PUSH ECX
00499385  57                       PUSH EDI
00499386  8b cd                    MOV ECX, EBP
00499388  e8 63 22 fd ff           CALL 0X46B5F0
0049938d  8d 4c 24 14              LEA ECX, [ESP + 0X14]
00499391  c7 84 24 30 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X130], 0XFFFFFFFF
0049939c  e8 0f 46 fb ff           CALL 0X44D9B0
004993a1  8b 8c 24 28 01 00 00     MOV ECX, DWORD PTR [ESP + 0X128]
004993a8  5f                       POP EDI
004993a9  5e                       POP ESI
004993aa  5d                       POP EBP
004993ab  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
004993b2  5b                       POP EBX
004993b3  81 c4 24 01 00 00        ADD ESP, 0X124
004993b9  c3                       RET 
