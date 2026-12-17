; FUN_00498D60 @ 0x00498d60, 306 bytes
00498d60  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00498d66  8b 4c 24 04              MOV ECX, DWORD PTR [ESP + 4]
00498d6a  6a ff                    PUSH -1
00498d6c  68 6b 1c 4b 00           PUSH 0X4B1C6B
00498d71  50                       PUSH EAX
00498d72  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00498d79  8b 41 04                 MOV EAX, DWORD PTR [ECX + 4]
00498d7c  81 ec 18 01 00 00        SUB ESP, 0X118
00498d82  53                       PUSH EBX
00498d83  8b 19                    MOV EBX, DWORD PTR [ECX]
00498d85  85 db                    TEST EBX, EBX
00498d87  56                       PUSH ESI
00498d88  57                       PUSH EDI
00498d89  0f 84 eb 00 00 00        JE 0X498E7A
00498d8f  85 c0                    TEST EAX, EAX
00498d91  0f 84 e3 00 00 00        JE 0X498E7A
00498d97  99                       CDQ 
00498d98  83 e2 07                 AND EDX, 7
00498d9b  03 c2                    ADD EAX, EDX
00498d9d  83 c1 08                 ADD ECX, 8
00498da0  8b 31                    MOV ESI, DWORD PTR [ECX]
00498da2  66 8b 79 04              MOV DI, WORD PTR [ECX + 4]
00498da6  c1 f8 03                 SAR EAX, 3
00498da9  6a 00                    PUSH 0
00498dab  40                       INC EAX
00498dac  50                       PUSH EAX
00498dad  53                       PUSH EBX
00498dae  8d 4c 24 1c              LEA ECX, [ESP + 0X1C]
00498db2  e8 79 4b fb ff           CALL 0X44D930
00498db7  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00498dbd  8b 41 5e                 MOV EAX, DWORD PTR [ECX + 0X5E]
00498dc0  83 f8 01                 CMP EAX, 1
00498dc3  c7 84 24 2c 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X12C], 0
00498dce  0f 85 92 00 00 00        JNE 0X498E66
00498dd4  8b 59 08                 MOV EBX, DWORD PTR [ECX + 8]
00498dd7  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00498ddd  8b 01                    MOV EAX, DWORD PTR [ECX]
00498ddf  83 ec 08                 SUB ESP, 8
00498de2  8b d4                    MOV EDX, ESP
00498de4  89 32                    MOV DWORD PTR [EDX], ESI
00498de6  66 89 7a 04              MOV WORD PTR [EDX + 4], DI
00498dea  ff 90 e4 00 00 00        CALL DWORD PTR [EAX + 0XE4]
00498df0  66 3d e8 03              CMP AX, 0X3E8
00498df4  73 70                    JAE 0X498E66
00498df6  0f b7 c0                 MOVZX EAX, AX
00498df9  8b 8c 83 e4 4d 02 00     MOV ECX, DWORD PTR [EBX + EAX*4 + 0X24DE4]
00498e00  85 c9                    TEST ECX, ECX
00498e02  74 62                    JE 0X498E66
00498e04  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00498e0a  8b 11                    MOV EDX, DWORD PTR [ECX]
00498e0c  83 ec 08                 SUB ESP, 8
00498e0f  8b c4                    MOV EAX, ESP
00498e11  89 30                    MOV DWORD PTR [EAX], ESI
00498e13  66 89 78 04              MOV WORD PTR [EAX + 4], DI
00498e17  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00498e1d  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00498e23  8b 49 08                 MOV ECX, DWORD PTR [ECX + 8]
00498e26  8b f8                    MOV EDI, EAX
00498e28  57                       PUSH EDI
00498e29  e8 52 af fc ff           CALL 0X463D80
00498e2e  6a 01                    PUSH 1
00498e30  6a 10                    PUSH 0X10
00498e32  8d 54 24 14              LEA EDX, [ESP + 0X14]
00498e36  52                       PUSH EDX
00498e37  8d 4c 24 1c              LEA ECX, [ESP + 0X1C]
00498e3b  8b f0                    MOV ESI, EAX
00498e3d  e8 2e 4c fb ff           CALL 0X44DA70
00498e42  85 f6                    TEST ESI, ESI
00498e44  74 20                    JE 0X498E66
00498e46  8b 44 24 0c              MOV EAX, DWORD PTR [ESP + 0XC]
00498e4a  66 3d ff ff              CMP AX, 0XFFFF
00498e4e  75 0e                    JNE 0X498E5E
00498e50  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00498e56  57                       PUSH EDI
00498e57  e8 e4 b1 ff ff           CALL 0X494040
00498e5c  eb 08                    JMP 0X498E66
00498e5e  50                       PUSH EAX
00498e5f  8b ce                    MOV ECX, ESI
00498e61  e8 2a c9 fe ff           CALL 0X485790
00498e66  8d 4c 24 10              LEA ECX, [ESP + 0X10]
00498e6a  c7 84 24 2c 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X12C], 0XFFFFFFFF
00498e75  e8 36 4b fb ff           CALL 0X44D9B0
00498e7a  8b 8c 24 24 01 00 00     MOV ECX, DWORD PTR [ESP + 0X124]
00498e81  5f                       POP EDI
00498e82  5e                       POP ESI
00498e83  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00498e8a  5b                       POP EBX
00498e8b  81 c4 24 01 00 00        ADD ESP, 0X124
00498e91  c3                       RET 
