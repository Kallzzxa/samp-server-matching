; FUN_0049A400 @ 0x0049a400, 364 bytes
0049a400  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
0049a406  6a ff                    PUSH -1
0049a408  68 6b 1c 4b 00           PUSH 0X4B1C6B
0049a40d  50                       PUSH EAX
0049a40e  8b 44 24 10              MOV EAX, DWORD PTR [ESP + 0X10]
0049a412  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
0049a419  81 ec 50 01 00 00        SUB ESP, 0X150
0049a41f  53                       PUSH EBX
0049a420  55                       PUSH EBP
0049a421  56                       PUSH ESI
0049a422  8b 30                    MOV ESI, DWORD PTR [EAX]
0049a424  85 f6                    TEST ESI, ESI
0049a426  57                       PUSH EDI
0049a427  8b 78 04                 MOV EDI, DWORD PTR [EAX + 4]
0049a42a  0f 84 23 01 00 00        JE 0X49A553
0049a430  85 ff                    TEST EDI, EDI
0049a432  0f 84 1b 01 00 00        JE 0X49A553
0049a438  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049a43e  8b 11                    MOV EDX, DWORD PTR [ECX]
0049a440  83 c0 08                 ADD EAX, 8
0049a443  8b 28                    MOV EBP, DWORD PTR [EAX]
0049a445  66 8b 40 04              MOV AX, WORD PTR [EAX + 4]
0049a449  83 ec 08                 SUB ESP, 8
0049a44c  8b dc                    MOV EBX, ESP
0049a44e  89 2b                    MOV DWORD PTR [EBX], EBP
0049a450  66 89 43 04              MOV WORD PTR [EBX + 4], AX
0049a454  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
0049a45a  8b d8                    MOV EBX, EAX
0049a45c  8b c7                    MOV EAX, EDI
0049a45e  99                       CDQ 
0049a45f  83 e2 07                 AND EDX, 7
0049a462  03 c2                    ADD EAX, EDX
0049a464  c1 f8 03                 SAR EAX, 3
0049a467  6a 00                    PUSH 0
0049a469  40                       INC EAX
0049a46a  50                       PUSH EAX
0049a46b  56                       PUSH ESI
0049a46c  8d 4c 24 58              LEA ECX, [ESP + 0X58]
0049a470  e8 bb 34 fb ff           CALL 0X44D930
0049a475  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049a47a  85 c0                    TEST EAX, EAX
0049a47c  c7 84 24 68 01 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X168], 0
0049a487  0f 84 b2 00 00 00        JE 0X49A53F
0049a48d  8b 48 5e                 MOV ECX, DWORD PTR [EAX + 0X5E]
0049a490  83 f9 01                 CMP ECX, 1
0049a493  0f 85 a6 00 00 00        JNE 0X49A53F
0049a499  8b 70 08                 MOV ESI, DWORD PTR [EAX + 8]
0049a49c  53                       PUSH EBX
0049a49d  8b ce                    MOV ECX, ESI
0049a49f  e8 fc 98 fc ff           CALL 0X463DA0
0049a4a4  85 c0                    TEST EAX, EAX
0049a4a6  0f 84 93 00 00 00        JE 0X49A53F
0049a4ac  53                       PUSH EBX
0049a4ad  8b ce                    MOV ECX, ESI
0049a4af  e8 cc 98 fc ff           CALL 0X463D80
0049a4b4  85 c0                    TEST EAX, EAX
0049a4b6  0f 84 83 00 00 00        JE 0X49A53F
0049a4bc  8b 88 41 2d 00 00        MOV ECX, DWORD PTR [EAX + 0X2D41]
0049a4c2  85 c9                    TEST ECX, ECX
0049a4c4  74 79                    JE 0X49A53F
0049a4c6  6a 01                    PUSH 1
0049a4c8  6a 20                    PUSH 0X20
0049a4ca  8d 4c 24 1c              LEA ECX, [ESP + 0X1C]
0049a4ce  51                       PUSH ECX
0049a4cf  8d 4c 24 58              LEA ECX, [ESP + 0X58]
0049a4d3  e8 98 35 fb ff           CALL 0X44DA70
0049a4d8  6a 01                    PUSH 1
0049a4da  6a 20                    PUSH 0X20
0049a4dc  8d 54 24 18              LEA EDX, [ESP + 0X18]
0049a4e0  52                       PUSH EDX
0049a4e1  8d 4c 24 58              LEA ECX, [ESP + 0X58]
0049a4e5  e8 86 35 fb ff           CALL 0X44DA70
0049a4ea  6a 34                    PUSH 0X34
0049a4ec  8d 44 24 1c              LEA EAX, [ESP + 0X1C]
0049a4f0  50                       PUSH EAX
0049a4f1  8d 4c 24 54              LEA ECX, [ESP + 0X54]
0049a4f5  e8 06 39 fb ff           CALL 0X44DE00
0049a4fa  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
0049a4ff  8b 48 04                 MOV ECX, DWORD PTR [EAX + 4]
0049a502  85 c9                    TEST ECX, ECX
0049a504  8b 30                    MOV ESI, DWORD PTR [EAX]
0049a506  74 37                    JE 0X49A53F
0049a508  8b 44 24 14              MOV EAX, DWORD PTR [ESP + 0X14]
0049a50c  8d 54 24 18              LEA EDX, [ESP + 0X18]
0049a510  52                       PUSH EDX
0049a511  8b 54 24 14              MOV EDX, DWORD PTR [ESP + 0X14]
0049a515  50                       PUSH EAX
0049a516  0f b7 fb                 MOVZX EDI, BX
0049a519  52                       PUSH EDX
0049a51a  57                       PUSH EDI
0049a51b  e8 80 23 fd ff           CALL 0X46C8A0
0049a520  85 c0                    TEST EAX, EAX
0049a522  75 1b                    JNE 0X49A53F
0049a524  85 f6                    TEST ESI, ESI
0049a526  74 17                    JE 0X49A53F
0049a528  8b 4c 24 14              MOV ECX, DWORD PTR [ESP + 0X14]
0049a52c  8b 54 24 10              MOV EDX, DWORD PTR [ESP + 0X10]
0049a530  8d 44 24 18              LEA EAX, [ESP + 0X18]
0049a534  50                       PUSH EAX
0049a535  51                       PUSH ECX
0049a536  52                       PUSH EDX
0049a537  57                       PUSH EDI
0049a538  8b ce                    MOV ECX, ESI
0049a53a  e8 d1 4d fd ff           CALL 0X46F310
0049a53f  8d 4c 24 4c              LEA ECX, [ESP + 0X4C]
0049a543  c7 84 24 68 01 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X168], 0XFFFFFFFF
0049a54e  e8 5d 34 fb ff           CALL 0X44D9B0
0049a553  8b 8c 24 60 01 00 00     MOV ECX, DWORD PTR [ESP + 0X160]
0049a55a  5f                       POP EDI
0049a55b  5e                       POP ESI
0049a55c  5d                       POP EBP
0049a55d  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
0049a564  5b                       POP EBX
0049a565  81 c4 5c 01 00 00        ADD ESP, 0X15C
0049a56b  c3                       RET 
