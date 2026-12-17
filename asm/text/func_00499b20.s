; FUN_00499B20 @ 0x00499b20, 292 bytes
00499b20  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00499b26  6a ff                    PUSH -1
00499b28  68 6b 1c 4b 00           PUSH 0X4B1C6B
00499b2d  50                       PUSH EAX
00499b2e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
00499b32  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00499b39  81 ec 18 01 00 00        SUB ESP, 0X118
00499b3f  53                       PUSH EBX
00499b40  55                       PUSH EBP
00499b41  56                       PUSH ESI
00499b42  8b 30                    MOV ESI, DWORD PTR [EAX]
00499b44  85 f6                    TEST ESI, ESI
00499b46  57                       PUSH EDI
00499b47  8b 78 04                 MOV EDI, DWORD PTR [EAX + 4]
00499b4a  0f 84 db 00 00 00        JE 0X499C2B
00499b50  85 ff                    TEST EDI, EDI
00499b52  0f 84 d3 00 00 00        JE 0X499C2B
00499b58  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00499b5e  85 c9                    TEST ECX, ECX
00499b60  0f 84 c5 00 00 00        JE 0X499C2B
00499b66  8b 49 5e                 MOV ECX, DWORD PTR [ECX + 0X5E]
00499b69  83 f9 01                 CMP ECX, 1
00499b6c  0f 85 b9 00 00 00        JNE 0X499C2B
00499b72  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00499b78  8b 11                    MOV EDX, DWORD PTR [ECX]
00499b7a  83 c0 08                 ADD EAX, 8
00499b7d  8b 28                    MOV EBP, DWORD PTR [EAX]
00499b7f  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
00499b83  83 ec 08                 SUB ESP, 8
00499b86  8b dc                    MOV EBX, ESP
00499b88  89 2b                    MOV DWORD PTR [EBX], EBP
00499b8a  66 89 43 04              MOV WORD PTR [EBX + 4], AX
00499b8e  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00499b94  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
00499b9a  8b 49 08                 MOV ECX, DWORD PTR [ECX + 8]
00499b9d  85 c9                    TEST ECX, ECX
00499b9f  8b d8                    MOV EBX, EAX
00499ba1  0f 84 84 00 00 00        JE 0X499C2B
00499ba7  53                       PUSH EBX
00499ba8  e8 f3 a1 fc ff           CALL 0X463DA0
00499bad  85 c0                    TEST EAX, EAX
00499baf  74 7a                    JE 0X499C2B
00499bb1  8b c7                    MOV EAX, EDI
00499bb3  99                       CDQ 
00499bb4  83 e2 07                 AND EDX, 7
00499bb7  03 c2                    ADD EAX, EDX
00499bb9  c1 f8 03                 SAR EAX, 3
00499bbc  6a 00                    PUSH 0
00499bbe  40                       INC EAX
00499bbf  50                       PUSH EAX
00499bc0  56                       PUSH ESI
00499bc1  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00499bc5  e8 66 3d fb ff           CALL 0X44D930
00499bca  6a 01                    PUSH 1
00499bcc  6a 20                    PUSH 0X20
00499bce  8d 54 24 18              LEA EDX, [ESP + 0X18]
00499bd2  52                       PUSH EDX
00499bd3  8d 4c 24 20              LEA ECX, [ESP + 0X20]
00499bd7  c7 84 24 3c 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X13C], 0
00499be2  e8 89 3e fb ff           CALL 0X44DA70
00499be7  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
00499bec  8b 08                    MOV ECX, DWORD PTR [EAX]
00499bee  85 c9                    TEST ECX, ECX
00499bf0  8b 70 04                 MOV ESI, DWORD PTR [EAX + 4]
00499bf3  74 0e                    JE 0X499C03
00499bf5  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
00499bf9  0f b7 d3                 MOVZX EDX, BX
00499bfc  50                       PUSH EAX
00499bfd  52                       PUSH EDX
00499bfe  e8 ed 4a fd ff           CALL 0X46E6F0
00499c03  85 f6                    TEST ESI, ESI
00499c05  74 10                    JE 0X499C17
00499c07  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
00499c0b  0f b7 cb                 MOVZX ECX, BX
00499c0e  50                       PUSH EAX
00499c0f  51                       PUSH ECX
00499c10  8b ce                    MOV ECX, ESI
00499c12  e8 f9 1d fd ff           CALL 0X46BA10
00499c17  8d 4c 24 14              LEA ECX, [ESP + 0X14]
00499c1b  c7 84 24 30 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X130], 0XFFFFFFFF
00499c26  e8 85 3d fb ff           CALL 0X44D9B0
00499c2b  8b 8c 24 28 01 00 00     MOV ECX, DWORD PTR [ESP + 0X128]
00499c32  5f                       POP EDI
00499c33  5e                       POP ESI
00499c34  5d                       POP EBP
00499c35  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00499c3c  5b                       POP EBX
00499c3d  81 c4 24 01 00 00        ADD ESP, 0X124
00499c43  c3                       RET 
