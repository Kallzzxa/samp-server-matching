; FUN_00486620 @ 0x00486620, 639 bytes
00486620  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00486624  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00486628  56                       PUSH ESI
00486629  8b f1                    MOV ESI,ECX
0048662b  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0048662f  89 86 fd 2c 00 00        MOV dword ptr [ESI + 0x2cfd],EAX
00486635  8b 86 dd 2c 00 00        MOV EAX,dword ptr [ESI + 0x2cdd]
0048663b  85 c0                    TEST EAX,EAX
0048663d  89 8e 01 2d 00 00        MOV dword ptr [ESI + 0x2d01],ECX
00486643  89 96 05 2d 00 00        MOV dword ptr [ESI + 0x2d05],EDX
00486649  74 58                    JZ 0x004866a3
0048664b  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00486651  e8 4a cd 00 00           CALL 0x004933a0
00486656  2b 86 e1 2c 00 00        SUB EAX,dword ptr [ESI + 0x2ce1]
0048665c  3d 88 13 00 00           CMP EAX,0x1388
00486661  7d 2d                    JGE 0x00486690
00486663  8b 86 ed 2c 00 00        MOV EAX,dword ptr [ESI + 0x2ced]
00486669  8b 8e e9 2c 00 00        MOV ECX,dword ptr [ESI + 0x2ce9]
0048666f  8b 96 e5 2c 00 00        MOV EDX,dword ptr [ESI + 0x2ce5]
00486675  50                       PUSH EAX
00486676  51                       PUSH ECX
00486677  52                       PUSH EDX
00486678  8b ce                    MOV ECX,ESI
0048667a  e8 71 da ff ff           CALL 0x004840f0
0048667f  d8 1d fc bc 4e 00        FCOMP float ptr [0x004ebcfc]
00486685  df e0                    FNSTSW AX
00486687  f6 c4 41                 TEST AH,0x41
0048668a  0f 84 0b 02 00 00        JZ 0x0048689b
00486690  8b ce                    MOV ECX,ESI
00486692  c7 86 dd 2c 00 00 00 00 00 00 MOV dword ptr [ESI + 0x2cdd],0x0
0048669c  e8 2f eb ff ff           CALL 0x004851d0
004866a1  eb 46                    JMP 0x004866e9
004866a3  8a 44 24 14              MOV AL,byte ptr [ESP + 0x14]
004866a7  84 c0                    TEST AL,AL
004866a9  74 09                    JZ 0x004866b4
004866ab  8b ce                    MOV ECX,ESI
004866ad  e8 1e eb ff ff           CALL 0x004851d0
004866b2  eb 35                    JMP 0x004866e9
004866b4  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004866ba  e8 e1 cc 00 00           CALL 0x004933a0
004866bf  8b 96 b1 30 00 00        MOV EDX,dword ptr [ESI + 0x30b1]
004866c5  8b 0d 00 bd 4e 00        MOV ECX,dword ptr [0x004ebd00]
004866cb  2b c2                    SUB EAX,EDX
004866cd  3b c1                    CMP EAX,ECX
004866cf  7e 18                    JLE 0x004866e9
004866d1  8b ce                    MOV ECX,ESI
004866d3  e8 f8 ea ff ff           CALL 0x004851d0
004866d8  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004866de  e8 bd cc 00 00           CALL 0x004933a0
004866e3  89 86 b1 30 00 00        MOV dword ptr [ESI + 0x30b1],EAX
004866e9  8b 86 28 30 00 00        MOV EAX,dword ptr [ESI + 0x3028]
004866ef  85 c0                    TEST EAX,EAX
004866f1  0f 84 ca 00 00 00        JZ 0x004867c1
004866f7  d9 86 05 2d 00 00        FLD float ptr [ESI + 0x2d05]
004866fd  d8 a6 9e 2f 00 00        FSUB float ptr [ESI + 0x2f9e]
00486703  d9 86 01 2d 00 00        FLD float ptr [ESI + 0x2d01]
00486709  d8 a6 9a 2f 00 00        FSUB float ptr [ESI + 0x2f9a]
0048670f  d9 86 fd 2c 00 00        FLD float ptr [ESI + 0x2cfd]
00486715  d8 a6 96 2f 00 00        FSUB float ptr [ESI + 0x2f96]
0048671b  d9 c0                    FLD ST0
0048671d  d8 c9                    FMUL ST1
0048671f  d9 c2                    FLD ST2
00486721  d8 cb                    FMUL ST3
00486723  de c1                    FADDP
00486725  d9 c3                    FLD ST3
00486727  d8 cc                    FMUL ST4
00486729  de c1                    FADDP
0048672b  d9 fa                    FSQRT
0048672d  dd db                    FSTP ST3
0048672f  dd d8                    FSTP ST0
00486731  dd d8                    FSTP ST0
00486733  d8 9e a2 2f 00 00        FCOMP float ptr [ESI + 0x2fa2]
00486739  df e0                    FNSTSW AX
0048673b  f6 c4 05                 TEST AH,0x5
0048673e  8b 86 a6 2f 00 00        MOV EAX,dword ptr [ESI + 0x2fa6]
00486744  7a 3f                    JP 0x00486785
00486746  85 c0                    TEST EAX,EAX
00486748  75 77                    JNZ 0x004867c1
0048674a  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
00486751  c7 86 a6 2f 00 00 01 00 00 00 MOV dword ptr [ESI + 0x2fa6],0x1
0048675b  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00486761  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
00486764  50                       PUSH EAX
00486765  e8 06 4f fe ff           CALL 0x0046b670
0048676a  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00486770  8b 0a                    MOV ECX,dword ptr [EDX]
00486772  85 c9                    TEST ECX,ECX
00486774  74 4b                    JZ 0x004867c1
00486776  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
0048677d  50                       PUSH EAX
0048677e  e8 0d 7c fe ff           CALL 0x0046e390
00486783  eb 3c                    JMP 0x004867c1
00486785  85 c0                    TEST EAX,EAX
00486787  74 38                    JZ 0x004867c1
00486789  0f b7 8e 53 2d 00 00     MOVZX ECX,word ptr [ESI + 0x2d53]
00486790  c7 86 a6 2f 00 00 00 00 00 00 MOV dword ptr [ESI + 0x2fa6],0x0
0048679a  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
004867a0  51                       PUSH ECX
004867a1  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004867a4  e8 37 4f fe ff           CALL 0x0046b6e0
004867a9  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004867ae  8b 08                    MOV ECX,dword ptr [EAX]
004867b0  85 c9                    TEST ECX,ECX
004867b2  74 0d                    JZ 0x004867c1
004867b4  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
004867bb  52                       PUSH EDX
004867bc  e8 4f 7c fe ff           CALL 0x0046e410
004867c1  8b 86 2c 30 00 00        MOV EAX,dword ptr [ESI + 0x302c]
004867c7  85 c0                    TEST EAX,EAX
004867c9  0f 84 cc 00 00 00        JZ 0x0048689b
004867cf  d9 86 05 2d 00 00        FLD float ptr [ESI + 0x2d05]
004867d5  d8 a6 b2 2f 00 00        FSUB float ptr [ESI + 0x2fb2]
004867db  d9 86 01 2d 00 00        FLD float ptr [ESI + 0x2d01]
004867e1  d8 a6 ae 2f 00 00        FSUB float ptr [ESI + 0x2fae]
004867e7  d9 86 fd 2c 00 00        FLD float ptr [ESI + 0x2cfd]
004867ed  d8 a6 aa 2f 00 00        FSUB float ptr [ESI + 0x2faa]
004867f3  d9 c0                    FLD ST0
004867f5  d8 c9                    FMUL ST1
004867f7  d9 c2                    FLD ST2
004867f9  d8 cb                    FMUL ST3
004867fb  de c1                    FADDP
004867fd  d9 c3                    FLD ST3
004867ff  d8 cc                    FMUL ST4
00486801  de c1                    FADDP
00486803  d9 fa                    FSQRT
00486805  dd db                    FSTP ST3
00486807  dd d8                    FSTP ST0
00486809  dd d8                    FSTP ST0
0048680b  d8 9e c3 2f 00 00        FCOMP float ptr [ESI + 0x2fc3]
00486811  df e0                    FNSTSW AX
00486813  f6 c4 05                 TEST AH,0x5
00486816  8b 86 c7 2f 00 00        MOV EAX,dword ptr [ESI + 0x2fc7]
0048681c  7a 41                    JP 0x0048685f
0048681e  85 c0                    TEST EAX,EAX
00486820  75 79                    JNZ 0x0048689b
00486822  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
00486829  c7 86 c7 2f 00 00 01 00 00 00 MOV dword ptr [ESI + 0x2fc7],0x1
00486833  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00486839  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0048683c  50                       PUSH EAX
0048683d  e8 0e 4f fe ff           CALL 0x0046b750
00486842  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00486848  8b 0a                    MOV ECX,dword ptr [EDX]
0048684a  85 c9                    TEST ECX,ECX
0048684c  74 4d                    JZ 0x0048689b
0048684e  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
00486855  50                       PUSH EAX
00486856  e8 15 7c fe ff           CALL 0x0046e470
0048685b  5e                       POP ESI
0048685c  c2 10 00                 RET 0x10
0048685f  85 c0                    TEST EAX,EAX
00486861  74 38                    JZ 0x0048689b
00486863  0f b7 8e 53 2d 00 00     MOVZX ECX,word ptr [ESI + 0x2d53]
0048686a  c7 86 c7 2f 00 00 00 00 00 00 MOV dword ptr [ESI + 0x2fc7],0x0
00486874  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0048687a  51                       PUSH ECX
0048687b  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0048687e  e8 3d 4f fe ff           CALL 0x0046b7c0
00486883  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00486888  8b 08                    MOV ECX,dword ptr [EAX]
0048688a  85 c9                    TEST ECX,ECX
0048688c  74 0d                    JZ 0x0048689b
0048688e  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
00486895  52                       PUSH EDX
00486896  e8 35 7c fe ff           CALL 0x0046e4d0
0048689b  5e                       POP ESI
0048689c  c2 10 00                 RET 0x10
