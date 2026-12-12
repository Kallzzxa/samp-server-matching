; ___crtGetStringTypeA @ 0x004ac853, 421 bytes
004ac853  6a 1c                    PUSH 0x1c
004ac855  68 78 50 4c 00           PUSH 0x4c5078
004ac85a  e8 41 72 ff ff           CALL 0x004a3aa0
004ac85f  33 f6                    XOR ESI,ESI
004ac861  39 35 0c c6 51 00        CMP dword ptr [0x0051c60c],ESI
004ac867  75 35                    JNZ 0x004ac89e
004ac869  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004ac86c  50                       PUSH EAX
004ac86d  33 ff                    XOR EDI,EDI
004ac86f  47                       INC EDI
004ac870  57                       PUSH EDI
004ac871  68 74 50 4c 00           PUSH 0x4c5074
004ac876  57                       PUSH EDI
004ac877  ff 15 74 21 4b 00        CALL dword ptr [0x004b2174]
004ac87d  85 c0                    TEST EAX,EAX
004ac87f  74 08                    JZ 0x004ac889
004ac881  89 3d 0c c6 51 00        MOV dword ptr [0x0051c60c],EDI
004ac887  eb 15                    JMP 0x004ac89e
004ac889  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004ac88f  83 f8 78                 CMP EAX,0x78
004ac892  75 0a                    JNZ 0x004ac89e
004ac894  c7 05 0c c6 51 00 02 00 00 00 MOV dword ptr [0x0051c60c],0x2
004ac89e  a1 0c c6 51 00           MOV EAX,[0x0051c60c]
004ac8a3  83 f8 02                 CMP EAX,0x2
004ac8a6  0f 84 ea 00 00 00        JZ 0x004ac996
004ac8ac  3b c6                    CMP EAX,ESI
004ac8ae  0f 84 e2 00 00 00        JZ 0x004ac996
004ac8b4  83 f8 01                 CMP EAX,0x1
004ac8b7  0f 85 ff 00 00 00        JNZ 0x004ac9bc
004ac8bd  89 75 dc                 MOV dword ptr [EBP + -0x24],ESI
004ac8c0  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
004ac8c3  39 75 18                 CMP dword ptr [EBP + 0x18],ESI
004ac8c6  75 08                    JNZ 0x004ac8d0
004ac8c8  a1 58 c6 51 00           MOV EAX,[0x0051c658]
004ac8cd  89 45 18                 MOV dword ptr [EBP + 0x18],EAX
004ac8d0  56                       PUSH ESI
004ac8d1  56                       PUSH ESI
004ac8d2  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004ac8d5  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ac8d8  33 c0                    XOR EAX,EAX
004ac8da  39 75 20                 CMP dword ptr [EBP + 0x20],ESI
004ac8dd  0f 95 c0                 SETNZ AL
004ac8e0  8d 04 c5 01 00 00 00     LEA EAX,[EAX*0x8 + 0x1]
004ac8e7  50                       PUSH EAX
004ac8e8  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004ac8eb  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004ac8f1  8b f8                    MOV EDI,EAX
004ac8f3  89 7d d8                 MOV dword ptr [EBP + -0x28],EDI
004ac8f6  85 ff                    TEST EDI,EDI
004ac8f8  0f 84 be 00 00 00        JZ 0x004ac9bc
004ac8fe  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004ac902  8d 1c 3f                 LEA EBX,[EDI + EDI*0x1]
004ac905  8b c3                    MOV EAX,EBX
004ac907  83 c0 03                 ADD EAX,0x3
004ac90a  83 e0 fc                 AND EAX,0xfffffffc
004ac90d  e8 5e 2c ff ff           CALL 0x0049f570
004ac912  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004ac915  8b f4                    MOV ESI,ESP
004ac917  89 75 d4                 MOV dword ptr [EBP + -0x2c],ESI
004ac91a  53                       PUSH EBX
004ac91b  6a 00                    PUSH 0x0
004ac91d  56                       PUSH ESI
004ac91e  e8 6d d8 ff ff           CALL 0x004aa190
004ac923  83 c4 0c                 ADD ESP,0xc
004ac926  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004ac92a  eb 15                    JMP 0x004ac941
004ac941  85 f6                    TEST ESI,ESI
004ac943  75 17                    JNZ 0x004ac95c
004ac945  57                       PUSH EDI
004ac946  6a 02                    PUSH 0x2
004ac948  e8 2f 56 ff ff           CALL 0x004a1f7c
004ac94d  59                       POP ECX
004ac94e  59                       POP ECX
004ac94f  8b f0                    MOV ESI,EAX
004ac951  85 f6                    TEST ESI,ESI
004ac953  74 67                    JZ 0x004ac9bc
004ac955  c7 45 e0 01 00 00 00     MOV dword ptr [EBP + -0x20],0x1
004ac95c  57                       PUSH EDI
004ac95d  56                       PUSH ESI
004ac95e  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004ac961  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ac964  6a 01                    PUSH 0x1
004ac966  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004ac969  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004ac96f  85 c0                    TEST EAX,EAX
004ac971  74 11                    JZ 0x004ac984
004ac973  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004ac976  50                       PUSH EAX
004ac977  56                       PUSH ESI
004ac978  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ac97b  ff 15 74 21 4b 00        CALL dword ptr [0x004b2174]
004ac981  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004ac984  83 7d e0 00              CMP dword ptr [EBP + -0x20],0x0
004ac988  74 07                    JZ 0x004ac991
004ac98a  56                       PUSH ESI
004ac98b  e8 d6 2c ff ff           CALL 0x0049f666
004ac990  59                       POP ECX
004ac991  8b 45 dc                 MOV EAX,dword ptr [EBP + -0x24]
004ac994  eb 6e                    JMP 0x004aca04
004ac996  8b 5d 1c                 MOV EBX,dword ptr [EBP + 0x1c]
004ac999  3b de                    CMP EBX,ESI
004ac99b  75 06                    JNZ 0x004ac9a3
004ac99d  8b 1d 48 c6 51 00        MOV EBX,dword ptr [0x0051c648]
004ac9a3  8b 7d 18                 MOV EDI,dword ptr [EBP + 0x18]
004ac9a6  85 ff                    TEST EDI,EDI
004ac9a8  75 06                    JNZ 0x004ac9b0
004ac9aa  8b 3d 58 c6 51 00        MOV EDI,dword ptr [0x0051c658]
004ac9b0  53                       PUSH EBX
004ac9b1  e8 74 2c 00 00           CALL 0x004af62a
004ac9b6  59                       POP ECX
004ac9b7  83 f8 ff                 CMP EAX,-0x1
004ac9ba  75 04                    JNZ 0x004ac9c0
004ac9bc  33 c0                    XOR EAX,EAX
004ac9be  eb 44                    JMP 0x004aca04
004ac9c0  3b c7                    CMP EAX,EDI
004ac9c2  74 1e                    JZ 0x004ac9e2
004ac9c4  6a 00                    PUSH 0x0
004ac9c6  6a 00                    PUSH 0x0
004ac9c8  8d 4d 10                 LEA ECX,[EBP + 0x10]
004ac9cb  51                       PUSH ECX
004ac9cc  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ac9cf  50                       PUSH EAX
004ac9d0  57                       PUSH EDI
004ac9d1  e8 97 2c 00 00           CALL 0x004af66d
004ac9d6  83 c4 18                 ADD ESP,0x18
004ac9d9  8b f0                    MOV ESI,EAX
004ac9db  85 f6                    TEST ESI,ESI
004ac9dd  74 dd                    JZ 0x004ac9bc
004ac9df  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004ac9e2  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004ac9e5  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004ac9e8  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ac9eb  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ac9ee  53                       PUSH EBX
004ac9ef  ff 15 78 21 4b 00        CALL dword ptr [0x004b2178]
004ac9f5  8b f8                    MOV EDI,EAX
004ac9f7  85 f6                    TEST ESI,ESI
004ac9f9  74 07                    JZ 0x004aca02
004ac9fb  56                       PUSH ESI
004ac9fc  e8 65 2c ff ff           CALL 0x0049f666
004aca01  59                       POP ECX
004aca02  8b c7                    MOV EAX,EDI
004aca04  8d 65 c8                 LEA ESP,[EBP + -0x38]
004aca07  e8 cf 70 ff ff           CALL 0x004a3adb
004aca0c  c3                       RET
