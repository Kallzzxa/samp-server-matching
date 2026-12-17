; FUN_004979B0 @ 0x004979b0, 83 bytes
004979b0  8b 54 24 04              MOV EDX, DWORD PTR [ESP + 4]
004979b4  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
004979ba  8b 01                    MOV EAX, DWORD PTR [ECX]
004979bc  56                       PUSH ESI
004979bd  57                       PUSH EDI
004979be  83 c2 08                 ADD EDX, 8
004979c1  8b 3a                    MOV EDI, DWORD PTR [EDX]
004979c3  66 8b 52 04              MOV DX, WORD PTR [EDX + 4]
004979c7  83 ec 08                 SUB ESP, 8
004979ca  8b f4                    MOV ESI, ESP
004979cc  89 3e                    MOV DWORD PTR [ESI], EDI
004979ce  66 89 56 04              MOV WORD PTR [ESI + 4], DX
004979d2  ff 90 e4 00 00 00        CALL DWORD PTR [EAX + 0XE4]
004979d8  8b f0                    MOV ESI, EAX
004979da  a1 38 c4 4f 00           MOV EAX, DWORD PTR [0X4FC438]
004979df  8b 08                    MOV ECX, DWORD PTR [EAX]
004979e1  85 c9                    TEST ECX, ECX
004979e3  8b 78 04                 MOV EDI, DWORD PTR [EAX + 4]
004979e6  74 09                    JE 0X4979F1
004979e8  0f b7 c6                 MOVZX EAX, SI
004979eb  50                       PUSH EAX
004979ec  e8 6f 6d fd ff           CALL 0X46E760
004979f1  85 ff                    TEST EDI, EDI
004979f3  74 0b                    JE 0X497A00
004979f5  0f b7 ce                 MOVZX ECX, SI
004979f8  51                       PUSH ECX
004979f9  8b cf                    MOV ECX, EDI
004979fb  e8 80 40 fd ff           CALL 0X46BA80
00497a00  5f                       POP EDI
00497a01  5e                       POP ESI
00497a02  c3                       RET 
