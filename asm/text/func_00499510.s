; FUN_00499510 @ 0x00499510, 513 bytes
00499510  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00499516  8b 4c 24 04              MOV ECX, DWORD PTR [ESP + 4]
0049951a  6a ff                    PUSH -1
0049951c  68 16 1c 4b 00           PUSH 0X4B1C16
00499521  50                       PUSH EAX
00499522  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00499529  8b 41 04                 MOV EAX, DWORD PTR [ECX + 4]
0049952c  81 ec 38 02 00 00        SUB ESP, 0X238
00499532  53                       PUSH EBX
00499533  55                       PUSH EBP
00499534  8b 29                    MOV EBP, DWORD PTR [ECX]
00499536  85 ed                    TEST EBP, EBP
00499538  56                       PUSH ESI
00499539  57                       PUSH EDI
0049953a  0f 84 b8 01 00 00        JE 0X4996F8
00499540  85 c0                    TEST EAX, EAX
00499542  0f 84 b0 01 00 00        JE 0X4996F8
00499548  99                       CDQ 
00499549  83 e2 07                 AND EDX, 7
0049954c  03 c2                    ADD EAX, EDX
0049954e  83 c1 08                 ADD ECX, 8
00499551  8b 31                    MOV ESI, DWORD PTR [ECX]
00499553  66 8b 79 04              MOV DI, WORD PTR [ECX + 4]
00499557  c1 f8 03                 SAR EAX, 3
0049955a  6a 00                    PUSH 0
0049955c  40                       INC EAX
0049955d  50                       PUSH EAX
0049955e  55                       PUSH EBP
0049955f  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
00499563  e8 c8 43 fb ff           CALL 0X44D930
00499568  8d 8c 24 34 01 00 00     LEA ECX, [ESP + 0X134]
0049956f  c7 84 24 50 02 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X250], 0
0049957a  e8 21 43 fb ff           CALL 0X44D8A0
0049957f  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00499584  8b 48 40                 MOV ECX, DWORD PTR [EAX + 0X40]
00499587  8b 11                    MOV EDX, DWORD PTR [ECX]
00499589  83 ec 08                 SUB ESP, 8
0049958c  8b c4                    MOV EAX, ESP
0049958e  89 30                    MOV DWORD PTR [EAX], ESI
00499590  c6 84 24 58 02 00 00 01  MOV BYTE PTR [ESP + 0X258], 1
00499598  66 89 78 04              MOV WORD PTR [EAX + 4], DI
0049959c  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
004995a2  6a 01                    PUSH 1
004995a4  6a 20                    PUSH 0X20
004995a6  8d 4c 24 20              LEA ECX, [ESP + 0X20]
004995aa  8b f8                    MOV EDI, EAX
004995ac  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
004995b1  8b 68 0c                 MOV EBP, DWORD PTR [EAX + 0XC]
004995b4  8b 70 08                 MOV ESI, DWORD PTR [EAX + 8]
004995b7  51                       PUSH ECX
004995b8  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
004995bc  e8 af 44 fb ff           CALL 0X44DA70
004995c1  6a 01                    PUSH 1
004995c3  6a 20                    PUSH 0X20
004995c5  8d 54 24 18              LEA EDX, [ESP + 0X18]
004995c9  52                       PUSH EDX
004995ca  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
004995ce  e8 9d 44 fb ff           CALL 0X44DA70
004995d3  6a 01                    PUSH 1
004995d5  6a 20                    PUSH 0X20
004995d7  8d 44 24 1c              LEA EAX, [ESP + 0X1C]
004995db  50                       PUSH EAX
004995dc  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
004995e0  e8 8b 44 fb ff           CALL 0X44DA70
004995e5  6a 01                    PUSH 1
004995e7  6a 20                    PUSH 0X20
004995e9  8d 4c 24 24              LEA ECX, [ESP + 0X24]
004995ed  51                       PUSH ECX
004995ee  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
004995f2  e8 79 44 fb ff           CALL 0X44DA70
004995f7  8b 15 38 c4 4f 00        MOV EDX, DWORD PTR [0X4FC438]
004995fd  83 7a 5e 01              CMP DWORD PTR [EDX + 0X5E], 1
00499601  0f 85 c9 00 00 00        JNE 0X4996D0
00499607  85 ed                    TEST EBP, EBP
00499609  0f 84 c1 00 00 00        JE 0X4996D0
0049960f  85 f6                    TEST ESI, ESI
00499611  0f 84 b9 00 00 00        JE 0X4996D0
00499617  57                       PUSH EDI
00499618  8b ce                    MOV ECX, ESI
0049961a  e8 81 a7 fc ff           CALL 0X463DA0
0049961f  85 c0                    TEST EAX, EAX
00499621  0f 84 a9 00 00 00        JE 0X4996D0
00499627  57                       PUSH EDI
00499628  8b ce                    MOV ECX, ESI
0049962a  e8 f1 ca fc ff           CALL 0X466120
0049962f  84 c0                    TEST AL, AL
00499631  0f 84 99 00 00 00        JE 0X4996D0
00499637  57                       PUSH EDI
00499638  8b ce                    MOV ECX, ESI
0049963a  e8 41 a7 fc ff           CALL 0X463D80
0049963f  8b d8                    MOV EBX, EAX
00499641  85 db                    TEST EBX, EBX
00499643  0f 84 87 00 00 00        JE 0X4996D0
00499649  8b 44 24 18              MOV EAX, DWORD PTR [ESP + 0X18]
0049964d  50                       PUSH EAX
0049964e  8b cd                    MOV ECX, EBP
00499650  e8 1b de fc ff           CALL 0X467470
00499655  8b f0                    MOV ESI, EAX
00499657  85 f6                    TEST ESI, ESI
00499659  74 75                    JE 0X4996D0
0049965b  8b 6c 24 18              MOV EBP, DWORD PTR [ESP + 0X18]
0049965f  55                       PUSH EBP
00499660  8b cb                    MOV ECX, EBX
00499662  e8 29 c5 fc ff           CALL 0X465B90
00499667  84 c0                    TEST AL, AL
00499669  74 65                    JE 0X4996D0
0049966b  66 39 ab 22 30 00 00     CMP WORD PTR [EBX + 0X3022], BP
00499672  75 5c                    JNE 0X4996D0
00499674  8b 44 24 1c              MOV EAX, DWORD PTR [ESP + 0X1C]
00499678  83 f8 02                 CMP EAX, 2
0049967b  75 0f                    JNE 0X49968C
0049967d  8b 4c 24 10              MOV ECX, DWORD PTR [ESP + 0X10]
00499681  51                       PUSH ECX
00499682  57                       PUSH EDI
00499683  8b ce                    MOV ECX, ESI
00499685  e8 36 09 ff ff           CALL 0X489FC0
0049968a  eb 44                    JMP 0X4996D0
0049968c  83 f8 01                 CMP EAX, 1
0049968f  75 0f                    JNE 0X4996A0
00499691  8b 54 24 10              MOV EDX, DWORD PTR [ESP + 0X10]
00499695  52                       PUSH EDX
00499696  57                       PUSH EDI
00499697  8b ce                    MOV ECX, ESI
00499699  e8 a2 0c ff ff           CALL 0X48A340
0049969e  eb 30                    JMP 0X4996D0
004996a0  83 f8 03                 CMP EAX, 3
004996a3  75 14                    JNE 0X4996B9
004996a5  8b 44 24 14              MOV EAX, DWORD PTR [ESP + 0X14]
004996a9  8b 4c 24 10              MOV ECX, DWORD PTR [ESP + 0X10]
004996ad  50                       PUSH EAX
004996ae  51                       PUSH ECX
004996af  57                       PUSH EDI
004996b0  8b ce                    MOV ECX, ESI
004996b2  e8 09 0e ff ff           CALL 0X48A4C0
004996b7  eb 17                    JMP 0X4996D0
004996b9  83 f8 04                 CMP EAX, 4
004996bc  75 12                    JNE 0X4996D0
004996be  8b 54 24 14              MOV EDX, DWORD PTR [ESP + 0X14]
004996c2  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
004996c6  52                       PUSH EDX
004996c7  50                       PUSH EAX
004996c8  55                       PUSH EBP
004996c9  8b cb                    MOV ECX, EBX
004996cb  e8 e0 c7 fe ff           CALL 0X485EB0
004996d0  8d 8c 24 34 01 00 00     LEA ECX, [ESP + 0X134]
004996d7  c6 84 24 50 02 00 00 00  MOV BYTE PTR [ESP + 0X250], 0
004996df  e8 cc 42 fb ff           CALL 0X44D9B0
004996e4  8d 4c 24 20              LEA ECX, [ESP + 0X20]
004996e8  c7 84 24 50 02 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X250], 0XFFFFFFFF
004996f3  e8 b8 42 fb ff           CALL 0X44D9B0
004996f8  8b 8c 24 48 02 00 00     MOV ECX, DWORD PTR [ESP + 0X248]
004996ff  5f                       POP EDI
00499700  5e                       POP ESI
00499701  5d                       POP EBP
00499702  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00499709  5b                       POP EBX
0049970a  81 c4 44 02 00 00        ADD ESP, 0X244
00499710  c3                       RET 
