; FUN_00497B10 @ 0x00497b10, 421 bytes
00497b10  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00497b16  6a ff                    PUSH -1
00497b18  68 d6 1b 4b 00           PUSH 0X4B1BD6
00497b1d  50                       PUSH EAX
00497b1e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
00497b22  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00497b29  81 ec 30 02 00 00        SUB ESP, 0X230
00497b2f  53                       PUSH EBX
00497b30  55                       PUSH EBP
00497b31  8b 68 04                 MOV EBP, DWORD PTR [EAX + 4]
00497b34  56                       PUSH ESI
00497b35  57                       PUSH EDI
00497b36  8b 38                    MOV EDI, DWORD PTR [EAX]
00497b38  85 ff                    TEST EDI, EDI
00497b3a  0f 84 5c 01 00 00        JE 0X497C9C
00497b40  85 ed                    TEST EBP, EBP
00497b42  0f 84 54 01 00 00        JE 0X497C9C
00497b48  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00497b4e  8b 11                    MOV EDX, DWORD PTR [ECX]
00497b50  83 c0 08                 ADD EAX, 8
00497b53  8b 18                    MOV EBX, DWORD PTR [EAX]
00497b55  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
00497b59  83 ec 08                 SUB ESP, 8
00497b5c  8b f4                    MOV ESI, ESP
00497b5e  89 1e                    MOV DWORD PTR [ESI], EBX
00497b60  66 89 46 04              MOV WORD PTR [ESI + 4], AX
00497b64  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00497b6a  8b f0                    MOV ESI, EAX
00497b6c  8b c5                    MOV EAX, EBP
00497b6e  99                       CDQ 
00497b6f  83 e2 07                 AND EDX, 7
00497b72  03 c2                    ADD EAX, EDX
00497b74  c1 f8 03                 SAR EAX, 3
00497b77  6a 00                    PUSH 0
00497b79  40                       INC EAX
00497b7a  50                       PUSH EAX
00497b7b  57                       PUSH EDI
00497b7c  8d 8c 24 38 01 00 00     LEA ECX, [ESP + 0X138]
00497b83  e8 a8 5d fb ff           CALL 0X44D930
00497b88  8b 3d 38 c4 4f 00        MOV EDI, DWORD PTR [0X4FC438]
00497b8e  85 ff                    TEST EDI, EDI
00497b90  c7 84 24 48 02 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X248], 0
00497b9b  0f 84 e4 00 00 00        JE 0X497C85
00497ba1  66 81 fe e8 03           CMP SI, 0X3E8
00497ba6  8b 4f 08                 MOV ECX, DWORD PTR [EDI + 8]
00497ba9  0f 83 d6 00 00 00        JAE 0X497C85
00497baf  0f b7 de                 MOVZX EBX, SI
00497bb2  8b 84 99 e4 4d 02 00     MOV EAX, DWORD PTR [ECX + EBX*4 + 0X24DE4]
00497bb9  85 c0                    TEST EAX, EAX
00497bbb  0f 84 c4 00 00 00        JE 0X497C85
00497bc1  56                       PUSH ESI
00497bc2  e8 b9 c1 fc ff           CALL 0X463D80
00497bc7  8b e8                    MOV EBP, EAX
00497bc9  8b 85 47 2d 00 00        MOV EAX, DWORD PTR [EBP + 0X2D47]
00497bcf  85 c0                    TEST EAX, EAX
00497bd1  89 6c 24 14              MOV DWORD PTR [ESP + 0X14], EBP
00497bd5  75 1b                    JNE 0X497BF2
00497bd7  8b 7f 14                 MOV EDI, DWORD PTR [EDI + 0X14]
00497bda  56                       PUSH ESI
00497bdb  8b cf                    MOV ECX, EDI
00497bdd  e8 7e db fc ff           CALL 0X465760
00497be2  c7 85 47 2d 00 00 01 00 00 00 MOV DWORD PTR [EBP + 0X2D47], 1
00497bec  8b 3d 38 c4 4f 00        MOV EDI, DWORD PTR [0X4FC438]
00497bf2  8b 6f 04                 MOV EBP, DWORD PTR [EDI + 4]
00497bf5  85 ed                    TEST EBP, EBP
00497bf7  8b 0f                    MOV ECX, DWORD PTR [EDI]
00497bf9  89 4c 24 10              MOV DWORD PTR [ESP + 0X10], ECX
00497bfd  74 1a                    JE 0X497C19
00497bff  8b 7f 08                 MOV EDI, DWORD PTR [EDI + 8]
00497c02  56                       PUSH ESI
00497c03  8b cf                    MOV ECX, EDI
00497c05  e8 e6 81 fd ff           CALL 0X46FDF0
00497c0a  50                       PUSH EAX
00497c0b  53                       PUSH EBX
00497c0c  8b cd                    MOV ECX, EBP
00497c0e  e8 6d 54 fd ff           CALL 0X46D080
00497c13  8b 3d 38 c4 4f 00        MOV EDI, DWORD PTR [0X4FC438]
00497c19  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
00497c1d  85 c0                    TEST EAX, EAX
00497c1f  74 16                    JE 0X497C37
00497c21  8b 7f 08                 MOV EDI, DWORD PTR [EDI + 8]
00497c24  56                       PUSH ESI
00497c25  8b cf                    MOV ECX, EDI
00497c27  e8 c4 81 fd ff           CALL 0X46FDF0
00497c2c  8b 4c 24 10              MOV ECX, DWORD PTR [ESP + 0X10]
00497c30  50                       PUSH EAX
00497c31  53                       PUSH EBX
00497c32  e8 f9 7b fd ff           CALL 0X46F830
00497c37  8d 4c 24 18              LEA ECX, [ESP + 0X18]
00497c3b  e8 60 5c fb ff           CALL 0X44D8A0
00497c40  8d 4c 24 18              LEA ECX, [ESP + 0X18]
00497c44  c6 84 24 48 02 00 00 01  MOV BYTE PTR [ESP + 0X248], 1
00497c4c  e8 3f 62 fb ff           CALL 0X44DE90
00497c51  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00497c57  6a 02                    PUSH 2
00497c59  56                       PUSH ESI
00497c5a  8d 54 24 20              LEA EDX, [ESP + 0X20]
00497c5e  52                       PUSH EDX
00497c5f  68 b0 00 4c 00           PUSH 0X4C00B0
00497c64  e8 a7 bf ff ff           CALL 0X493C10
00497c69  8b 44 24 14              MOV EAX, DWORD PTR [ESP + 0X14]
00497c6d  8d 4c 24 18              LEA ECX, [ESP + 0X18]
00497c71  c6 80 b5 30 00 00 00     MOV BYTE PTR [EAX + 0X30B5], 0
00497c78  c6 84 24 48 02 00 00 00  MOV BYTE PTR [ESP + 0X248], 0
00497c80  e8 2b 5d fb ff           CALL 0X44D9B0
00497c85  8d 8c 24 2c 01 00 00     LEA ECX, [ESP + 0X12C]
00497c8c  c7 84 24 48 02 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X248], 0XFFFFFFFF
00497c97  e8 14 5d fb ff           CALL 0X44D9B0
00497c9c  8b 8c 24 40 02 00 00     MOV ECX, DWORD PTR [ESP + 0X240]
00497ca3  5f                       POP EDI
00497ca4  5e                       POP ESI
00497ca5  5d                       POP EBP
00497ca6  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00497cad  5b                       POP EBX
00497cae  81 c4 3c 02 00 00        ADD ESP, 0X23C
00497cb4  c3                       RET 
