; FUN_00498950 @ 0x00498950, 274 bytes
00498950  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00498956  8b 4c 24 04              MOV ECX, DWORD PTR [ESP + 4]
0049895a  6a ff                    PUSH -1
0049895c  68 6b 1c 4b 00           PUSH 0X4B1C6B
00498961  50                       PUSH EAX
00498962  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00498969  8b 41 04                 MOV EAX, DWORD PTR [ECX + 4]
0049896c  81 ec 1c 01 00 00        SUB ESP, 0X11C
00498972  53                       PUSH EBX
00498973  56                       PUSH ESI
00498974  8b 31                    MOV ESI, DWORD PTR [ECX]
00498976  85 f6                    TEST ESI, ESI
00498978  57                       PUSH EDI
00498979  0f 84 cb 00 00 00        JE 0X498A4A
0049897f  85 c0                    TEST EAX, EAX
00498981  0f 84 c3 00 00 00        JE 0X498A4A
00498987  99                       CDQ 
00498988  83 e2 07                 AND EDX, 7
0049898b  03 c2                    ADD EAX, EDX
0049898d  83 c1 08                 ADD ECX, 8
00498990  8b 39                    MOV EDI, DWORD PTR [ECX]
00498992  66 8b 59 04              MOV BX, WORD PTR [ECX + 4]
00498996  c1 f8 03                 SAR EAX, 3
00498999  6a 00                    PUSH 0
0049899b  40                       INC EAX
0049899c  50                       PUSH EAX
0049899d  56                       PUSH ESI
0049899e  8d 4c 24 20              LEA ECX, [ESP + 0X20]
004989a2  e8 89 4f fb ff           CALL 0X44D930
004989a7  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
004989ac  8b 40 5e                 MOV EAX, DWORD PTR [EAX + 0X5E]
004989af  83 f8 01                 CMP EAX, 1
004989b2  c7 84 24 30 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X130], 0
004989bd  75 77                    JNE 0X498A36
004989bf  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
004989c5  8b 11                    MOV EDX, DWORD PTR [ECX]
004989c7  83 ec 08                 SUB ESP, 8
004989ca  8b c4                    MOV EAX, ESP
004989cc  89 38                    MOV DWORD PTR [EAX], EDI
004989ce  66 89 58 04              MOV WORD PTR [EAX + 4], BX
004989d2  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
004989d8  66 3d e8 03              CMP AX, 0X3E8
004989dc  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
004989e2  8b 49 08                 MOV ECX, DWORD PTR [ECX + 8]
004989e5  73 4f                    JAE 0X498A36
004989e7  0f b7 d0                 MOVZX EDX, AX
004989ea  8b b4 91 e4 4d 02 00     MOV ESI, DWORD PTR [ECX + EDX*4 + 0X24DE4]
004989f1  85 f6                    TEST ESI, ESI
004989f3  74 41                    JE 0X498A36
004989f5  50                       PUSH EAX
004989f6  e8 85 b3 fc ff           CALL 0X463D80
004989fb  6a 01                    PUSH 1
004989fd  8b f0                    MOV ESI, EAX
004989ff  6a 08                    PUSH 8
00498a01  8d 44 24 14              LEA EAX, [ESP + 0X14]
00498a05  50                       PUSH EAX
00498a06  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00498a0a  e8 61 50 fb ff           CALL 0X44DA70
00498a0f  6a 01                    PUSH 1
00498a11  6a 10                    PUSH 0X10
00498a13  8d 4c 24 18              LEA ECX, [ESP + 0X18]
00498a17  51                       PUSH ECX
00498a18  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00498a1c  e8 4f 50 fb ff           CALL 0X44DA70
00498a21  85 f6                    TEST ESI, ESI
00498a23  74 11                    JE 0X498A36
00498a25  8b 54 24 10              MOV EDX, DWORD PTR [ESP + 0X10]
00498a29  8b 44 24 0c              MOV EAX, DWORD PTR [ESP + 0XC]
00498a2d  52                       PUSH EDX
00498a2e  50                       PUSH EAX
00498a2f  8b ce                    MOV ECX, ESI
00498a31  e8 ea c5 fe ff           CALL 0X485020
00498a36  8d 4c 24 14              LEA ECX, [ESP + 0X14]
00498a3a  c7 84 24 30 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X130], 0XFFFFFFFF
00498a45  e8 66 4f fb ff           CALL 0X44D9B0
00498a4a  8b 8c 24 28 01 00 00     MOV ECX, DWORD PTR [ESP + 0X128]
00498a51  5f                       POP EDI
00498a52  5e                       POP ESI
00498a53  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00498a5a  5b                       POP EBX
00498a5b  81 c4 28 01 00 00        ADD ESP, 0X128
00498a61  c3                       RET 
