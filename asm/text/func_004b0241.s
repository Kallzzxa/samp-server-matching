; ___crtCompareStringA @ 0x004b0241, 848 bytes
004b0241  6a 40                    PUSH 0x40
004b0243  68 30 53 4c 00           PUSH 0x4c5330
004b0248  e8 53 38 ff ff           CALL 0x004a3aa0
004b024d  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004b0252  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004b0255  33 ff                    XOR EDI,EDI
004b0257  33 f6                    XOR ESI,ESI
004b0259  46                       INC ESI
004b025a  39 3d cc c6 51 00        CMP dword ptr [0x0051c6cc],EDI
004b0260  75 32                    JNZ 0x004b0294
004b0262  56                       PUSH ESI
004b0263  b8 74 50 4c 00           MOV EAX,0x4c5074
004b0268  50                       PUSH EAX
004b0269  56                       PUSH ESI
004b026a  50                       PUSH EAX
004b026b  57                       PUSH EDI
004b026c  57                       PUSH EDI
004b026d  ff 15 48 21 4b 00        CALL dword ptr [0x004b2148]
004b0273  85 c0                    TEST EAX,EAX
004b0275  74 08                    JZ 0x004b027f
004b0277  89 35 cc c6 51 00        MOV dword ptr [0x0051c6cc],ESI
004b027d  eb 15                    JMP 0x004b0294
004b027f  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004b0285  83 f8 78                 CMP EAX,0x78
004b0288  75 0a                    JNZ 0x004b0294
004b028a  c7 05 cc c6 51 00 02 00 00 00 MOV dword ptr [0x0051c6cc],0x2
004b0294  39 7d 14                 CMP dword ptr [EBP + 0x14],EDI
004b0297  7e 0f                    JLE 0x004b02a8
004b0299  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004b029c  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004b029f  e8 81 ff ff ff           CALL 0x004b0225
004b02a4  59                       POP ECX
004b02a5  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
004b02a8  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004b02ab  3b c7                    CMP EAX,EDI
004b02ad  7e 0d                    JLE 0x004b02bc
004b02af  50                       PUSH EAX
004b02b0  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004b02b3  e8 6d ff ff ff           CALL 0x004b0225
004b02b8  59                       POP ECX
004b02b9  89 45 1c                 MOV dword ptr [EBP + 0x1c],EAX
004b02bc  8b 0d cc c6 51 00        MOV ECX,dword ptr [0x0051c6cc]
004b02c2  6a 02                    PUSH 0x2
004b02c4  5b                       POP EBX
004b02c5  3b cb                    CMP ECX,EBX
004b02c7  0f 84 39 02 00 00        JZ 0x004b0506
004b02cd  3b cf                    CMP ECX,EDI
004b02cf  0f 84 31 02 00 00        JZ 0x004b0506
004b02d5  3b ce                    CMP ECX,ESI
004b02d7  0f 85 56 02 00 00        JNZ 0x004b0533
004b02dd  89 7d c4                 MOV dword ptr [EBP + -0x3c],EDI
004b02e0  89 7d bc                 MOV dword ptr [EBP + -0x44],EDI
004b02e3  89 7d c0                 MOV dword ptr [EBP + -0x40],EDI
004b02e6  39 7d 20                 CMP dword ptr [EBP + 0x20],EDI
004b02e9  75 09                    JNZ 0x004b02f4
004b02eb  8b 0d 58 c6 51 00        MOV ECX,dword ptr [0x0051c658]
004b02f1  89 4d 20                 MOV dword ptr [EBP + 0x20],ECX
004b02f4  39 7d 14                 CMP dword ptr [EBP + 0x14],EDI
004b02f7  74 08                    JZ 0x004b0301
004b02f9  3b c7                    CMP EAX,EDI
004b02fb  0f 85 a9 00 00 00        JNZ 0x004b03aa
004b0301  39 45 14                 CMP dword ptr [EBP + 0x14],EAX
004b0304  75 07                    JNZ 0x004b030d
004b0306  8b c3                    MOV EAX,EBX
004b0308  e9 a7 02 00 00           JMP 0x004b05b4
004b030d  3b c6                    CMP EAX,ESI
004b030f  0f 8f 9d 02 00 00        JG 0x004b05b2
004b0315  39 75 14                 CMP dword ptr [EBP + 0x14],ESI
004b0318  7e 08                    JLE 0x004b0322
004b031a  6a 03                    PUSH 0x3
004b031c  58                       POP EAX
004b031d  e9 92 02 00 00           JMP 0x004b05b4
004b0322  8d 45 d0                 LEA EAX,[EBP + -0x30]
004b0325  50                       PUSH EAX
004b0326  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004b0329  ff 15 70 21 4b 00        CALL dword ptr [0x004b2170]
004b032f  85 c0                    TEST EAX,EAX
004b0331  0f 84 fc 01 00 00        JZ 0x004b0533
004b0337  39 7d 14                 CMP dword ptr [EBP + 0x14],EDI
004b033a  7e 2b                    JLE 0x004b0367
004b033c  39 5d d0                 CMP dword ptr [EBP + -0x30],EBX
004b033f  72 d9                    JC 0x004b031a
004b0341  8d 45 d6                 LEA EAX,[EBP + -0x2a]
004b0344  80 7d d6 00              CMP byte ptr [EBP + -0x2a],0x0
004b0348  74 d0                    JZ 0x004b031a
004b034a  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
004b034d  84 d2                    TEST DL,DL
004b034f  74 c9                    JZ 0x004b031a
004b0351  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004b0354  8a 09                    MOV CL,byte ptr [ECX]
004b0356  3a 08                    CMP CL,byte ptr [EAX]
004b0358  72 04                    JC 0x004b035e
004b035a  3a ca                    CMP CL,DL
004b035c  76 a8                    JBE 0x004b0306
004b035e  03 c3                    ADD EAX,EBX
004b0360  80 38 00                 CMP byte ptr [EAX],0x0
004b0363  75 e5                    JNZ 0x004b034a
004b0365  eb b3                    JMP 0x004b031a
004b0367  39 7d 1c                 CMP dword ptr [EBP + 0x1c],EDI
004b036a  7e 3e                    JLE 0x004b03aa
004b036c  39 5d d0                 CMP dword ptr [EBP + -0x30],EBX
004b036f  0f 82 3d 02 00 00        JC 0x004b05b2
004b0375  8d 45 d6                 LEA EAX,[EBP + -0x2a]
004b0378  80 7d d6 00              CMP byte ptr [EBP + -0x2a],0x0
004b037c  0f 84 30 02 00 00        JZ 0x004b05b2
004b0382  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
004b0385  84 d2                    TEST DL,DL
004b0387  0f 84 25 02 00 00        JZ 0x004b05b2
004b038d  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
004b0390  8a 09                    MOV CL,byte ptr [ECX]
004b0392  3a 08                    CMP CL,byte ptr [EAX]
004b0394  72 08                    JC 0x004b039e
004b0396  3a ca                    CMP CL,DL
004b0398  0f 86 68 ff ff ff        JBE 0x004b0306
004b039e  03 c3                    ADD EAX,EBX
004b03a0  80 38 00                 CMP byte ptr [EAX],0x0
004b03a3  75 dd                    JNZ 0x004b0382
004b03a5  e9 08 02 00 00           JMP 0x004b05b2
004b03aa  57                       PUSH EDI
004b03ab  57                       PUSH EDI
004b03ac  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004b03af  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004b03b2  6a 09                    PUSH 0x9
004b03b4  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004b03b7  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004b03bd  8b d8                    MOV EBX,EAX
004b03bf  89 5d b8                 MOV dword ptr [EBP + -0x48],EBX
004b03c2  3b df                    CMP EBX,EDI
004b03c4  0f 84 69 01 00 00        JZ 0x004b0533
004b03ca  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
004b03cd  8d 04 1b                 LEA EAX,[EBX + EBX*0x1]
004b03d0  83 c0 03                 ADD EAX,0x3
004b03d3  83 e0 fc                 AND EAX,0xfffffffc
004b03d6  e8 95 f1 fe ff           CALL 0x0049f570
004b03db  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004b03de  8b c4                    MOV EAX,ESP
004b03e0  89 45 cc                 MOV dword ptr [EBP + -0x34],EAX
004b03e3  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004b03e7  eb 1c                    JMP 0x004b0405
004b0405  8b 45 cc                 MOV EAX,dword ptr [EBP + -0x34]
004b0408  3b c7                    CMP EAX,EDI
004b040a  75 18                    JNZ 0x004b0424
004b040c  8d 04 1b                 LEA EAX,[EBX + EBX*0x1]
004b040f  50                       PUSH EAX
004b0410  e8 3f f2 fe ff           CALL 0x0049f654
004b0415  59                       POP ECX
004b0416  89 45 cc                 MOV dword ptr [EBP + -0x34],EAX
004b0419  3b c7                    CMP EAX,EDI
004b041b  0f 84 12 01 00 00        JZ 0x004b0533
004b0421  89 75 c4                 MOV dword ptr [EBP + -0x3c],ESI
004b0424  53                       PUSH EBX
004b0425  50                       PUSH EAX
004b0426  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004b0429  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004b042c  56                       PUSH ESI
004b042d  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004b0430  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004b0436  85 c0                    TEST EAX,EAX
004b0438  0f 84 b1 00 00 00        JZ 0x004b04ef
004b043e  6a 00                    PUSH 0x0
004b0440  6a 00                    PUSH 0x0
004b0442  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004b0445  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004b0448  6a 09                    PUSH 0x9
004b044a  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004b044d  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004b0453  8b f0                    MOV ESI,EAX
004b0455  89 75 b4                 MOV dword ptr [EBP + -0x4c],ESI
004b0458  85 f6                    TEST ESI,ESI
004b045a  0f 84 8f 00 00 00        JZ 0x004b04ef
004b0460  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
004b0467  8d 04 36                 LEA EAX,[ESI + ESI*0x1]
004b046a  83 c0 03                 ADD EAX,0x3
004b046d  83 e0 fc                 AND EAX,0xfffffffc
004b0470  e8 fb f0 fe ff           CALL 0x0049f570
004b0475  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004b0478  8b fc                    MOV EDI,ESP
004b047a  89 7d b0                 MOV dword ptr [EBP + -0x50],EDI
004b047d  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004b0481  eb 18                    JMP 0x004b049b
004b049b  85 ff                    TEST EDI,EDI
004b049d  75 17                    JNZ 0x004b04b6
004b049f  8d 04 36                 LEA EAX,[ESI + ESI*0x1]
004b04a2  50                       PUSH EAX
004b04a3  e8 ac f1 fe ff           CALL 0x0049f654
004b04a8  59                       POP ECX
004b04a9  8b f8                    MOV EDI,EAX
004b04ab  85 ff                    TEST EDI,EDI
004b04ad  74 40                    JZ 0x004b04ef
004b04af  c7 45 bc 01 00 00 00     MOV dword ptr [EBP + -0x44],0x1
004b04b6  56                       PUSH ESI
004b04b7  57                       PUSH EDI
004b04b8  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004b04bb  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004b04be  6a 01                    PUSH 0x1
004b04c0  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004b04c3  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004b04c9  85 c0                    TEST EAX,EAX
004b04cb  74 15                    JZ 0x004b04e2
004b04cd  56                       PUSH ESI
004b04ce  57                       PUSH EDI
004b04cf  53                       PUSH EBX
004b04d0  ff 75 cc                 PUSH dword ptr [EBP + -0x34]
004b04d3  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004b04d6  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004b04d9  ff 15 48 21 4b 00        CALL dword ptr [0x004b2148]
004b04df  89 45 c0                 MOV dword ptr [EBP + -0x40],EAX
004b04e2  83 7d bc 00              CMP dword ptr [EBP + -0x44],0x0
004b04e6  74 07                    JZ 0x004b04ef
004b04e8  57                       PUSH EDI
004b04e9  e8 78 f1 fe ff           CALL 0x0049f666
004b04ee  59                       POP ECX
004b04ef  83 7d c4 00              CMP dword ptr [EBP + -0x3c],0x0
004b04f3  74 09                    JZ 0x004b04fe
004b04f5  ff 75 cc                 PUSH dword ptr [EBP + -0x34]
004b04f8  e8 69 f1 fe ff           CALL 0x0049f666
004b04fd  59                       POP ECX
004b04fe  8b 45 c0                 MOV EAX,dword ptr [EBP + -0x40]
004b0501  e9 ae 00 00 00           JMP 0x004b05b4
004b0506  89 7d c8                 MOV dword ptr [EBP + -0x38],EDI
004b0509  39 7d 08                 CMP dword ptr [EBP + 0x8],EDI
004b050c  75 08                    JNZ 0x004b0516
004b050e  a1 48 c6 51 00           MOV EAX,[0x0051c648]
004b0513  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004b0516  8b 5d 20                 MOV EBX,dword ptr [EBP + 0x20]
004b0519  3b df                    CMP EBX,EDI
004b051b  75 06                    JNZ 0x004b0523
004b051d  8b 1d 58 c6 51 00        MOV EBX,dword ptr [0x0051c658]
004b0523  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004b0526  e8 ff f0 ff ff           CALL 0x004af62a
004b052b  59                       POP ECX
004b052c  8b f0                    MOV ESI,EAX
004b052e  83 fe ff                 CMP ESI,-0x1
004b0531  75 04                    JNZ 0x004b0537
004b0533  33 c0                    XOR EAX,EAX
004b0535  eb 7d                    JMP 0x004b05b4
004b0537  3b f3                    CMP ESI,EBX
004b0539  74 49                    JZ 0x004b0584
004b053b  6a 00                    PUSH 0x0
004b053d  6a 00                    PUSH 0x0
004b053f  8d 45 14                 LEA EAX,[EBP + 0x14]
004b0542  50                       PUSH EAX
004b0543  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004b0546  56                       PUSH ESI
004b0547  53                       PUSH EBX
004b0548  e8 20 f1 ff ff           CALL 0x004af66d
004b054d  83 c4 18                 ADD ESP,0x18
004b0550  8b f8                    MOV EDI,EAX
004b0552  85 ff                    TEST EDI,EDI
004b0554  74 dd                    JZ 0x004b0533
004b0556  6a 00                    PUSH 0x0
004b0558  6a 00                    PUSH 0x0
004b055a  8d 45 1c                 LEA EAX,[EBP + 0x1c]
004b055d  50                       PUSH EAX
004b055e  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004b0561  56                       PUSH ESI
004b0562  53                       PUSH EBX
004b0563  e8 05 f1 ff ff           CALL 0x004af66d
004b0568  83 c4 18                 ADD ESP,0x18
004b056b  89 45 c8                 MOV dword ptr [EBP + -0x38],EAX
004b056e  85 c0                    TEST EAX,EAX
004b0570  75 09                    JNZ 0x004b057b
004b0572  57                       PUSH EDI
004b0573  e8 ee f0 fe ff           CALL 0x0049f666
004b0578  59                       POP ECX
004b0579  eb b8                    JMP 0x004b0533
004b057b  89 7d 10                 MOV dword ptr [EBP + 0x10],EDI
004b057e  8b 45 c8                 MOV EAX,dword ptr [EBP + -0x38]
004b0581  89 45 18                 MOV dword ptr [EBP + 0x18],EAX
004b0584  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004b0587  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004b058a  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004b058d  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004b0590  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004b0593  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004b0596  ff 15 4c 21 4b 00        CALL dword ptr [0x004b214c]
004b059c  8b f0                    MOV ESI,EAX
004b059e  85 ff                    TEST EDI,EDI
004b05a0  74 10                    JZ 0x004b05b2
004b05a2  57                       PUSH EDI
004b05a3  e8 be f0 fe ff           CALL 0x0049f666
004b05a8  ff 75 c8                 PUSH dword ptr [EBP + -0x38]
004b05ab  e8 b6 f0 fe ff           CALL 0x0049f666
004b05b0  59                       POP ECX
004b05b1  59                       POP ECX
004b05b2  8b c6                    MOV EAX,ESI
004b05b4  8d 65 a4                 LEA ESP,[EBP + -0x5c]
004b05b7  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
004b05ba  e8 7e 99 ff ff           CALL 0x004a9f3d
004b05bf  e8 17 35 ff ff           CALL 0x004a3adb
004b05c4  c3                       RET
