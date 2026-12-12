; cvtdate @ 0x004a8fa4, 440 bytes
004a8fa4  55                       PUSH EBP
004a8fa5  8b ec                    MOV EBP,ESP
004a8fa7  51                       PUSH ECX
004a8fa8  51                       PUSH ECX
004a8fa9  53                       PUSH EBX
004a8faa  56                       PUSH ESI
004a8fab  57                       PUSH EDI
004a8fac  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
004a8faf  8b f0                    MOV ESI,EAX
004a8fb1  8b c7                    MOV EAX,EDI
004a8fb3  6a 04                    PUSH 0x4
004a8fb5  99                       CDQ
004a8fb6  5b                       POP EBX
004a8fb7  f7 fb                    IDIV EBX
004a8fb9  83 7d 0c 01              CMP dword ptr [EBP + 0xc],0x1
004a8fbd  0f 85 e9 00 00 00        JNZ 0x004a90ac
004a8fc3  85 d2                    TEST EDX,EDX
004a8fc5  89 55 f8                 MOV dword ptr [EBP + -0x8],EDX
004a8fc8  75 0c                    JNZ 0x004a8fd6
004a8fca  8b c7                    MOV EAX,EDI
004a8fcc  6a 64                    PUSH 0x64
004a8fce  99                       CDQ
004a8fcf  5b                       POP EBX
004a8fd0  f7 fb                    IDIV EBX
004a8fd2  85 d2                    TEST EDX,EDX
004a8fd4  75 1f                    JNZ 0x004a8ff5
004a8fd6  8d 87 6c 07 00 00        LEA EAX,[EDI + 0x76c]
004a8fdc  99                       CDQ
004a8fdd  bb 90 01 00 00           MOV EBX,0x190
004a8fe2  f7 fb                    IDIV EBX
004a8fe4  85 d2                    TEST EDX,EDX
004a8fe6  74 0d                    JZ 0x004a8ff5
004a8fe8  8b c6                    MOV EAX,ESI
004a8fea  c1 e0 02                 SHL EAX,0x2
004a8fed  8b b0 40 cd 4e 00        MOV ESI,dword ptr [EAX + 0x4ecd40]
004a8ff3  eb 0b                    JMP 0x004a9000
004a8ff5  8b c6                    MOV EAX,ESI
004a8ff7  c1 e0 02                 SHL EAX,0x2
004a8ffa  8b b0 0c cd 4e 00        MOV ESI,dword ptr [EAX + 0x4ecd0c]
004a9000  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004a9003  8d 87 2b 01 00 00        LEA EAX,[EDI + 0x12b]
004a9009  99                       CDQ
004a900a  8d 5f ff                 LEA EBX,[EDI + -0x1]
004a900d  bf 90 01 00 00           MOV EDI,0x190
004a9012  f7 ff                    IDIV EDI
004a9014  6a 64                    PUSH 0x64
004a9016  5f                       POP EDI
004a9017  46                       INC ESI
004a9018  6a 04                    PUSH 0x4
004a901a  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a901d  8b c3                    MOV EAX,EBX
004a901f  99                       CDQ
004a9020  f7 ff                    IDIV EDI
004a9022  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004a9025  5f                       POP EDI
004a9026  6a 07                    PUSH 0x7
004a9028  2b d0                    SUB EDX,EAX
004a902a  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a902d  48                       DEC EAX
004a902e  8b da                    MOV EBX,EDX
004a9030  99                       CDQ
004a9031  f7 ff                    IDIV EDI
004a9033  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
004a9036  8b d7                    MOV EDX,EDI
004a9038  69 d2 6d 01 00 00        IMUL EDX,EDX,0x16d
004a903e  03 c6                    ADD EAX,ESI
004a9040  03 c3                    ADD EAX,EBX
004a9042  8d 84 02 25 9c ff ff     LEA EAX,[EDX + EAX*0x1 + 0xffff9c25]
004a9049  99                       CDQ
004a904a  5b                       POP EBX
004a904b  f7 fb                    IDIV EBX
004a904d  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004a9050  6b c0 07                 IMUL EAX,EAX,0x7
004a9053  2b c2                    SUB EAX,EDX
004a9055  03 45 18                 ADD EAX,dword ptr [EBP + 0x18]
004a9058  3b 55 18                 CMP EDX,dword ptr [EBP + 0x18]
004a905b  7f 06                    JG 0x004a9063
004a905d  8d 74 06 f9              LEA ESI,[ESI + EAX*0x1 + -0x7]
004a9061  eb 02                    JMP 0x004a9065
004a9063  03 f0                    ADD ESI,EAX
004a9065  83 7d 14 05              CMP dword ptr [EBP + 0x14],0x5
004a9069  75 76                    JNZ 0x004a90e1
004a906b  83 7d f8 00              CMP dword ptr [EBP + -0x8],0x0
004a906f  75 0c                    JNZ 0x004a907d
004a9071  8b c7                    MOV EAX,EDI
004a9073  6a 64                    PUSH 0x64
004a9075  99                       CDQ
004a9076  5b                       POP EBX
004a9077  f7 fb                    IDIV EBX
004a9079  85 d2                    TEST EDX,EDX
004a907b  75 1d                    JNZ 0x004a909a
004a907d  8d 87 6c 07 00 00        LEA EAX,[EDI + 0x76c]
004a9083  99                       CDQ
004a9084  bb 90 01 00 00           MOV EBX,0x190
004a9089  f7 fb                    IDIV EBX
004a908b  85 d2                    TEST EDX,EDX
004a908d  74 0b                    JZ 0x004a909a
004a908f  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a9092  8b 80 44 cd 4e 00        MOV EAX,dword ptr [EAX + 0x4ecd44]
004a9098  eb 09                    JMP 0x004a90a3
004a909a  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a909d  8b 80 10 cd 4e 00        MOV EAX,dword ptr [EAX + 0x4ecd10]
004a90a3  3b f0                    CMP ESI,EAX
004a90a5  7e 3a                    JLE 0x004a90e1
004a90a7  83 ee 07                 SUB ESI,0x7
004a90aa  eb 35                    JMP 0x004a90e1
004a90ac  85 d2                    TEST EDX,EDX
004a90ae  75 0c                    JNZ 0x004a90bc
004a90b0  8b c7                    MOV EAX,EDI
004a90b2  6a 64                    PUSH 0x64
004a90b4  99                       CDQ
004a90b5  5b                       POP EBX
004a90b6  f7 fb                    IDIV EBX
004a90b8  85 d2                    TEST EDX,EDX
004a90ba  75 1b                    JNZ 0x004a90d7
004a90bc  8d 87 6c 07 00 00        LEA EAX,[EDI + 0x76c]
004a90c2  99                       CDQ
004a90c3  bb 90 01 00 00           MOV EBX,0x190
004a90c8  f7 fb                    IDIV EBX
004a90ca  85 d2                    TEST EDX,EDX
004a90cc  74 09                    JZ 0x004a90d7
004a90ce  8b 34 b5 40 cd 4e 00     MOV ESI,dword ptr [ESI*0x4 + 0x4ecd40]
004a90d5  eb 07                    JMP 0x004a90de
004a90d7  8b 34 b5 0c cd 4e 00     MOV ESI,dword ptr [ESI*0x4 + 0x4ecd0c]
004a90de  03 75 1c                 ADD ESI,dword ptr [EBP + 0x1c]
004a90e1  6b c9 3c                 IMUL ECX,ECX,0x3c
004a90e4  03 4d 20                 ADD ECX,dword ptr [EBP + 0x20]
004a90e7  6b c9 3c                 IMUL ECX,ECX,0x3c
004a90ea  83 7d 08 01              CMP dword ptr [EBP + 0x8],0x1
004a90ee  75 20                    JNZ 0x004a9110
004a90f0  03 4d 24                 ADD ECX,dword ptr [EBP + 0x24]
004a90f3  89 35 9c c7 4e 00        MOV dword ptr [0x004ec79c],ESI
004a90f9  69 c9 e8 03 00 00        IMUL ECX,ECX,0x3e8
004a90ff  03 4d 28                 ADD ECX,dword ptr [EBP + 0x28]
004a9102  89 3d 98 c7 4e 00        MOV dword ptr [0x004ec798],EDI
004a9108  89 0d a0 c7 4e 00        MOV dword ptr [0x004ec7a0],ECX
004a910e  eb 47                    JMP 0x004a9157
004a9110  03 0d 08 c7 4e 00        ADD ECX,dword ptr [0x004ec708]
004a9116  89 35 a8 c7 4e 00        MOV dword ptr [0x004ec7a8],ESI
004a911c  03 4d 24                 ADD ECX,dword ptr [EBP + 0x24]
004a911f  69 c9 e8 03 00 00        IMUL ECX,ECX,0x3e8
004a9125  03 4d 28                 ADD ECX,dword ptr [EBP + 0x28]
004a9128  89 0d ac c7 4e 00        MOV dword ptr [0x004ec7ac],ECX
004a912e  79 09                    JNS 0x004a9139
004a9130  81 c1 00 5c 26 05        ADD ECX,0x5265c00
004a9136  4e                       DEC ESI
004a9137  eb 0c                    JMP 0x004a9145
004a9139  b8 00 5c 26 05           MOV EAX,0x5265c00
004a913e  3b c8                    CMP ECX,EAX
004a9140  7c 0f                    JL 0x004a9151
004a9142  2b c8                    SUB ECX,EAX
004a9144  46                       INC ESI
004a9145  89 0d ac c7 4e 00        MOV dword ptr [0x004ec7ac],ECX
004a914b  89 35 a8 c7 4e 00        MOV dword ptr [0x004ec7a8],ESI
004a9151  89 3d a4 c7 4e 00        MOV dword ptr [0x004ec7a4],EDI
004a9157  5f                       POP EDI
004a9158  5e                       POP ESI
004a9159  5b                       POP EBX
004a915a  c9                       LEAVE
004a915b  c3                       RET
