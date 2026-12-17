; FUN_00497A10 @ 0x00497a10, 255 bytes
00497a10  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00497a16  6a ff                    PUSH -1
00497a18  68 6b 1c 4b 00           PUSH 0X4B1C6B
00497a1d  50                       PUSH EAX
00497a1e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
00497a22  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00497a29  81 ec 1c 01 00 00        SUB ESP, 0X11C
00497a2f  53                       PUSH EBX
00497a30  55                       PUSH EBP
00497a31  56                       PUSH ESI
00497a32  8b 30                    MOV ESI, DWORD PTR [EAX]
00497a34  85 f6                    TEST ESI, ESI
00497a36  57                       PUSH EDI
00497a37  8b 78 04                 MOV EDI, DWORD PTR [EAX + 4]
00497a3a  0f 84 b6 00 00 00        JE 0X497AF6
00497a40  85 ff                    TEST EDI, EDI
00497a42  0f 84 ae 00 00 00        JE 0X497AF6
00497a48  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00497a4e  8b 11                    MOV EDX, DWORD PTR [ECX]
00497a50  83 c0 08                 ADD EAX, 8
00497a53  8b 28                    MOV EBP, DWORD PTR [EAX]
00497a55  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
00497a59  83 ec 08                 SUB ESP, 8
00497a5c  8b dc                    MOV EBX, ESP
00497a5e  89 2b                    MOV DWORD PTR [EBX], EBP
00497a60  66 89 43 04              MOV WORD PTR [EBX + 4], AX
00497a64  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00497a6a  8b d8                    MOV EBX, EAX
00497a6c  8b c7                    MOV EAX, EDI
00497a6e  99                       CDQ 
00497a6f  83 e2 07                 AND EDX, 7
00497a72  03 c2                    ADD EAX, EDX
00497a74  c1 f8 03                 SAR EAX, 3
00497a77  6a 00                    PUSH 0
00497a79  40                       INC EAX
00497a7a  50                       PUSH EAX
00497a7b  56                       PUSH ESI
00497a7c  8d 4c 24 24              LEA ECX, [ESP + 0X24]
00497a80  e8 ab 5e fb ff           CALL 0X44D930
00497a85  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00497a8a  85 c0                    TEST EAX, EAX
00497a8c  c7 84 24 34 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X134], 0
00497a97  74 49                    JE 0X497AE2
00497a99  83 78 5e 01              CMP DWORD PTR [EAX + 0X5E], 1
00497a9d  75 43                    JNE 0X497AE2
00497a9f  8b 40 08                 MOV EAX, DWORD PTR [EAX + 8]
00497aa2  53                       PUSH EBX
00497aa3  8b c8                    MOV ECX, EAX
00497aa5  e8 f6 c2 fc ff           CALL 0X463DA0
00497aaa  85 c0                    TEST EAX, EAX
00497aac  74 34                    JE 0X497AE2
00497aae  33 c9                    XOR ECX, ECX
00497ab0  89 4c 24 10              MOV DWORD PTR [ESP + 0X10], ECX
00497ab4  6a 08                    PUSH 8
00497ab6  8d 54 24 14              LEA EDX, [ESP + 0X14]
00497aba  89 4c 24 18              MOV DWORD PTR [ESP + 0X18], ECX
00497abe  52                       PUSH EDX
00497abf  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00497ac3  e8 38 63 fb ff           CALL 0X44DE00
00497ac8  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00497acd  8b 48 08                 MOV ECX, DWORD PTR [EAX + 8]
00497ad0  8d 54 24 10              LEA EDX, [ESP + 0X10]
00497ad4  52                       PUSH EDX
00497ad5  53                       PUSH EBX
00497ad6  e8 a5 c2 fc ff           CALL 0X463D80
00497adb  8b c8                    MOV ECX, EAX
00497add  e8 8e bc fe ff           CALL 0X483770
00497ae2  8d 4c 24 18              LEA ECX, [ESP + 0X18]
00497ae6  c7 84 24 34 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X134], 0XFFFFFFFF
00497af1  e8 ba 5e fb ff           CALL 0X44D9B0
00497af6  8b 8c 24 2c 01 00 00     MOV ECX, DWORD PTR [ESP + 0X12C]
00497afd  5f                       POP EDI
00497afe  5e                       POP ESI
00497aff  5d                       POP EBP
00497b00  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00497b07  5b                       POP EBX
00497b08  81 c4 28 01 00 00        ADD ESP, 0X128
00497b0e  c3                       RET 
