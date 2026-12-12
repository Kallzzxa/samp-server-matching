; __setmbcp_lk @ 0x004ad03b, 400 bytes
004ad03b  55                       PUSH EBP
004ad03c  8b ec                    MOV EBP,ESP
004ad03e  83 ec 1c                 SUB ESP,0x1c
004ad041  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004ad046  53                       PUSH EBX
004ad047  56                       PUSH ESI
004ad048  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004ad04b  33 db                    XOR EBX,EBX
004ad04d  3b f3                    CMP ESI,EBX
004ad04f  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ad052  57                       PUSH EDI
004ad053  0f 84 54 01 00 00        JZ 0x004ad1ad
004ad059  33 d2                    XOR EDX,EDX
004ad05b  33 c0                    XOR EAX,EAX
004ad05d  39 b0 88 ca 4e 00        CMP dword ptr [EAX + 0x4eca88],ESI
004ad063  74 65                    JZ 0x004ad0ca
004ad065  83 c0 30                 ADD EAX,0x30
004ad068  42                       INC EDX
004ad069  3d f0 00 00 00           CMP EAX,0xf0
004ad06e  72 ed                    JC 0x004ad05d
004ad070  8d 45 e8                 LEA EAX,[EBP + -0x18]
004ad073  50                       PUSH EAX
004ad074  56                       PUSH ESI
004ad075  ff 15 70 21 4b 00        CALL dword ptr [0x004b2170]
004ad07b  83 f8 01                 CMP EAX,0x1
004ad07e  0f 85 21 01 00 00        JNZ 0x004ad1a5
004ad084  6a 40                    PUSH 0x40
004ad086  33 c0                    XOR EAX,EAX
004ad088  83 7d e8 01              CMP dword ptr [EBP + -0x18],0x1
004ad08c  59                       POP ECX
004ad08d  bf e0 c6 51 00           MOV EDI,0x51c6e0
004ad092  f3 ab                    STOSD.REP ES:EDI
004ad094  aa                       STOSB ES:EDI
004ad095  89 35 e4 c7 51 00        MOV dword ptr [0x0051c7e4],ESI
004ad09b  89 1d d0 c6 51 00        MOV dword ptr [0x0051c6d0],EBX
004ad0a1  0f 86 ec 00 00 00        JBE 0x004ad193
004ad0a7  80 7d ee 00              CMP byte ptr [EBP + -0x12],0x0
004ad0ab  0f 84 ba 00 00 00        JZ 0x004ad16b
004ad0b1  8d 4d ef                 LEA ECX,[EBP + -0x11]
004ad0b4  8a 11                    MOV DL,byte ptr [ECX]
004ad0b6  84 d2                    TEST DL,DL
004ad0b8  0f 84 ad 00 00 00        JZ 0x004ad16b
004ad0be  0f b6 41 ff              MOVZX EAX,byte ptr [ECX + -0x1]
004ad0c2  0f b6 d2                 MOVZX EDX,DL
004ad0c5  e9 91 00 00 00           JMP 0x004ad15b
004ad0ca  6a 40                    PUSH 0x40
004ad0cc  33 c0                    XOR EAX,EAX
004ad0ce  59                       POP ECX
004ad0cf  bf e0 c6 51 00           MOV EDI,0x51c6e0
004ad0d4  f3 ab                    STOSD.REP ES:EDI
004ad0d6  8d 0c 52                 LEA ECX,[EDX + EDX*0x2]
004ad0d9  c1 e1 04                 SHL ECX,0x4
004ad0dc  89 5d e4                 MOV dword ptr [EBP + -0x1c],EBX
004ad0df  aa                       STOSB ES:EDI
004ad0e0  8d 99 98 ca 4e 00        LEA EBX,[ECX + 0x4eca98]
004ad0e6  8a 03                    MOV AL,byte ptr [EBX]
004ad0e8  8b f3                    MOV ESI,EBX
004ad0ea  eb 29                    JMP 0x004ad115
004ad0ec  8a 56 01                 MOV DL,byte ptr [ESI + 0x1]
004ad0ef  84 d2                    TEST DL,DL
004ad0f1  74 26                    JZ 0x004ad119
004ad0f3  0f b6 c0                 MOVZX EAX,AL
004ad0f6  0f b6 fa                 MOVZX EDI,DL
004ad0f9  3b c7                    CMP EAX,EDI
004ad0fb  77 14                    JA 0x004ad111
004ad0fd  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
004ad100  8a 92 80 ca 4e 00        MOV DL,byte ptr [EDX + 0x4eca80]
004ad106  08 90 e1 c6 51 00        OR byte ptr [EAX + 0x51c6e1],DL
004ad10c  40                       INC EAX
004ad10d  3b c7                    CMP EAX,EDI
004ad10f  76 f5                    JBE 0x004ad106
004ad111  46                       INC ESI
004ad112  46                       INC ESI
004ad113  8a 06                    MOV AL,byte ptr [ESI]
004ad115  84 c0                    TEST AL,AL
004ad117  75 d3                    JNZ 0x004ad0ec
004ad119  ff 45 e4                 INC dword ptr [EBP + -0x1c]
004ad11c  83 c3 08                 ADD EBX,0x8
004ad11f  83 7d e4 04              CMP dword ptr [EBP + -0x1c],0x4
004ad123  72 c1                    JC 0x004ad0e6
004ad125  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ad128  a3 e4 c7 51 00           MOV [0x0051c7e4],EAX
004ad12d  c7 05 d8 c6 51 00 01 00 00 00 MOV dword ptr [0x0051c6d8],0x1
004ad137  e8 ac fc ff ff           CALL 0x004acde8
004ad13c  8d 89 8c ca 4e 00        LEA ECX,[ECX + 0x4eca8c]
004ad142  8b f1                    MOV ESI,ECX
004ad144  bf f0 c7 51 00           MOV EDI,0x51c7f0
004ad149  a5                       MOVSD ES:EDI,ESI
004ad14a  a5                       MOVSD ES:EDI,ESI
004ad14b  a3 d0 c6 51 00           MOV [0x0051c6d0],EAX
004ad150  a5                       MOVSD ES:EDI,ESI
004ad151  eb 5f                    JMP 0x004ad1b2
004ad153  80 88 e1 c6 51 00 04     OR byte ptr [EAX + 0x51c6e1],0x4
004ad15a  40                       INC EAX
004ad15b  3b c2                    CMP EAX,EDX
004ad15d  76 f4                    JBE 0x004ad153
004ad15f  41                       INC ECX
004ad160  41                       INC ECX
004ad161  80 79 ff 00              CMP byte ptr [ECX + -0x1],0x0
004ad165  0f 85 49 ff ff ff        JNZ 0x004ad0b4
004ad16b  33 c9                    XOR ECX,ECX
004ad16d  41                       INC ECX
004ad16e  8b c1                    MOV EAX,ECX
004ad170  80 88 e1 c6 51 00 08     OR byte ptr [EAX + 0x51c6e1],0x8
004ad177  40                       INC EAX
004ad178  3d ff 00 00 00           CMP EAX,0xff
004ad17d  72 f1                    JC 0x004ad170
004ad17f  8b c6                    MOV EAX,ESI
004ad181  e8 62 fc ff ff           CALL 0x004acde8
004ad186  a3 d0 c6 51 00           MOV [0x0051c6d0],EAX
004ad18b  89 0d d8 c6 51 00        MOV dword ptr [0x0051c6d8],ECX
004ad191  eb 06                    JMP 0x004ad199
004ad193  89 1d d8 c6 51 00        MOV dword ptr [0x0051c6d8],EBX
004ad199  33 c0                    XOR EAX,EAX
004ad19b  bf f0 c7 51 00           MOV EDI,0x51c7f0
004ad1a0  ab                       STOSD ES:EDI
004ad1a1  ab                       STOSD ES:EDI
004ad1a2  ab                       STOSD ES:EDI
004ad1a3  eb 0d                    JMP 0x004ad1b2
004ad1a5  39 1d 84 c6 51 00        CMP dword ptr [0x0051c684],EBX
004ad1ab  74 0e                    JZ 0x004ad1bb
004ad1ad  e8 65 fc ff ff           CALL 0x004ace17
004ad1b2  e8 89 fc ff ff           CALL 0x004ace40
004ad1b7  33 c0                    XOR EAX,EAX
004ad1b9  eb 03                    JMP 0x004ad1be
004ad1bb  83 c8 ff                 OR EAX,0xffffffff
004ad1be  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004ad1c1  5f                       POP EDI
004ad1c2  5e                       POP ESI
004ad1c3  5b                       POP EBX
004ad1c4  e8 74 cd ff ff           CALL 0x004a9f3d
004ad1c9  c9                       LEAVE
004ad1ca  c3                       RET
