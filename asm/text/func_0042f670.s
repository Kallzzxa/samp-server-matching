; FUN_0042f670 @ 0x0042f670, 416 bytes
0042f670  83 ec 14                 SUB ESP,0x14
0042f673  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042f677  8a 90 e8 01 00 00        MOV DL,byte ptr [EAX + 0x1e8]
0042f67d  84 d2                    TEST DL,DL
0042f67f  8b 08                    MOV ECX,dword ptr [EAX]
0042f681  55                       PUSH EBP
0042f682  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
0042f685  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
0042f689  0f 85 7c 01 00 00        JNZ 0x0042f80b
0042f68f  8a 50 10                 MOV DL,byte ptr [EAX + 0x10]
0042f692  84 d2                    TEST DL,DL
0042f694  0f 85 71 01 00 00        JNZ 0x0042f80b
0042f69a  85 ed                    TEST EBP,EBP
0042f69c  0f 84 69 01 00 00        JZ 0x0042f80b
0042f6a2  8a 51 1e                 MOV DL,byte ptr [ECX + 0x1e]
0042f6a5  84 d2                    TEST DL,DL
0042f6a7  0f 85 5e 01 00 00        JNZ 0x0042f80b
0042f6ad  c6 40 10 01              MOV byte ptr [EAX + 0x10],0x1
0042f6b1  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0042f6b4  8b c8                    MOV ECX,EAX
0042f6b6  53                       PUSH EBX
0042f6b7  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0042f6bb  c1 e8 0b                 SHR EAX,0xb
0042f6be  83 e0 01                 AND EAX,0x1
0042f6c1  56                       PUSH ESI
0042f6c2  c1 e9 0a                 SHR ECX,0xa
0042f6c5  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042f6c9  8b 03                    MOV EAX,dword ptr [EBX]
0042f6cb  57                       PUSH EDI
0042f6cc  83 e1 01                 AND ECX,0x1
0042f6cf  50                       PUSH EAX
0042f6d0  8b f5                    MOV ESI,EBP
0042f6d2  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0042f6d6  e8 95 a6 fe ff           CALL 0x00419d70
0042f6db  8b 03                    MOV EAX,dword ptr [EBX]
0042f6dd  83 c4 04                 ADD ESP,0x4
0042f6e0  33 ff                    XOR EDI,EDI
0042f6e2  85 c0                    TEST EAX,EAX
0042f6e4  0f 8e 0f 01 00 00        JLE 0x0042f7f9
0042f6ea  33 f6                    XOR ESI,ESI
0042f6ec  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0042f6f0  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0042f6f3  03 f1                    ADD ESI,ECX
0042f6f5  8b 0e                    MOV ECX,dword ptr [ESI]
0042f6f7  85 c9                    TEST ECX,ECX
0042f6f9  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0042f6fd  0f 84 dc 00 00 00        JZ 0x0042f7df
0042f703  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0042f706  85 c0                    TEST EAX,EAX
0042f708  74 07                    JZ 0x0042f711
0042f70a  6a ff                    PUSH -0x1
0042f70c  e9 c0 00 00 00           JMP 0x0042f7d1
0042f711  8a 01                    MOV AL,byte ptr [ECX]
0042f713  3c 98                    CMP AL,0x98
0042f715  74 08                    JZ 0x0042f71f
0042f717  3c 9a                    CMP AL,0x9a
0042f719  0f 85 9d 00 00 00        JNZ 0x0042f7bc
0042f71f  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0042f723  85 d2                    TEST EDX,EDX
0042f725  0f 84 91 00 00 00        JZ 0x0042f7bc
0042f72b  0f bf 32                 MOVSX ESI,word ptr [EDX]
0042f72e  0f bf 59 1c              MOVSX EBX,word ptr [ECX + 0x1c]
0042f732  33 c0                    XOR EAX,EAX
0042f734  85 f6                    TEST ESI,ESI
0042f736  7e 18                    JLE 0x0042f750
0042f738  8b 49 18                 MOV ECX,dword ptr [ECX + 0x18]
0042f73b  83 c2 20                 ADD EDX,0x20
0042f73e  8b ff                    MOV EDI,EDI
0042f740  39 0a                    CMP dword ptr [EDX],ECX
0042f742  74 08                    JZ 0x0042f74c
0042f744  40                       INC EAX
0042f745  83 c2 38                 ADD EDX,0x38
0042f748  3b c6                    CMP EAX,ESI
0042f74a  7c f4                    JL 0x0042f740
0042f74c  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0042f750  6b c0 38                 IMUL EAX,EAX,0x38
0042f753  85 db                    TEST EBX,EBX
0042f755  8b 44 10 14              MOV EAX,dword ptr [EAX + EDX*0x1 + 0x14]
0042f759  7d 0e                    JGE 0x0042f769
0042f75b  8b 58 08                 MOV EBX,dword ptr [EAX + 0x8]
0042f75e  85 db                    TEST EBX,EBX
0042f760  7d 07                    JGE 0x0042f769
0042f762  b9 1c 6b 4b 00           MOV ECX,0x4b6b1c
0042f767  eb 09                    JMP 0x0042f772
0042f769  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0042f76c  8d 14 5b                 LEA EDX,[EBX + EBX*0x2]
0042f76f  8b 0c d1                 MOV ECX,dword ptr [ECX + EDX*0x8]
0042f772  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042f776  85 d2                    TEST EDX,EDX
0042f778  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042f77c  75 0d                    JNZ 0x0042f78b
0042f77e  85 d2                    TEST EDX,EDX
0042f780  75 0d                    JNZ 0x0042f78f
0042f782  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042f786  8b 58 08                 MOV EBX,dword ptr [EAX + 0x8]
0042f789  eb 34                    JMP 0x0042f7bf
0042f78b  85 d2                    TEST EDX,EDX
0042f78d  74 28                    JZ 0x0042f7b7
0042f78f  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0042f793  51                       PUSH ECX
0042f794  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0042f797  51                       PUSH ECX
0042f798  68 fc 7f 4b 00           PUSH 0x4b7ffc
0042f79d  e8 7e 91 fe ff           CALL 0x00418920
0042f7a2  68 30 81 40 00           PUSH 0x408130
0042f7a7  50                       PUSH EAX
0042f7a8  6a 00                    PUSH 0x0
0042f7aa  57                       PUSH EDI
0042f7ab  8b cd                    MOV ECX,EBP
0042f7ad  e8 5e f1 ff ff           CALL 0x0042e910
0042f7b2  83 c4 1c                 ADD ESP,0x1c
0042f7b5  eb 28                    JMP 0x0042f7df
0042f7b7  6a ff                    PUSH -0x1
0042f7b9  51                       PUSH ECX
0042f7ba  eb 16                    JMP 0x0042f7d2
0042f7bc  8b 5e 08                 MOV EBX,dword ptr [ESI + 0x8]
0042f7bf  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042f7c3  68 30 81 40 00           PUSH 0x408130
0042f7c8  52                       PUSH EDX
0042f7c9  e8 a2 32 fe ff           CALL 0x00412a70
0042f7ce  83 c4 04                 ADD ESP,0x4
0042f7d1  50                       PUSH EAX
0042f7d2  6a 00                    PUSH 0x0
0042f7d4  8b cd                    MOV ECX,EBP
0042f7d6  57                       PUSH EDI
0042f7d7  e8 34 f1 ff ff           CALL 0x0042e910
0042f7dc  83 c4 10                 ADD ESP,0x10
0042f7df  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0042f7e3  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0042f7e7  8b 03                    MOV EAX,dword ptr [EBX]
0042f7e9  47                       INC EDI
0042f7ea  83 c6 14                 ADD ESI,0x14
0042f7ed  3b f8                    CMP EDI,EAX
0042f7ef  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0042f7f3  0f 8c f7 fe ff ff        JL 0x0042f6f0
0042f7f9  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042f7fd  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042f801  8b fb                    MOV EDI,EBX
0042f803  e8 08 fe ff ff           CALL 0x0042f610
0042f808  5f                       POP EDI
0042f809  5e                       POP ESI
0042f80a  5b                       POP EBX
0042f80b  5d                       POP EBP
0042f80c  83 c4 14                 ADD ESP,0x14
0042f80f  c3                       RET
