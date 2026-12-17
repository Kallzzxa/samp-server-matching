; FUN_004999B0 @ 0x004999b0, 368 bytes
004999b0  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
004999b6  6a ff                    PUSH -1
004999b8  68 16 1c 4b 00           PUSH 0X4B1C16
004999bd  50                       PUSH EAX
004999be  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
004999c5  81 ec 30 02 00 00        SUB ESP, 0X230
004999cb  55                       PUSH EBP
004999cc  56                       PUSH ESI
004999cd  57                       PUSH EDI
004999ce  8b bc 24 4c 02 00 00     MOV EDI, DWORD PTR [ESP + 0X24C]
004999d5  8b 0f                    MOV ECX, DWORD PTR [EDI]
004999d7  85 c9                    TEST ECX, ECX
004999d9  8b 47 04                 MOV EAX, DWORD PTR [EDI + 4]
004999dc  0f 84 26 01 00 00        JE 0X499B08
004999e2  85 c0                    TEST EAX, EAX
004999e4  0f 84 1e 01 00 00        JE 0X499B08
004999ea  99                       CDQ 
004999eb  83 e2 07                 AND EDX, 7
004999ee  03 c2                    ADD EAX, EDX
004999f0  c1 f8 03                 SAR EAX, 3
004999f3  6a 00                    PUSH 0
004999f5  40                       INC EAX
004999f6  50                       PUSH EAX
004999f7  51                       PUSH ECX
004999f8  8d 4c 24 20              LEA ECX, [ESP + 0X20]
004999fc  e8 2f 3f fb ff           CALL 0X44D930
00499a01  6a 01                    PUSH 1
00499a03  6a 10                    PUSH 0X10
00499a05  8d 44 24 18              LEA EAX, [ESP + 0X18]
00499a09  50                       PUSH EAX
00499a0a  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00499a0e  c7 84 24 50 02 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X250], 0
00499a19  e8 52 40 fb ff           CALL 0X44DA70
00499a1e  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00499a23  85 c0                    TEST EAX, EAX
00499a25  0f 84 c9 00 00 00        JE 0X499AF4
00499a2b  83 78 5e 01              CMP DWORD PTR [EAX + 0X5E], 1
00499a2f  0f 85 bf 00 00 00        JNE 0X499AF4
00499a35  8b 70 08                 MOV ESI, DWORD PTR [EAX + 8]
00499a38  85 f6                    TEST ESI, ESI
00499a3a  0f 84 b4 00 00 00        JE 0X499AF4
00499a40  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00499a46  8b 11                    MOV EDX, DWORD PTR [ECX]
00499a48  83 c7 08                 ADD EDI, 8
00499a4b  8b 2f                    MOV EBP, DWORD PTR [EDI]
00499a4d  66 8b 7f 04              MOV DI, WORD PTR [EDI + 4]
00499a51  83 ec 08                 SUB ESP, 8
00499a54  8b c4                    MOV EAX, ESP
00499a56  89 28                    MOV DWORD PTR [EAX], EBP
00499a58  66 89 78 04              MOV WORD PTR [EAX + 4], DI
00499a5c  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00499a62  50                       PUSH EAX
00499a63  8b ce                    MOV ECX, ESI
00499a65  e8 36 a3 fc ff           CALL 0X463DA0
00499a6a  85 c0                    TEST EAX, EAX
00499a6c  0f 84 82 00 00 00        JE 0X499AF4
00499a72  8d 8c 24 28 01 00 00     LEA ECX, [ESP + 0X128]
00499a79  e8 22 3e fb ff           CALL 0X44D8A0
00499a7e  8b 4c 24 10              MOV ECX, DWORD PTR [ESP + 0X10]
00499a82  6a 01                    PUSH 1
00499a84  6a 10                    PUSH 0X10
00499a86  8d 54 24 14              LEA EDX, [ESP + 0X14]
00499a8a  89 4c 24 14              MOV DWORD PTR [ESP + 0X14], ECX
00499a8e  52                       PUSH EDX
00499a8f  8d 8c 24 34 01 00 00     LEA ECX, [ESP + 0X134]
00499a96  c6 84 24 50 02 00 00 01  MOV BYTE PTR [ESP + 0X250], 1
00499a9e  e8 9d 44 fb ff           CALL 0X44DF40
00499aa3  8b 35 d4 bd 4e 00        MOV ESI, DWORD PTR [0X4EBDD4]
00499aa9  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00499aaf  8b 01                    MOV EAX, DWORD PTR [ECX]
00499ab1  6a 00                    PUSH 0
00499ab3  6a 01                    PUSH 1
00499ab5  83 ec 08                 SUB ESP, 8
00499ab8  8b d4                    MOV EDX, ESP
00499aba  6a 00                    PUSH 0
00499abc  89 32                    MOV DWORD PTR [EDX], ESI
00499abe  66 8b 35 d8 bd 4e 00     MOV SI, WORD PTR [0X4EBDD8]
00499ac5  6a 08                    PUSH 8
00499ac7  66 89 72 04              MOV WORD PTR [EDX + 4], SI
00499acb  6a 01                    PUSH 1
00499acd  8d 94 24 44 01 00 00     LEA EDX, [ESP + 0X144]
00499ad4  52                       PUSH EDX
00499ad5  68 d0 01 4c 00           PUSH 0X4C01D0
00499ada  ff 90 80 00 00 00        CALL DWORD PTR [EAX + 0X80]
00499ae0  8d 8c 24 28 01 00 00     LEA ECX, [ESP + 0X128]
00499ae7  c6 84 24 44 02 00 00 00  MOV BYTE PTR [ESP + 0X244], 0
00499aef  e8 bc 3e fb ff           CALL 0X44D9B0
00499af4  8d 4c 24 14              LEA ECX, [ESP + 0X14]
00499af8  c7 84 24 44 02 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X244], 0XFFFFFFFF
00499b03  e8 a8 3e fb ff           CALL 0X44D9B0
00499b08  8b 8c 24 3c 02 00 00     MOV ECX, DWORD PTR [ESP + 0X23C]
00499b0f  5f                       POP EDI
00499b10  5e                       POP ESI
00499b11  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00499b18  5d                       POP EBP
00499b19  81 c4 3c 02 00 00        ADD ESP, 0X23C
00499b1f  c3                       RET 
