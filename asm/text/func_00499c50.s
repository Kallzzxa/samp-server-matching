; FUN_00499C50 @ 0x00499c50, 241 bytes
00499c50  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00499c56  6a ff                    PUSH -1
00499c58  68 6b 1c 4b 00           PUSH 0X4B1C6B
00499c5d  50                       PUSH EAX
00499c5e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
00499c62  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00499c69  81 ec 18 01 00 00        SUB ESP, 0X118
00499c6f  53                       PUSH EBX
00499c70  55                       PUSH EBP
00499c71  56                       PUSH ESI
00499c72  8b 30                    MOV ESI, DWORD PTR [EAX]
00499c74  85 f6                    TEST ESI, ESI
00499c76  57                       PUSH EDI
00499c77  8b 78 04                 MOV EDI, DWORD PTR [EAX + 4]
00499c7a  0f 84 a8 00 00 00        JE 0X499D28
00499c80  85 ff                    TEST EDI, EDI
00499c82  0f 84 a0 00 00 00        JE 0X499D28
00499c88  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00499c8e  8b 11                    MOV EDX, DWORD PTR [ECX]
00499c90  83 c0 08                 ADD EAX, 8
00499c93  8b 28                    MOV EBP, DWORD PTR [EAX]
00499c95  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
00499c99  83 ec 08                 SUB ESP, 8
00499c9c  8b dc                    MOV EBX, ESP
00499c9e  89 2b                    MOV DWORD PTR [EBX], EBP
00499ca0  66 89 43 04              MOV WORD PTR [EBX + 4], AX
00499ca4  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00499caa  8b d8                    MOV EBX, EAX
00499cac  8b c7                    MOV EAX, EDI
00499cae  99                       CDQ 
00499caf  83 e2 07                 AND EDX, 7
00499cb2  03 c2                    ADD EAX, EDX
00499cb4  c1 f8 03                 SAR EAX, 3
00499cb7  6a 00                    PUSH 0
00499cb9  40                       INC EAX
00499cba  50                       PUSH EAX
00499cbb  56                       PUSH ESI
00499cbc  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00499cc0  e8 6b 3c fb ff           CALL 0X44D930
00499cc5  6a 01                    PUSH 1
00499cc7  6a 08                    PUSH 8
00499cc9  8d 4c 24 1b              LEA ECX, [ESP + 0X1B]
00499ccd  51                       PUSH ECX
00499cce  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00499cd2  c7 84 24 3c 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X13C], 0
00499cdd  e8 8e 3d fb ff           CALL 0X44DA70
00499ce2  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00499ce7  8b 08                    MOV ECX, DWORD PTR [EAX]
00499ce9  85 c9                    TEST ECX, ECX
00499ceb  8b 70 04                 MOV ESI, DWORD PTR [EAX + 4]
00499cee  74 0f                    JE 0X499CFF
00499cf0  0f b6 54 24 13           MOVZX EDX, BYTE PTR [ESP + 0X13]
00499cf5  0f b7 c3                 MOVZX EAX, BX
00499cf8  52                       PUSH EDX
00499cf9  50                       PUSH EAX
00499cfa  e8 c1 4a fd ff           CALL 0X46E7C0
00499cff  85 f6                    TEST ESI, ESI
00499d01  74 11                    JE 0X499D14
00499d03  0f b6 4c 24 13           MOVZX ECX, BYTE PTR [ESP + 0X13]
00499d08  0f b7 d3                 MOVZX EDX, BX
00499d0b  51                       PUSH ECX
00499d0c  52                       PUSH EDX
00499d0d  8b ce                    MOV ECX, ESI
00499d0f  e8 dc 1d fd ff           CALL 0X46BAF0
00499d14  8d 4c 24 14              LEA ECX, [ESP + 0X14]
00499d18  c7 84 24 30 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X130], 0XFFFFFFFF
00499d23  e8 88 3c fb ff           CALL 0X44D9B0
00499d28  8b 8c 24 28 01 00 00     MOV ECX, DWORD PTR [ESP + 0X128]
00499d2f  5f                       POP EDI
00499d30  5e                       POP ESI
00499d31  5d                       POP EBP
00499d32  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00499d39  5b                       POP EBX
00499d3a  81 c4 24 01 00 00        ADD ESP, 0X124
00499d40  c3                       RET 
