; FUN_00460230 @ 0x00460230, 1746 bytes
00460230  55                       PUSH EBP
00460231  8b ec                    MOV EBP,ESP
00460233  83 e4 f8                 AND ESP,0xfffffff8
00460236  83 ec 14                 SUB ESP,0x14
00460239  53                       PUSH EBX
0046023a  56                       PUSH ESI
0046023b  8b 75 18                 MOV ESI,dword ptr [EBP + 0x18]
0046023e  8b d9                    MOV EBX,ECX
00460240  8b 83 3c 04 00 00        MOV EAX,dword ptr [EBX + 0x43c]
00460246  8b 8b 38 04 00 00        MOV ECX,dword ptr [EBX + 0x438]
0046024c  57                       PUSH EDI
0046024d  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
00460250  3b f8                    CMP EDI,EAX
00460252  7f 1b                    JG 0x0046026f
00460254  7c 04                    JL 0x0046025a
00460256  3b f1                    CMP ESI,ECX
00460258  77 15                    JA 0x0046026f
0046025a  89 b3 38 04 00 00        MOV dword ptr [EBX + 0x438],ESI
00460260  89 bb 3c 04 00 00        MOV dword ptr [EBX + 0x43c],EDI
00460266  5f                       POP EDI
00460267  5e                       POP ESI
00460268  5b                       POP EBX
00460269  8b e5                    MOV ESP,EBP
0046026b  5d                       POP EBP
0046026c  c2 1c 00                 RET 0x1c
0046026f  8b d6                    MOV EDX,ESI
00460271  2b d1                    SUB EDX,ECX
00460273  8b cf                    MOV ECX,EDI
00460275  1b c8                    SBB ECX,EAX
00460277  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0046027b  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0046027f  df 6c 24 18              FILD qword ptr [ESP + 0x18]
00460283  dc 0d 30 b2 4b 00        FMUL double ptr [0x004bb230]
00460289  dc 8b 70 04 00 00        FMUL double ptr [EBX + 0x470]
0046028f  dc 83 78 04 00 00        FADD double ptr [EBX + 0x478]
00460295  dd 93 78 04 00 00        FST double ptr [EBX + 0x478]
0046029b  dc 9b 70 04 00 00        FCOMP double ptr [EBX + 0x470]
004602a1  df e0                    FNSTSW AX
004602a3  f6 c4 41                 TEST AH,0x41
004602a6  75 0c                    JNZ 0x004602b4
004602a8  dd 83 70 04 00 00        FLD double ptr [EBX + 0x470]
004602ae  dd 9b 78 04 00 00        FSTP double ptr [EBX + 0x478]
004602b4  8b cb                    MOV ECX,EBX
004602b6  89 b3 38 04 00 00        MOV dword ptr [EBX + 0x438],ESI
004602bc  89 bb 3c 04 00 00        MOV dword ptr [EBX + 0x43c],EDI
004602c2  e8 09 b0 ff ff           CALL 0x0045b2d0
004602c7  8d 4b 40                 LEA ECX,[EBX + 0x40]
004602ca  e8 e1 b0 ff ff           CALL 0x0045b3b0
004602cf  84 c0                    TEST AL,AL
004602d1  75 51                    JNZ 0x00460324
004602d3  8b bb bc 00 00 00        MOV EDI,dword ptr [EBX + 0xbc]
004602d9  39 7d 1c                 CMP dword ptr [EBP + 0x1c],EDI
004602dc  8b 8b b8 00 00 00        MOV ECX,dword ptr [EBX + 0xb8]
004602e2  7c 3d                    JL 0x00460321
004602e4  7f 04                    JG 0x004602ea
004602e6  3b f1                    CMP ESI,ECX
004602e8  76 37                    JBE 0x00460321
004602ea  8b d1                    MOV EDX,ECX
004602ec  0b d7                    OR EDX,EDI
004602ee  74 31                    JZ 0x00460321
004602f0  8b 83 e0 02 00 00        MOV EAX,dword ptr [EBX + 0x2e0]
004602f6  ba e8 03 00 00           MOV EDX,0x3e8
004602fb  f7 e2                    MUL EDX
004602fd  2b f1                    SUB ESI,ECX
004602ff  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
00460302  1b cf                    SBB ECX,EDI
00460304  3b ca                    CMP ECX,EDX
00460306  7c 16                    JL 0x0046031e
00460308  7f 04                    JG 0x0046030e
0046030a  3b f0                    CMP ESI,EAX
0046030c  76 10                    JBE 0x0046031e
0046030e  c6 83 d4 02 00 00 01     MOV byte ptr [EBX + 0x2d4],0x1
00460315  5f                       POP EDI
00460316  5e                       POP ESI
00460317  5b                       POP EBX
00460318  8b e5                    MOV ESP,EBP
0046031a  5d                       POP EBP
0046031b  c2 1c 00                 RET 0x1c
0046031e  8b 75 18                 MOV ESI,dword ptr [EBP + 0x18]
00460321  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
00460324  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00460327  8d 0c c5 e0 00 00 00     LEA ECX,[EAX*0x8 + 0xe0]
0046032e  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00460332  db 44 24 14              FILD dword ptr [ESP + 0x14]
00460336  dd 54 24 18              FST double ptr [ESP + 0x18]
0046033a  dc 9b 70 04 00 00        FCOMP double ptr [EBX + 0x470]
00460340  df e0                    FNSTSW AX
00460342  f6 c4 41                 TEST AH,0x41
00460345  75 0a                    JNZ 0x00460351
00460347  dd 83 70 04 00 00        FLD double ptr [EBX + 0x470]
0046034d  dd 5c 24 18              FSTP double ptr [ESP + 0x18]
00460351  dd 83 78 04 00 00        FLD double ptr [EBX + 0x478]
00460357  dc 5c 24 18              FCOMP double ptr [ESP + 0x18]
0046035b  df e0                    FNSTSW AX
0046035d  f6 c4 41                 TEST AH,0x41
00460360  0f 85 64 01 00 00        JNZ 0x004604ca
00460366  8d b3 c0 00 00 00        LEA ESI,[EBX + 0xc0]
0046036c  8d 64 24 00              LEA ESP,[ESP]
00460370  8b ce                    MOV ECX,ESI
00460372  e8 59 d6 fe ff           CALL 0x0044d9d0
00460377  8b 55 20                 MOV EDX,dword ptr [EBP + 0x20]
0046037a  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0046037d  66 8b 7d 10              MOV DI,word ptr [EBP + 0x10]
00460381  52                       PUSH EDX
00460382  8b 55 1c                 MOV EDX,dword ptr [EBP + 0x1c]
00460385  83 ec 08                 SUB ESP,0x8
00460388  8b c4                    MOV EAX,ESP
0046038a  89 08                    MOV dword ptr [EAX],ECX
0046038c  52                       PUSH EDX
0046038d  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
00460390  66 89 78 04              MOV word ptr [EAX + 0x4],DI
00460394  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
00460397  50                       PUSH EAX
00460398  8d 4c 24 27              LEA ECX,[ESP + 0x27]
0046039c  51                       PUSH ECX
0046039d  52                       PUSH EDX
0046039e  56                       PUSH ESI
0046039f  8b cb                    MOV ECX,EBX
004603a1  e8 6a e2 ff ff           CALL 0x0045e610
004603a6  83 3e 00                 CMP dword ptr [ESI],0x0
004603a9  0f 8e 15 01 00 00        JLE 0x004604c4
004603af  8b 83 20 07 00 00        MOV EAX,dword ptr [EBX + 0x720]
004603b5  85 c0                    TEST EAX,EAX
004603b7  77 29                    JA 0x004603e2
004603b9  8b 83 24 07 00 00        MOV EAX,dword ptr [EBX + 0x724]
004603bf  85 c0                    TEST EAX,EAX
004603c1  77 1f                    JA 0x004603e2
004603c3  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004603c6  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004603c9  56                       PUSH ESI
004603ca  83 ec 08                 SUB ESP,0x8
004603cd  8b c4                    MOV EAX,ESP
004603cf  89 08                    MOV dword ptr [EAX],ECX
004603d1  52                       PUSH EDX
004603d2  8b cb                    MOV ECX,EBX
004603d4  66 89 78 04              MOV word ptr [EAX + 0x4],DI
004603d8  e8 93 ac ff ff           CALL 0x0045b070
004603dd  e9 a8 00 00 00           JMP 0x0046048a
004603e2  68 e0 05 00 00           PUSH 0x5e0
004603e7  e8 05 0f 04 00           CALL 0x004a12f1
004603ec  8b 0e                    MOV ECX,dword ptr [ESI]
004603ee  8b b3 cc 00 00 00        MOV ESI,dword ptr [EBX + 0xcc]
004603f4  83 c1 07                 ADD ECX,0x7
004603f7  c1 f9 03                 SAR ECX,0x3
004603fa  8b d1                    MOV EDX,ECX
004603fc  c1 e9 02                 SHR ECX,0x2
004603ff  8b f8                    MOV EDI,EAX
00460401  f3 a5                    MOVSD.REP ES:EDI,ESI
00460403  8b ca                    MOV ECX,EDX
00460405  83 e1 03                 AND ECX,0x3
00460408  f3 a4                    MOVSB.REP ES:EDI,ESI
0046040a  8b 8b c0 00 00 00        MOV ECX,dword ptr [EBX + 0xc0]
00460410  8b 75 18                 MOV ESI,dword ptr [EBP + 0x18]
00460413  83 c1 07                 ADD ECX,0x7
00460416  c1 f9 03                 SAR ECX,0x3
00460419  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0046041d  89 88 d4 05 00 00        MOV dword ptr [EAX + 0x5d4],ECX
00460423  8b 83 20 07 00 00        MOV EAX,dword ptr [EBX + 0x720]
00460429  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
0046042c  ba e8 03 00 00           MOV EDX,0x3e8
00460431  f7 e2                    MUL EDX
00460433  83 c4 04                 ADD ESP,0x4
00460436  03 c6                    ADD EAX,ESI
00460438  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0046043c  13 d1                    ADC EDX,ECX
0046043e  89 86 d8 05 00 00        MOV dword ptr [ESI + 0x5d8],EAX
00460444  89 96 dc 05 00 00        MOV dword ptr [ESI + 0x5dc],EDX
0046044a  8b 83 24 07 00 00        MOV EAX,dword ptr [EBX + 0x724]
00460450  85 c0                    TEST EAX,EAX
00460452  76 2a                    JBE 0x0046047e
00460454  e8 37 ab ff ff           CALL 0x0045af90
00460459  33 d2                    XOR EDX,EDX
0046045b  f7 b3 24 07 00 00        DIV dword ptr [EBX + 0x724]
00460461  8b 8e d8 05 00 00        MOV ECX,dword ptr [ESI + 0x5d8]
00460467  8b 86 dc 05 00 00        MOV EAX,dword ptr [ESI + 0x5dc]
0046046d  03 ca                    ADD ECX,EDX
0046046f  83 d0 00                 ADC EAX,0x0
00460472  89 8e d8 05 00 00        MOV dword ptr [ESI + 0x5d8],ECX
00460478  89 86 dc 05 00 00        MOV dword ptr [ESI + 0x5dc],EAX
0046047e  56                       PUSH ESI
0046047f  8d 8b 0c 07 00 00        LEA ECX,[EBX + 0x70c]
00460485  e8 66 b1 ff ff           CALL 0x0045b5f0
0046048a  8b 83 c0 00 00 00        MOV EAX,dword ptr [EBX + 0xc0]
00460490  8d b3 c0 00 00 00        LEA ESI,[EBX + 0xc0]
00460496  05 e0 00 00 00           ADD EAX,0xe0
0046049b  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0046049f  db 44 24 14              FILD dword ptr [ESP + 0x14]
004604a3  dc ab 78 04 00 00        FSUBR double ptr [EBX + 0x478]
004604a9  dd 9b 78 04 00 00        FSTP double ptr [EBX + 0x478]
004604af  dd 83 78 04 00 00        FLD double ptr [EBX + 0x478]
004604b5  dc 5c 24 18              FCOMP double ptr [ESP + 0x18]
004604b9  df e0                    FNSTSW AX
004604bb  f6 c4 41                 TEST AH,0x41
004604be  0f 84 ac fe ff ff        JZ 0x00460370
004604c4  8b 75 18                 MOV ESI,dword ptr [EBP + 0x18]
004604c7  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
004604ca  dd 83 78 04 00 00        FLD double ptr [EBX + 0x478]
004604d0  8a 8b 80 04 00 00        MOV CL,byte ptr [EBX + 0x480]
004604d6  dc 5c 24 18              FCOMP double ptr [ESP + 0x18]
004604da  df e0                    FNSTSW AX
004604dc  f6 c4 05                 TEST AH,0x5
004604df  7a 07                    JP 0x004604e8
004604e1  ba 01 00 00 00           MOV EDX,0x1
004604e6  eb 02                    JMP 0x004604ea
004604e8  33 d2                    XOR EDX,EDX
004604ea  80 fa 01                 CMP DL,0x1
004604ed  88 93 80 04 00 00        MOV byte ptr [EBX + 0x480],DL
004604f3  75 61                    JNZ 0x00460556
004604f5  84 c9                    TEST CL,CL
004604f7  75 5d                    JNZ 0x00460556
004604f9  8b 8b d8 02 00 00        MOV ECX,dword ptr [EBX + 0x2d8]
004604ff  69 c9 d0 07 00 00        IMUL ECX,ECX,0x7d0
00460505  33 c0                    XOR EAX,EAX
00460507  03 ce                    ADD ECX,ESI
00460509  89 83 5c 04 00 00        MOV dword ptr [EBX + 0x45c],EAX
0046050f  89 83 58 04 00 00        MOV dword ptr [EBX + 0x458],EAX
00460515  13 c7                    ADC EAX,EDI
00460517  89 8b 48 04 00 00        MOV dword ptr [EBX + 0x448],ECX
0046051d  81 c1 90 d0 03 00        ADD ECX,0x3d090
00460523  89 8b 40 04 00 00        MOV dword ptr [EBX + 0x440],ECX
00460529  8b 8b 50 04 00 00        MOV ECX,dword ptr [EBX + 0x450]
0046052f  89 83 4c 04 00 00        MOV dword ptr [EBX + 0x44c],EAX
00460535  83 d0 00                 ADC EAX,0x0
00460538  41                       INC ECX
00460539  89 83 44 04 00 00        MOV dword ptr [EBX + 0x444],EAX
0046053f  8b c1                    MOV EAX,ECX
00460541  83 f8 ff                 CMP EAX,-0x1
00460544  89 8b 50 04 00 00        MOV dword ptr [EBX + 0x450],ECX
0046054a  75 0a                    JNZ 0x00460556
0046054c  c7 83 50 04 00 00 00 00 00 00 MOV dword ptr [EBX + 0x450],0x0
00460556  3b bb 44 04 00 00        CMP EDI,dword ptr [EBX + 0x444]
0046055c  0f 8c d0 02 00 00        JL 0x00460832
00460562  7f 0c                    JG 0x00460570
00460564  3b b3 40 04 00 00        CMP ESI,dword ptr [EBX + 0x440]
0046056a  0f 82 c2 02 00 00        JC 0x00460832
00460570  8b 83 5c 04 00 00        MOV EAX,dword ptr [EBX + 0x45c]
00460576  8b 8b 58 04 00 00        MOV ECX,dword ptr [EBX + 0x458]
0046057c  8d 3c 01                 LEA EDI,[ECX + EAX*0x1]
0046057f  85 ff                    TEST EDI,EDI
00460581  74 2a                    JZ 0x004605ad
00460583  85 c9                    TEST ECX,ECX
00460585  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00460589  db 44 24 14              FILD dword ptr [ESP + 0x14]
0046058d  7d 06                    JGE 0x00460595
0046058f  d8 05 e0 a5 4b 00        FADD float ptr [0x004ba5e0]
00460595  85 c0                    TEST EAX,EAX
00460597  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0046059b  db 44 24 14              FILD dword ptr [ESP + 0x14]
0046059f  7d 06                    JGE 0x004605a7
004605a1  d8 05 e0 a5 4b 00        FADD float ptr [0x004ba5e0]
004605a7  d8 c1                    FADD ST0,ST1
004605a9  de f9                    FDIVP
004605ab  eb 06                    JMP 0x004605b3
004605ad  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
004605b3  84 d2                    TEST DL,DL
004605b5  d9 54 24 14              FST float ptr [ESP + 0x14]
004605b9  0f 85 88 00 00 00        JNZ 0x00460647
004605bf  d8 1d 48 b0 4b 00        FCOMP float ptr [0x004bb048]
004605c5  df e0                    FNSTSW AX
004605c7  f6 c4 41                 TEST AH,0x41
004605ca  0f 85 fb 01 00 00        JNZ 0x004607cb
004605d0  dd 83 70 04 00 00        FLD double ptr [EBX + 0x470]
004605d6  dd 93 68 04 00 00        FST double ptr [EBX + 0x468]
004605dc  d9 44 24 14              FLD float ptr [ESP + 0x14]
004605e0  dc 1d 28 b2 4b 00        FCOMP double ptr [0x004bb228]
004605e6  dd 83 60 04 00 00        FLD double ptr [EBX + 0x460]
004605ec  df e0                    FNSTSW AX
004605ee  f6 c4 41                 TEST AH,0x41
004605f1  75 08                    JNZ 0x004605fb
004605f3  dc 0d f8 26 4b 00        FMUL double ptr [0x004b26f8]
004605f9  eb 06                    JMP 0x00460601
004605fb  dc 0d 20 b2 4b 00        FMUL double ptr [0x004bb220]
00460601  dd 9b 60 04 00 00        FSTP double ptr [EBX + 0x460]
00460607  dd 83 60 04 00 00        FLD double ptr [EBX + 0x460]
0046060d  dc 1d 50 b0 4b 00        FCOMP double ptr [0x004bb050]
00460613  df e0                    FNSTSW AX
00460615  f6 c4 05                 TEST AH,0x5
00460618  7a 0c                    JP 0x00460626
0046061a  dd 05 50 b0 4b 00        FLD double ptr [0x004bb050]
00460620  dd 9b 60 04 00 00        FSTP double ptr [EBX + 0x460]
00460626  dc a3 60 04 00 00        FSUB double ptr [EBX + 0x460]
0046062c  c7 83 54 04 00 00 00 00 00 00 MOV dword ptr [EBX + 0x454],0x0
00460636  dc 0d f8 26 4b 00        FMUL double ptr [0x004b26f8]
0046063c  dc 83 60 04 00 00        FADD double ptr [EBX + 0x460]
00460642  e9 7e 01 00 00           JMP 0x004607c5
00460647  d8 15 48 b0 4b 00        FCOM float ptr [0x004bb048]
0046064d  dd 83 70 04 00 00        FLD double ptr [EBX + 0x470]
00460653  df e0                    FNSTSW AX
00460655  f6 c4 41                 TEST AH,0x41
00460658  7a 08                    JP 0x00460662
0046065a  dd 9b 60 04 00 00        FSTP double ptr [EBX + 0x460]
00460660  eb 06                    JMP 0x00460668
00460662  dd 9b 68 04 00 00        FSTP double ptr [EBX + 0x468]
00460668  d9 c0                    FLD ST0
0046066a  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
00460670  da e9                    FUCOMPP
00460672  df e0                    FNSTSW AX
00460674  f6 c4 44                 TEST AH,0x44
00460677  7a 20                    JP 0x00460699
00460679  8b 8b 54 04 00 00        MOV ECX,dword ptr [EBX + 0x454]
0046067f  41                       INC ECX
00460680  8b c1                    MOV EAX,ECX
00460682  83 f8 0a                 CMP EAX,0xa
00460685  89 8b 54 04 00 00        MOV dword ptr [EBX + 0x454],ECX
0046068b  75 16                    JNZ 0x004606a3
0046068d  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
00460693  dd 9b 68 04 00 00        FSTP double ptr [EBX + 0x468]
00460699  c7 83 54 04 00 00 00 00 00 00 MOV dword ptr [EBX + 0x454],0x0
004606a3  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
004606a9  dd 83 68 04 00 00        FLD double ptr [EBX + 0x468]
004606af  da e9                    FUCOMPP
004606b1  df e0                    FNSTSW AX
004606b3  f6 c4 44                 TEST AH,0x44
004606b6  0f 8b ff 00 00 00        JNP 0x004607bb
004606bc  dc 1d 28 b2 4b 00        FCOMP double ptr [0x004bb228]
004606c2  df e0                    FNSTSW AX
004606c4  f6 c4 41                 TEST AH,0x41
004606c7  75 2b                    JNZ 0x004606f4
004606c9  dd 83 60 04 00 00        FLD double ptr [EBX + 0x460]
004606cf  dc 0d f8 26 4b 00        FMUL double ptr [0x004b26f8]
004606d5  dd 93 60 04 00 00        FST double ptr [EBX + 0x460]
004606db  dc 1d 50 b0 4b 00        FCOMP double ptr [0x004bb050]
004606e1  df e0                    FNSTSW AX
004606e3  f6 c4 05                 TEST AH,0x5
004606e6  7a 0c                    JP 0x004606f4
004606e8  dd 05 50 b0 4b 00        FLD double ptr [0x004bb050]
004606ee  dd 9b 60 04 00 00        FSTP double ptr [EBX + 0x460]
004606f4  dd 83 68 04 00 00        FLD double ptr [EBX + 0x468]
004606fa  dc a3 60 04 00 00        FSUB double ptr [EBX + 0x460]
00460700  dc 0d f8 26 4b 00        FMUL double ptr [0x004b26f8]
00460706  dc 15 18 b2 4b 00        FCOM double ptr [0x004bb218]
0046070c  df e0                    FNSTSW AX
0046070e  f6 c4 05                 TEST AH,0x5
00460711  0f 8a 9c 00 00 00        JP 0x004607b3
00460717  dd d8                    FSTP ST0
00460719  d9 44 24 14              FLD float ptr [ESP + 0x14]
0046071d  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
00460723  da e9                    FUCOMPP
00460725  df e0                    FNSTSW AX
00460727  f6 c4 44                 TEST AH,0x44
0046072a  7a 14                    JP 0x00460740
0046072c  dd 83 68 04 00 00        FLD double ptr [EBX + 0x468]
00460732  dc 0d 10 b2 4b 00        FMUL double ptr [0x004bb210]
00460738  dd 9b 68 04 00 00        FSTP double ptr [EBX + 0x468]
0046073e  eb 61                    JMP 0x004607a1
00460740  d9 44 24 14              FLD float ptr [ESP + 0x14]
00460744  d8 1d 48 b0 4b 00        FCOMP float ptr [0x004bb048]
0046074a  df e0                    FNSTSW AX
0046074c  f6 c4 05                 TEST AH,0x5
0046074f  7a 14                    JP 0x00460765
00460751  dd 83 68 04 00 00        FLD double ptr [EBX + 0x468]
00460757  dc 0d 08 b2 4b 00        FMUL double ptr [0x004bb208]
0046075d  dd 9b 68 04 00 00        FSTP double ptr [EBX + 0x468]
00460763  eb 3c                    JMP 0x004607a1
00460765  d9 44 24 14              FLD float ptr [ESP + 0x14]
00460769  d8 1d 04 b2 4b 00        FCOMP float ptr [0x004bb204]
0046076f  df e0                    FNSTSW AX
00460771  f6 c4 05                 TEST AH,0x5
00460774  7a 2b                    JP 0x004607a1
00460776  dd 83 60 04 00 00        FLD double ptr [EBX + 0x460]
0046077c  dc 0d 20 b2 4b 00        FMUL double ptr [0x004bb220]
00460782  dd 93 60 04 00 00        FST double ptr [EBX + 0x460]
00460788  dc 1d 50 b0 4b 00        FCOMP double ptr [0x004bb050]
0046078e  df e0                    FNSTSW AX
00460790  f6 c4 05                 TEST AH,0x5
00460793  7a 0c                    JP 0x004607a1
00460795  dd 05 50 b0 4b 00        FLD double ptr [0x004bb050]
0046079b  dd 9b 60 04 00 00        FSTP double ptr [EBX + 0x460]
004607a1  dd 83 68 04 00 00        FLD double ptr [EBX + 0x468]
004607a7  dc a3 60 04 00 00        FSUB double ptr [EBX + 0x460]
004607ad  dc 0d f8 26 4b 00        FMUL double ptr [0x004b26f8]
004607b3  dc 83 60 04 00 00        FADD double ptr [EBX + 0x460]
004607b9  eb 0a                    JMP 0x004607c5
004607bb  dd d8                    FSTP ST0
004607bd  dd 83 70 04 00 00        FLD double ptr [EBX + 0x470]
004607c3  dc c0                    FADD ST0,ST0
004607c5  dd 9b 70 04 00 00        FSTP double ptr [EBX + 0x470]
004607cb  8b 8b d8 02 00 00        MOV ECX,dword ptr [EBX + 0x2d8]
004607d1  69 c9 d0 07 00 00        IMUL ECX,ECX,0x7d0
004607d7  33 c0                    XOR EAX,EAX
004607d9  33 d2                    XOR EDX,EDX
004607db  03 ce                    ADD ECX,ESI
004607dd  13 55 1c                 ADC EDX,dword ptr [EBP + 0x1c]
004607e0  81 c1 20 a1 07 00        ADD ECX,0x7a120
004607e6  13 d0                    ADC EDX,EAX
004607e8  89 8b 48 04 00 00        MOV dword ptr [EBX + 0x448],ECX
004607ee  81 c1 90 d0 03 00        ADD ECX,0x3d090
004607f4  89 8b 40 04 00 00        MOV dword ptr [EBX + 0x440],ECX
004607fa  8b 8b 50 04 00 00        MOV ECX,dword ptr [EBX + 0x450]
00460800  89 93 4c 04 00 00        MOV dword ptr [EBX + 0x44c],EDX
00460806  13 d0                    ADC EDX,EAX
00460808  41                       INC ECX
00460809  89 83 58 04 00 00        MOV dword ptr [EBX + 0x458],EAX
0046080f  89 83 5c 04 00 00        MOV dword ptr [EBX + 0x45c],EAX
00460815  8b c1                    MOV EAX,ECX
00460817  83 f8 ff                 CMP EAX,-0x1
0046081a  89 93 44 04 00 00        MOV dword ptr [EBX + 0x444],EDX
00460820  89 8b 50 04 00 00        MOV dword ptr [EBX + 0x450],ECX
00460826  75 0a                    JNZ 0x00460832
00460828  c7 83 50 04 00 00 00 00 00 00 MOV dword ptr [EBX + 0x450],0x0
00460832  8b 83 10 07 00 00        MOV EAX,dword ptr [EBX + 0x710]
00460838  33 f6                    XOR ESI,ESI
0046083a  85 c0                    TEST EAX,EAX
0046083c  0f 86 b7 00 00 00        JBE 0x004608f9
00460842  eb 0c                    JMP 0x00460850
00460844  8d a4 24 00 00 00 00 eb 03 8d 49 00 ; alignment pad
00460850  8b 83 0c 07 00 00        MOV EAX,dword ptr [EBX + 0x70c]
00460856  8b 04 b0                 MOV EAX,dword ptr [EAX + ESI*0x4]
00460859  8b 88 dc 05 00 00        MOV ECX,dword ptr [EAX + 0x5dc]
0046085f  3b 4d 1c                 CMP ECX,dword ptr [EBP + 0x1c]
00460862  0f 8f 84 00 00 00        JG 0x004608ec
00460868  7c 0b                    JL 0x00460875
0046086a  8b 90 d8 05 00 00        MOV EDX,dword ptr [EAX + 0x5d8]
00460870  3b 55 18                 CMP EDX,dword ptr [EBP + 0x18]
00460873  73 77                    JNC 0x004608ec
00460875  8d bb c0 00 00 00        LEA EDI,[EBX + 0xc0]
0046087b  8b cf                    MOV ECX,EDI
0046087d  e8 4e d1 fe ff           CALL 0x0044d9d0
00460882  8b 83 0c 07 00 00        MOV EAX,dword ptr [EBX + 0x70c]
00460888  8b 04 b0                 MOV EAX,dword ptr [EAX + ESI*0x4]
0046088b  8b 88 d4 05 00 00        MOV ECX,dword ptr [EAX + 0x5d4]
00460891  51                       PUSH ECX
00460892  50                       PUSH EAX
00460893  8b cf                    MOV ECX,EDI
00460895  e8 56 d7 fe ff           CALL 0x0044dff0
0046089a  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0046089d  66 8b 4d 10              MOV CX,word ptr [EBP + 0x10]
004608a1  57                       PUSH EDI
004608a2  83 ec 08                 SUB ESP,0x8
004608a5  8b d4                    MOV EDX,ESP
004608a7  89 02                    MOV dword ptr [EDX],EAX
004608a9  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
004608ad  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004608b0  52                       PUSH EDX
004608b1  8b cb                    MOV ECX,EBX
004608b3  e8 b8 a7 ff ff           CALL 0x0045b070
004608b8  8b 83 0c 07 00 00        MOV EAX,dword ptr [EBX + 0x70c]
004608be  8b 0c b0                 MOV ECX,dword ptr [EAX + ESI*0x4]
004608c1  51                       PUSH ECX
004608c2  e8 a1 0a 04 00           CALL 0x004a1368
004608c7  8b 83 10 07 00 00        MOV EAX,dword ptr [EBX + 0x710]
004608cd  8d 50 ff                 LEA EDX,[EAX + -0x1]
004608d0  83 c4 04                 ADD ESP,0x4
004608d3  3b f2                    CMP ESI,EDX
004608d5  74 0d                    JZ 0x004608e4
004608d7  8b 8b 0c 07 00 00        MOV ECX,dword ptr [EBX + 0x70c]
004608dd  8b 44 81 fc              MOV EAX,dword ptr [ECX + EAX*0x4 + -0x4]
004608e1  89 04 b1                 MOV dword ptr [ECX + ESI*0x4],EAX
004608e4  ff 8b 10 07 00 00        DEC dword ptr [EBX + 0x710]
004608ea  eb 01                    JMP 0x004608ed
004608ec  46                       INC ESI
004608ed  3b b3 10 07 00 00        CMP ESI,dword ptr [EBX + 0x710]
004608f3  0f 82 57 ff ff ff        JC 0x00460850
004608f9  5f                       POP EDI
004608fa  5e                       POP ESI
004608fb  5b                       POP EBX
004608fc  8b e5                    MOV ESP,EBP
004608fe  5d                       POP EBP
004608ff  c2 1c 00                 RET 0x1c
