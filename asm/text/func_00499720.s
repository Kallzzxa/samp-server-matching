; FUN_00499720 @ 0x00499720, 349 bytes
00499720  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00499726  6a ff                    PUSH -1
00499728  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049972d  50                       PUSH EAX
0049972e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
00499732  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00499739  81 ec 20 01 00 00        SUB ESP, 0X120
0049973f  53                       PUSH EBX
00499740  8b 58 04                 MOV EBX, DWORD PTR [EAX + 4]
00499743  55                       PUSH EBP
00499744  56                       PUSH ESI
00499745  8b 30                    MOV ESI, DWORD PTR [EAX]
00499747  85 f6                    TEST ESI, ESI
00499749  57                       PUSH EDI
0049974a  0f 84 14 01 00 00        JE 0X499864
00499750  85 db                    TEST EBX, EBX
00499752  0f 84 0c 01 00 00        JE 0X499864
00499758  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
0049975e  8b 49 40                 MOV ECX, DWORD PTR [ECX + 0X40]
00499761  8b 11                    MOV EDX, DWORD PTR [ECX]
00499763  83 c0 08                 ADD EAX, 8
00499766  8b 28                    MOV EBP, DWORD PTR [EAX]
00499768  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049976c  83 ec 08                 SUB ESP, 8
0049976f  8b fc                    MOV EDI, ESP
00499771  89 2f                    MOV DWORD PTR [EDI], EBP
00499773  66 89 47 04              MOV WORD PTR [EDI + 4], AX
00499777  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049977d  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00499783  8b 49 08                 MOV ECX, DWORD PTR [ECX + 8]
00499786  85 c9                    TEST ECX, ECX
00499788  0f 84 d6 00 00 00        JE 0X499864
0049978e  66 3d e8 03              CMP AX, 0X3E8
00499792  0f 83 cc 00 00 00        JAE 0X499864
00499798  0f b7 f8                 MOVZX EDI, AX
0049979b  8b 94 b9 e4 4d 02 00     MOV EDX, DWORD PTR [ECX + EDI*4 + 0X24DE4]
004997a2  85 d2                    TEST EDX, EDX
004997a4  0f 84 ba 00 00 00        JE 0X499864
004997aa  50                       PUSH EAX
004997ab  e8 d0 a5 fc ff           CALL 0X463D80
004997b0  85 c0                    TEST EAX, EAX
004997b2  0f 84 ac 00 00 00        JE 0X499864
004997b8  8b c3                    MOV EAX, EBX
004997ba  99                       CDQ 
004997bb  83 e2 07                 AND EDX, 7
004997be  03 c2                    ADD EAX, EDX
004997c0  c1 f8 03                 SAR EAX, 3
004997c3  6a 00                    PUSH 0
004997c5  40                       INC EAX
004997c6  50                       PUSH EAX
004997c7  56                       PUSH ESI
004997c8  8d 4c 24 28              LEA ECX, [ESP + 0X28]
004997cc  e8 5f 41 fb ff           CALL 0X44D930
004997d1  6a 01                    PUSH 1
004997d3  6a 20                    PUSH 0X20
004997d5  8d 54 24 18              LEA EDX, [ESP + 0X18]
004997d9  52                       PUSH EDX
004997da  8d 4c 24 28              LEA ECX, [ESP + 0X28]
004997de  c7 84 24 44 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X144], 0
004997e9  e8 82 42 fb ff           CALL 0X44DA70
004997ee  6a 01                    PUSH 1
004997f0  6a 20                    PUSH 0X20
004997f2  8d 44 24 1c              LEA EAX, [ESP + 0X1C]
004997f6  50                       PUSH EAX
004997f7  8d 4c 24 28              LEA ECX, [ESP + 0X28]
004997fb  e8 70 42 fb ff           CALL 0X44DA70
00499800  6a 01                    PUSH 1
00499802  6a 20                    PUSH 0X20
00499804  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00499808  51                       PUSH ECX
00499809  8d 4c 24 28              LEA ECX, [ESP + 0X28]
0049980d  e8 5e 42 fb ff           CALL 0X44DA70
00499812  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00499817  8b 08                    MOV ECX, DWORD PTR [EAX]
00499819  85 c9                    TEST ECX, ECX
0049981b  8b 70 04                 MOV ESI, DWORD PTR [EAX + 4]
0049981e  74 15                    JE 0X499835
00499820  8b 54 24 18              MOV EDX, DWORD PTR [ESP + 0X18]
00499824  8b 44 24 14              MOV EAX, DWORD PTR [ESP + 0X14]
00499828  52                       PUSH EDX
00499829  8b 54 24 14              MOV EDX, DWORD PTR [ESP + 0X14]
0049982d  50                       PUSH EAX
0049982e  52                       PUSH EDX
0049982f  57                       PUSH EDI
00499830  e8 6b 5a fd ff           CALL 0X46F2A0
00499835  85 f6                    TEST ESI, ESI
00499837  74 17                    JE 0X499850
00499839  8b 44 24 18              MOV EAX, DWORD PTR [ESP + 0X18]
0049983d  8b 4c 24 14              MOV ECX, DWORD PTR [ESP + 0X14]
00499841  8b 54 24 10              MOV EDX, DWORD PTR [ESP + 0X10]
00499845  50                       PUSH EAX
00499846  51                       PUSH ECX
00499847  52                       PUSH EDX
00499848  57                       PUSH EDI
00499849  8b ce                    MOV ECX, ESI
0049984b  e8 b0 2f fd ff           CALL 0X46C800
00499850  8d 4c 24 1c              LEA ECX, [ESP + 0X1C]
00499854  c7 84 24 38 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X138], 0XFFFFFFFF
0049985f  e8 4c 41 fb ff           CALL 0X44D9B0
00499864  8b 8c 24 30 01 00 00     MOV ECX, DWORD PTR [ESP + 0X130]
0049986b  5f                       POP EDI
0049986c  5e                       POP ESI
0049986d  5d                       POP EBP
0049986e  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00499875  5b                       POP EBX
00499876  81 c4 2c 01 00 00        ADD ESP, 0X12C
0049987c  c3                       RET 
