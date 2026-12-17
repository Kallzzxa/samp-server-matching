; FUN_00498BF0 @ 0x00498bf0, 368 bytes
00498bf0  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00498bf6  8b 4c 24 04              MOV ECX, DWORD PTR [ESP + 4]
00498bfa  6a ff                    PUSH -1
00498bfc  68 6b 1c 4b 00           PUSH 0X4B1C6B
00498c01  50                       PUSH EAX
00498c02  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00498c09  8b 41 04                 MOV EAX, DWORD PTR [ECX + 4]
00498c0c  81 ec 1c 01 00 00        SUB ESP, 0X11C
00498c12  55                       PUSH EBP
00498c13  8b 29                    MOV EBP, DWORD PTR [ECX]
00498c15  85 ed                    TEST EBP, EBP
00498c17  56                       PUSH ESI
00498c18  57                       PUSH EDI
00498c19  0f 84 29 01 00 00        JE 0X498D48
00498c1f  85 c0                    TEST EAX, EAX
00498c21  0f 84 21 01 00 00        JE 0X498D48
00498c27  99                       CDQ 
00498c28  83 e2 07                 AND EDX, 7
00498c2b  03 c2                    ADD EAX, EDX
00498c2d  83 c1 08                 ADD ECX, 8
00498c30  8b 31                    MOV ESI, DWORD PTR [ECX]
00498c32  66 8b 79 04              MOV DI, WORD PTR [ECX + 4]
00498c36  c1 f8 03                 SAR EAX, 3
00498c39  6a 00                    PUSH 0
00498c3b  40                       INC EAX
00498c3c  50                       PUSH EAX
00498c3d  55                       PUSH EBP
00498c3e  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00498c42  e8 e9 4c fb ff           CALL 0X44D930
00498c47  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00498c4d  8b 41 5e                 MOV EAX, DWORD PTR [ECX + 0X5E]
00498c50  83 f8 01                 CMP EAX, 1
00498c53  c7 84 24 30 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X130], 0
00498c5e  0f 85 d0 00 00 00        JNE 0X498D34
00498c64  8b 69 08                 MOV EBP, DWORD PTR [ECX + 8]
00498c67  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00498c6d  8b 01                    MOV EAX, DWORD PTR [ECX]
00498c6f  83 ec 08                 SUB ESP, 8
00498c72  8b d4                    MOV EDX, ESP
00498c74  89 32                    MOV DWORD PTR [EDX], ESI
00498c76  66 89 7a 04              MOV WORD PTR [EDX + 4], DI
00498c7a  ff 90 e4 00 00 00        CALL DWORD PTR [EAX + 0XE4]
00498c80  66 3d e8 03              CMP AX, 0X3E8
00498c84  0f 83 aa 00 00 00        JAE 0X498D34
00498c8a  0f b7 c0                 MOVZX EAX, AX
00498c8d  8b 8c 85 e4 4d 02 00     MOV ECX, DWORD PTR [EBP + EAX*4 + 0X24DE4]
00498c94  85 c9                    TEST ECX, ECX
00498c96  0f 84 98 00 00 00        JE 0X498D34
00498c9c  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00498ca2  8b 11                    MOV EDX, DWORD PTR [ECX]
00498ca4  83 ec 08                 SUB ESP, 8
00498ca7  8b c4                    MOV EAX, ESP
00498ca9  89 30                    MOV DWORD PTR [EAX], ESI
00498cab  66 89 78 04              MOV WORD PTR [EAX + 4], DI
00498caf  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00498cb5  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00498cbb  8b 49 08                 MOV ECX, DWORD PTR [ECX + 8]
00498cbe  8b f0                    MOV ESI, EAX
00498cc0  56                       PUSH ESI
00498cc1  e8 ba b0 fc ff           CALL 0X463D80
00498cc6  6a 01                    PUSH 1
00498cc8  6a 10                    PUSH 0X10
00498cca  8d 54 24 18              LEA EDX, [ESP + 0X18]
00498cce  52                       PUSH EDX
00498ccf  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00498cd3  8b f8                    MOV EDI, EAX
00498cd5  c7 44 24 1c 00 00 00 00  MOV DWORD PTR [ESP + 0X1C], 0
00498cdd  c6 44 24 18 00           MOV BYTE PTR [ESP + 0X18], 0
00498ce2  e8 89 4d fb ff           CALL 0X44DA70
00498ce7  6a 01                    PUSH 1
00498ce9  6a 08                    PUSH 8
00498ceb  8d 44 24 14              LEA EAX, [ESP + 0X14]
00498cef  50                       PUSH EAX
00498cf0  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00498cf4  e8 77 4d fb ff           CALL 0X44DA70
00498cf9  85 ff                    TEST EDI, EDI
00498cfb  74 37                    JE 0X498D34
00498cfd  8b 6c 24 10              MOV EBP, DWORD PTR [ESP + 0X10]
00498d01  66 81 fd ff ff           CMP BP, 0XFFFF
00498d06  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00498d0c  75 08                    JNE 0X498D16
00498d0e  56                       PUSH ESI
00498d0f  e8 2c b3 ff ff           CALL 0X494040
00498d14  eb 1e                    JMP 0X498D34
00498d16  8b 49 0c                 MOV ECX, DWORD PTR [ECX + 0XC]
00498d19  85 c9                    TEST ECX, ECX
00498d1b  74 17                    JE 0X498D34
00498d1d  55                       PUSH EBP
00498d1e  e8 9d b0 fc ff           CALL 0X463DC0
00498d23  85 c0                    TEST EAX, EAX
00498d25  74 0d                    JE 0X498D34
00498d27  8b 54 24 0c              MOV EDX, DWORD PTR [ESP + 0XC]
00498d2b  52                       PUSH EDX
00498d2c  55                       PUSH EBP
00498d2d  8b cf                    MOV ECX, EDI
00498d2f  e8 3c c9 fe ff           CALL 0X485670
00498d34  8d 4c 24 14              LEA ECX, [ESP + 0X14]
00498d38  c7 84 24 30 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X130], 0XFFFFFFFF
00498d43  e8 68 4c fb ff           CALL 0X44D9B0
00498d48  8b 8c 24 28 01 00 00     MOV ECX, DWORD PTR [ESP + 0X128]
00498d4f  5f                       POP EDI
00498d50  5e                       POP ESI
00498d51  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00498d58  5d                       POP EBP
00498d59  81 c4 28 01 00 00        ADD ESP, 0X128
00498d5f  c3                       RET 
