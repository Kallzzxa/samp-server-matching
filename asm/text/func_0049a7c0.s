; FUN_0049A7C0 @ 0x0049a7c0, 484 bytes
0049a7c0  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
0049a7c6  6a ff                    PUSH -1
0049a7c8  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049a7cd  50                       PUSH EAX
0049a7ce  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049a7d2  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
0049a7d9  81 ec 30 01 00 00        SUB ESP, 0X130
0049a7df  53                       PUSH EBX
0049a7e0  55                       PUSH EBP
0049a7e1  56                       PUSH ESI
0049a7e2  8b 30                    MOV ESI, DWORD PTR [EAX]
0049a7e4  85 f6                    TEST ESI, ESI
0049a7e6  57                       PUSH EDI
0049a7e7  8b 78 04                 MOV EDI, DWORD PTR [EAX + 4]
0049a7ea  0f 84 9b 01 00 00        JE 0X49A98B
0049a7f0  85 ff                    TEST EDI, EDI
0049a7f2  0f 84 93 01 00 00        JE 0X49A98B
0049a7f8  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049a7fe  8b 11                    MOV EDX, DWORD PTR [ECX]
0049a800  83 c0 08                 ADD EAX, 8
0049a803  8b 28                    MOV EBP, DWORD PTR [EAX]
0049a805  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049a809  83 ec 08                 SUB ESP, 8
0049a80c  8b dc                    MOV EBX, ESP
0049a80e  89 2b                    MOV DWORD PTR [EBX], EBP
0049a810  66 89 43 04              MOV WORD PTR [EBX + 4], AX
0049a814  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049a81a  8b e8                    MOV EBP, EAX
0049a81c  8b c7                    MOV EAX, EDI
0049a81e  99                       CDQ 
0049a81f  83 e2 07                 AND EDX, 7
0049a822  03 c2                    ADD EAX, EDX
0049a824  c1 f8 03                 SAR EAX, 3
0049a827  6a 00                    PUSH 0
0049a829  40                       INC EAX
0049a82a  50                       PUSH EAX
0049a82b  56                       PUSH ESI
0049a82c  8d 4c 24 38              LEA ECX, [ESP + 0X38]
0049a830  e8 fb 30 fb ff           CALL 0X44D930
0049a835  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049a83a  85 c0                    TEST EAX, EAX
0049a83c  c7 84 24 48 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X148], 0
0049a847  0f 84 2a 01 00 00        JE 0X49A977
0049a84d  8b 48 5e                 MOV ECX, DWORD PTR [EAX + 0X5E]
0049a850  83 f9 01                 CMP ECX, 1
0049a853  0f 85 1e 01 00 00        JNE 0X49A977
0049a859  8b 40 08                 MOV EAX, DWORD PTR [EAX + 8]
0049a85c  55                       PUSH EBP
0049a85d  8b c8                    MOV ECX, EAX
0049a85f  e8 3c 95 fc ff           CALL 0X463DA0
0049a864  85 c0                    TEST EAX, EAX
0049a866  0f 84 0b 01 00 00        JE 0X49A977
0049a86c  6a 01                    PUSH 1
0049a86e  6a 20                    PUSH 0X20
0049a870  8d 4c 24 18              LEA ECX, [ESP + 0X18]
0049a874  51                       PUSH ECX
0049a875  8d 4c 24 38              LEA ECX, [ESP + 0X38]
0049a879  e8 f2 31 fb ff           CALL 0X44DA70
0049a87e  6a 01                    PUSH 1
0049a880  6a 10                    PUSH 0X10
0049a882  8d 54 24 24              LEA EDX, [ESP + 0X24]
0049a886  52                       PUSH EDX
0049a887  8d 4c 24 38              LEA ECX, [ESP + 0X38]
0049a88b  e8 e0 31 fb ff           CALL 0X44DA70
0049a890  6a 01                    PUSH 1
0049a892  6a 20                    PUSH 0X20
0049a894  8d 44 24 20              LEA EAX, [ESP + 0X20]
0049a898  50                       PUSH EAX
0049a899  8d 4c 24 38              LEA ECX, [ESP + 0X38]
0049a89d  e8 ce 31 fb ff           CALL 0X44DA70
0049a8a2  6a 01                    PUSH 1
0049a8a4  6a 20                    PUSH 0X20
0049a8a6  8d 4c 24 1c              LEA ECX, [ESP + 0X1C]
0049a8aa  51                       PUSH ECX
0049a8ab  8d 4c 24 38              LEA ECX, [ESP + 0X38]
0049a8af  e8 bc 31 fb ff           CALL 0X44DA70
0049a8b4  6a 01                    PUSH 1
0049a8b6  6a 20                    PUSH 0X20
0049a8b8  8d 54 24 2c              LEA EDX, [ESP + 0X2C]
0049a8bc  52                       PUSH EDX
0049a8bd  8d 4c 24 38              LEA ECX, [ESP + 0X38]
0049a8c1  e8 aa 31 fb ff           CALL 0X44DA70
0049a8c6  6a 01                    PUSH 1
0049a8c8  6a 20                    PUSH 0X20
0049a8ca  8d 44 24 28              LEA EAX, [ESP + 0X28]
0049a8ce  50                       PUSH EAX
0049a8cf  8d 4c 24 38              LEA ECX, [ESP + 0X38]
0049a8d3  e8 98 31 fb ff           CALL 0X44DA70
0049a8d8  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049a8dd  8b 08                    MOV ECX, DWORD PTR [EAX]
0049a8df  8b 58 04                 MOV EBX, DWORD PTR [EAX + 4]
0049a8e2  8b 7c 24 1c              MOV EDI, DWORD PTR [ESP + 0X1C]
0049a8e6  c7 44 24 10 00 00 00 00  MOV DWORD PTR [ESP + 0X10], 0
0049a8ee  8b 70 14                 MOV ESI, DWORD PTR [EAX + 0X14]
0049a8f1  89 4c 24 28              MOV DWORD PTR [ESP + 0X28], ECX
0049a8f5  57                       PUSH EDI
0049a8f6  8b ce                    MOV ECX, ESI
0049a8f8  e8 e3 a9 fc ff           CALL 0X4652E0
0049a8fd  85 c0                    TEST EAX, EAX
0049a8ff  74 07                    JE 0X49A908
0049a901  b8 01 00 00 00           MOV EAX, 1
0049a906  eb 12                    JMP 0X49A91A
0049a908  57                       PUSH EDI
0049a909  55                       PUSH EBP
0049a90a  8b ce                    MOV ECX, ESI
0049a90c  e8 1f 55 fd ff           CALL 0X46FE30
0049a911  85 c0                    TEST EAX, EAX
0049a913  74 62                    JE 0X49A977
0049a915  b8 02 00 00 00           MOV EAX, 2
0049a91a  85 db                    TEST EBX, EBX
0049a91c  89 44 24 10              MOV DWORD PTR [ESP + 0X10], EAX
0049a920  74 55                    JE 0X49A977
0049a922  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
0049a926  8b 4c 24 24              MOV ECX, DWORD PTR [ESP + 0X24]
0049a92a  52                       PUSH EDX
0049a92b  8b 54 24 18              MOV EDX, DWORD PTR [ESP + 0X18]
0049a92f  51                       PUSH ECX
0049a930  8b 4c 24 20              MOV ECX, DWORD PTR [ESP + 0X20]
0049a934  52                       PUSH EDX
0049a935  51                       PUSH ECX
0049a936  0f b7 d7                 MOVZX EDX, DI
0049a939  52                       PUSH EDX
0049a93a  0f b7 f5                 MOVZX ESI, BP
0049a93d  50                       PUSH EAX
0049a93e  56                       PUSH ESI
0049a93f  8b cb                    MOV ECX, EBX
0049a941  e8 ea 21 fd ff           CALL 0X46CB30
0049a946  85 c0                    TEST EAX, EAX
0049a948  75 2d                    JNE 0X49A977
0049a94a  8b 4c 24 28              MOV ECX, DWORD PTR [ESP + 0X28]
0049a94e  85 c9                    TEST ECX, ECX
0049a950  74 25                    JE 0X49A977
0049a952  8b 44 24 20              MOV EAX, DWORD PTR [ESP + 0X20]
0049a956  8b 54 24 24              MOV EDX, DWORD PTR [ESP + 0X24]
0049a95a  50                       PUSH EAX
0049a95b  8b 44 24 18              MOV EAX, DWORD PTR [ESP + 0X18]
0049a95f  52                       PUSH EDX
0049a960  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
0049a964  50                       PUSH EAX
0049a965  0f b7 44 24 28           MOVZX EAX, WORD PTR [ESP + 0X28]
0049a96a  52                       PUSH EDX
0049a96b  8b 54 24 20              MOV EDX, DWORD PTR [ESP + 0X20]
0049a96f  50                       PUSH EAX
0049a970  52                       PUSH EDX
0049a971  56                       PUSH ESI
0049a972  e8 79 4b fd ff           CALL 0X46F4F0
0049a977  8d 4c 24 2c              LEA ECX, [ESP + 0X2C]
0049a97b  c7 84 24 48 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X148], 0XFFFFFFFF
0049a986  e8 25 30 fb ff           CALL 0X44D9B0
0049a98b  8b 8c 24 40 01 00 00     MOV ECX, DWORD PTR [ESP + 0X140]
0049a992  5f                       POP EDI
0049a993  5e                       POP ESI
0049a994  5d                       POP EBP
0049a995  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049a99c  5b                       POP EBX
0049a99d  81 c4 3c 01 00 00        ADD ESP, 0X13C
0049a9a3  c3                       RET 
