; FUN_00499880 @ 0x00499880, 294 bytes
00499880  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00499886  8b 4c 24 04              MOV ECX, DWORD PTR [ESP + 4]
0049988a  6a ff                    PUSH -1
0049988c  68 6b 1c 4b 00           PUSH 0X4B1C6B
00499891  50                       PUSH EAX
00499892  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00499899  8b 41 04                 MOV EAX, DWORD PTR [ECX + 4]
0049989c  81 ec 18 01 00 00        SUB ESP, 0X118
004998a2  53                       PUSH EBX
004998a3  55                       PUSH EBP
004998a4  56                       PUSH ESI
004998a5  8b 31                    MOV ESI, DWORD PTR [ECX]
004998a7  85 f6                    TEST ESI, ESI
004998a9  57                       PUSH EDI
004998aa  0f 84 dd 00 00 00        JE 0X49998D
004998b0  85 c0                    TEST EAX, EAX
004998b2  0f 84 d5 00 00 00        JE 0X49998D
004998b8  99                       CDQ 
004998b9  83 e2 07                 AND EDX, 7
004998bc  03 c2                    ADD EAX, EDX
004998be  83 c1 08                 ADD ECX, 8
004998c1  8b 39                    MOV EDI, DWORD PTR [ECX]
004998c3  66 8b 69 04              MOV BP, WORD PTR [ECX + 4]
004998c7  c1 f8 03                 SAR EAX, 3
004998ca  6a 00                    PUSH 0
004998cc  40                       INC EAX
004998cd  50                       PUSH EAX
004998ce  56                       PUSH ESI
004998cf  8d 4c 24 20              LEA ECX, [ESP + 0X20]
004998d3  e8 58 40 fb ff           CALL 0X44D930
004998d8  6a 01                    PUSH 1
004998da  6a 10                    PUSH 0X10
004998dc  8d 44 24 18              LEA EAX, [ESP + 0X18]
004998e0  50                       PUSH EAX
004998e1  8d 4c 24 20              LEA ECX, [ESP + 0X20]
004998e5  c7 84 24 3c 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X13C], 0
004998f0  e8 7b 41 fb ff           CALL 0X44DA70
004998f5  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
004998fa  85 c0                    TEST EAX, EAX
004998fc  74 7b                    JE 0X499979
004998fe  83 78 5e 01              CMP DWORD PTR [EAX + 0X5E], 1
00499902  75 75                    JNE 0X499979
00499904  8b 70 08                 MOV ESI, DWORD PTR [EAX + 8]
00499907  85 f6                    TEST ESI, ESI
00499909  8b 58 0c                 MOV EBX, DWORD PTR [EAX + 0XC]
0049990c  74 6b                    JE 0X499979
0049990e  85 db                    TEST EBX, EBX
00499910  74 67                    JE 0X499979
00499912  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00499918  8b 11                    MOV EDX, DWORD PTR [ECX]
0049991a  83 ec 08                 SUB ESP, 8
0049991d  8b c4                    MOV EAX, ESP
0049991f  89 38                    MOV DWORD PTR [EAX], EDI
00499921  66 89 68 04              MOV WORD PTR [EAX + 4], BP
00499925  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049992b  8b f8                    MOV EDI, EAX
0049992d  57                       PUSH EDI
0049992e  8b ce                    MOV ECX, ESI
00499930  e8 6b a4 fc ff           CALL 0X463DA0
00499935  85 c0                    TEST EAX, EAX
00499937  74 40                    JE 0X499979
00499939  57                       PUSH EDI
0049993a  8b ce                    MOV ECX, ESI
0049993c  e8 3f a4 fc ff           CALL 0X463D80
00499941  8b 74 24 10              MOV ESI, DWORD PTR [ESP + 0X10]
00499945  56                       PUSH ESI
00499946  8b cb                    MOV ECX, EBX
00499948  8b e8                    MOV EBP, EAX
0049994a  e8 71 a4 fc ff           CALL 0X463DC0
0049994f  85 c0                    TEST EAX, EAX
00499951  74 26                    JE 0X499979
00499953  56                       PUSH ESI
00499954  8b cd                    MOV ECX, EBP
00499956  e8 35 c2 fc ff           CALL 0X465B90
0049995b  84 c0                    TEST AL, AL
0049995d  74 1a                    JE 0X499979
0049995f  56                       PUSH ESI
00499960  8b cb                    MOV ECX, EBX
00499962  e8 09 db fc ff           CALL 0X467470
00499967  85 c0                    TEST EAX, EAX
00499969  74 0e                    JE 0X499979
0049996b  c6 80 b4 00 00 00 01     MOV BYTE PTR [EAX + 0XB4], 1
00499972  66 89 b8 b5 00 00 00     MOV WORD PTR [EAX + 0XB5], DI
00499979  8d 4c 24 14              LEA ECX, [ESP + 0X14]
0049997d  c7 84 24 30 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X130], 0XFFFFFFFF
00499988  e8 23 40 fb ff           CALL 0X44D9B0
0049998d  8b 8c 24 28 01 00 00     MOV ECX, DWORD PTR [ESP + 0X128]
00499994  5f                       POP EDI
00499995  5e                       POP ESI
00499996  5d                       POP EBP
00499997  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049999e  5b                       POP EBX
0049999f  81 c4 24 01 00 00        ADD ESP, 0X124
004999a5  c3                       RET 
