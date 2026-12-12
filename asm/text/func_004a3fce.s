; __output @ 0x004a3fce, 2010 bytes
004a3fce  55                       PUSH EBP
004a3fcf  8d ac 24 2c fe ff ff     LEA EBP,[ESP + 0xfffffe2c]
004a3fd6  81 ec 54 02 00 00        SUB ESP,0x254
004a3fdc  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a3fe1  89 85 d0 01 00 00        MOV dword ptr [EBP + 0x1d0],EAX
004a3fe7  33 c0                    XOR EAX,EAX
004a3fe9  89 45 b8                 MOV dword ptr [EBP + -0x48],EAX
004a3fec  89 45 b4                 MOV dword ptr [EBP + -0x4c],EAX
004a3fef  89 45 a0                 MOV dword ptr [EBP + -0x60],EAX
004a3ff2  8b 85 e0 01 00 00        MOV EAX,dword ptr [EBP + 0x1e0]
004a3ff8  53                       PUSH EBX
004a3ff9  8a 18                    MOV BL,byte ptr [EAX]
004a3ffb  33 c9                    XOR ECX,ECX
004a3ffd  84 db                    TEST BL,BL
004a3fff  0f 84 8c 07 00 00        JZ 0x004a4791
004a4005  56                       PUSH ESI
004a4006  57                       PUSH EDI
004a4007  8b f8                    MOV EDI,EAX
004a4009  eb 03                    JMP 0x004a400e
004a400b  8b 4d 90                 MOV ECX,dword ptr [EBP + -0x70]
004a400e  47                       INC EDI
004a400f  83 7d b4 00              CMP dword ptr [EBP + -0x4c],0x0
004a4013  89 bd e0 01 00 00        MOV dword ptr [EBP + 0x1e0],EDI
004a4019  0f 8c 70 07 00 00        JL 0x004a478f
004a401f  80 fb 20                 CMP BL,0x20
004a4022  7c 14                    JL 0x004a4038
004a4024  80 fb 78                 CMP BL,0x78
004a4027  7f 0f                    JG 0x004a4038
004a4029  0f be c3                 MOVSX EAX,BL
004a402c  0f be 80 c0 07 4c 00     MOVSX EAX,byte ptr [EAX + 0x4c07c0]
004a4033  83 e0 0f                 AND EAX,0xf
004a4036  eb 02                    JMP 0x004a403a
004a4038  33 c0                    XOR EAX,EAX
004a403a  0f be 84 c1 e0 07 4c 00  MOVSX EAX,byte ptr [ECX + EAX*0x8 + 0x4c07e0]
004a4042  6a 07                    PUSH 0x7
004a4044  c1 f8 04                 SAR EAX,0x4
004a4047  59                       POP ECX
004a4048  3b c1                    CMP EAX,ECX
004a404a  89 45 90                 MOV dword ptr [EBP + -0x70],EAX
004a404d  0f 87 2c 07 00 00        JA 0x004a477f
004a4053  ff 24 85 a8 47 4a 00     JMP dword ptr [EAX*0x4 + 0x4a47a8]
004a405a  33 c0                    XOR EAX,EAX
004a405c  83 4d c0 ff              OR dword ptr [EBP + -0x40],0xffffffff
004a4060  89 45 94                 MOV dword ptr [EBP + -0x6c],EAX
004a4063  89 45 9c                 MOV dword ptr [EBP + -0x64],EAX
004a4066  89 45 a8                 MOV dword ptr [EBP + -0x58],EAX
004a4069  89 45 ac                 MOV dword ptr [EBP + -0x54],EAX
004a406c  89 45 c4                 MOV dword ptr [EBP + -0x3c],EAX
004a406f  89 45 a4                 MOV dword ptr [EBP + -0x5c],EAX
004a4072  e9 08 07 00 00           JMP 0x004a477f
004a4077  0f be c3                 MOVSX EAX,BL
004a407a  83 e8 20                 SUB EAX,0x20
004a407d  74 3b                    JZ 0x004a40ba
004a407f  83 e8 03                 SUB EAX,0x3
004a4082  74 2d                    JZ 0x004a40b1
004a4084  83 e8 08                 SUB EAX,0x8
004a4087  74 1f                    JZ 0x004a40a8
004a4089  48                       DEC EAX
004a408a  48                       DEC EAX
004a408b  74 12                    JZ 0x004a409f
004a408d  83 e8 03                 SUB EAX,0x3
004a4090  0f 85 e9 06 00 00        JNZ 0x004a477f
004a4096  83 4d c4 08              OR dword ptr [EBP + -0x3c],0x8
004a409a  e9 e0 06 00 00           JMP 0x004a477f
004a409f  83 4d c4 04              OR dword ptr [EBP + -0x3c],0x4
004a40a3  e9 d7 06 00 00           JMP 0x004a477f
004a40a8  83 4d c4 01              OR dword ptr [EBP + -0x3c],0x1
004a40ac  e9 ce 06 00 00           JMP 0x004a477f
004a40b1  80 4d c4 80              OR byte ptr [EBP + -0x3c],0x80
004a40b5  e9 c5 06 00 00           JMP 0x004a477f
004a40ba  83 4d c4 02              OR dword ptr [EBP + -0x3c],0x2
004a40be  e9 bc 06 00 00           JMP 0x004a477f
004a40c3  80 fb 2a                 CMP BL,0x2a
004a40c6  75 27                    JNZ 0x004a40ef
004a40c8  83 85 e4 01 00 00 04     ADD dword ptr [EBP + 0x1e4],0x4
004a40cf  8b 85 e4 01 00 00        MOV EAX,dword ptr [EBP + 0x1e4]
004a40d5  8b 40 fc                 MOV EAX,dword ptr [EAX + -0x4]
004a40d8  85 c0                    TEST EAX,EAX
004a40da  89 45 a8                 MOV dword ptr [EBP + -0x58],EAX
004a40dd  0f 8d 9c 06 00 00        JGE 0x004a477f
004a40e3  83 4d c4 04              OR dword ptr [EBP + -0x3c],0x4
004a40e7  f7 5d a8                 NEG dword ptr [EBP + -0x58]
004a40ea  e9 90 06 00 00           JMP 0x004a477f
004a40ef  8b 45 a8                 MOV EAX,dword ptr [EBP + -0x58]
004a40f2  0f be cb                 MOVSX ECX,BL
004a40f5  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
004a40f8  8d 44 41 d0              LEA EAX,[ECX + EAX*0x2 + -0x30]
004a40fc  89 45 a8                 MOV dword ptr [EBP + -0x58],EAX
004a40ff  e9 7b 06 00 00           JMP 0x004a477f
004a4104  83 65 c0 00              AND dword ptr [EBP + -0x40],0x0
004a4108  e9 72 06 00 00           JMP 0x004a477f
004a410d  80 fb 2a                 CMP BL,0x2a
004a4110  75 24                    JNZ 0x004a4136
004a4112  83 85 e4 01 00 00 04     ADD dword ptr [EBP + 0x1e4],0x4
004a4119  8b 85 e4 01 00 00        MOV EAX,dword ptr [EBP + 0x1e4]
004a411f  8b 40 fc                 MOV EAX,dword ptr [EAX + -0x4]
004a4122  85 c0                    TEST EAX,EAX
004a4124  89 45 c0                 MOV dword ptr [EBP + -0x40],EAX
004a4127  0f 8d 52 06 00 00        JGE 0x004a477f
004a412d  83 4d c0 ff              OR dword ptr [EBP + -0x40],0xffffffff
004a4131  e9 49 06 00 00           JMP 0x004a477f
004a4136  8b 45 c0                 MOV EAX,dword ptr [EBP + -0x40]
004a4139  0f be cb                 MOVSX ECX,BL
004a413c  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
004a413f  8d 44 41 d0              LEA EAX,[ECX + EAX*0x2 + -0x30]
004a4143  89 45 c0                 MOV dword ptr [EBP + -0x40],EAX
004a4146  e9 34 06 00 00           JMP 0x004a477f
004a414b  80 fb 49                 CMP BL,0x49
004a414e  74 2e                    JZ 0x004a417e
004a4150  80 fb 68                 CMP BL,0x68
004a4153  74 20                    JZ 0x004a4175
004a4155  80 fb 6c                 CMP BL,0x6c
004a4158  74 12                    JZ 0x004a416c
004a415a  80 fb 77                 CMP BL,0x77
004a415d  0f 85 1c 06 00 00        JNZ 0x004a477f
004a4163  80 4d c5 08              OR byte ptr [EBP + -0x3b],0x8
004a4167  e9 13 06 00 00           JMP 0x004a477f
004a416c  83 4d c4 10              OR dword ptr [EBP + -0x3c],0x10
004a4170  e9 0a 06 00 00           JMP 0x004a477f
004a4175  83 4d c4 20              OR dword ptr [EBP + -0x3c],0x20
004a4179  e9 01 06 00 00           JMP 0x004a477f
004a417e  8a 07                    MOV AL,byte ptr [EDI]
004a4180  3c 36                    CMP AL,0x36
004a4182  75 17                    JNZ 0x004a419b
004a4184  80 7f 01 34              CMP byte ptr [EDI + 0x1],0x34
004a4188  75 11                    JNZ 0x004a419b
004a418a  47                       INC EDI
004a418b  47                       INC EDI
004a418c  80 4d c5 80              OR byte ptr [EBP + -0x3b],0x80
004a4190  89 bd e0 01 00 00        MOV dword ptr [EBP + 0x1e0],EDI
004a4196  e9 e4 05 00 00           JMP 0x004a477f
004a419b  3c 33                    CMP AL,0x33
004a419d  75 17                    JNZ 0x004a41b6
004a419f  80 7f 01 32              CMP byte ptr [EDI + 0x1],0x32
004a41a3  75 11                    JNZ 0x004a41b6
004a41a5  47                       INC EDI
004a41a6  47                       INC EDI
004a41a7  80 65 c5 7f              AND byte ptr [EBP + -0x3b],0x7f
004a41ab  89 bd e0 01 00 00        MOV dword ptr [EBP + 0x1e0],EDI
004a41b1  e9 c9 05 00 00           JMP 0x004a477f
004a41b6  3c 64                    CMP AL,0x64
004a41b8  0f 84 c1 05 00 00        JZ 0x004a477f
004a41be  3c 69                    CMP AL,0x69
004a41c0  0f 84 b9 05 00 00        JZ 0x004a477f
004a41c6  3c 6f                    CMP AL,0x6f
004a41c8  0f 84 b1 05 00 00        JZ 0x004a477f
004a41ce  3c 75                    CMP AL,0x75
004a41d0  0f 84 a9 05 00 00        JZ 0x004a477f
004a41d6  3c 78                    CMP AL,0x78
004a41d8  0f 84 a1 05 00 00        JZ 0x004a477f
004a41de  3c 58                    CMP AL,0x58
004a41e0  0f 84 99 05 00 00        JZ 0x004a477f
004a41e6  83 65 90 00              AND dword ptr [EBP + -0x70],0x0
004a41ea  8b 0d 50 c8 4e 00        MOV ECX,dword ptr [0x004ec850]
004a41f0  83 65 a4 00              AND dword ptr [EBP + -0x5c],0x0
004a41f4  0f b6 c3                 MOVZX EAX,BL
004a41f7  f6 44 41 01 80           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
004a41fc  74 19                    JZ 0x004a4217
004a41fe  8b 8d dc 01 00 00        MOV ECX,dword ptr [EBP + 0x1dc]
004a4204  8d 75 b4                 LEA ESI,[EBP + -0x4c]
004a4207  8a c3                    MOV AL,BL
004a4209  e8 32 fd ff ff           CALL 0x004a3f40
004a420e  8a 1f                    MOV BL,byte ptr [EDI]
004a4210  47                       INC EDI
004a4211  89 bd e0 01 00 00        MOV dword ptr [EBP + 0x1e0],EDI
004a4217  8b 8d dc 01 00 00        MOV ECX,dword ptr [EBP + 0x1dc]
004a421d  8d 75 b4                 LEA ESI,[EBP + -0x4c]
004a4220  8a c3                    MOV AL,BL
004a4222  e8 19 fd ff ff           CALL 0x004a3f40
004a4227  e9 53 05 00 00           JMP 0x004a477f
004a422c  0f be c3                 MOVSX EAX,BL
004a422f  83 f8 67                 CMP EAX,0x67
004a4232  0f 8f 58 02 00 00        JG 0x004a4490
004a4238  83 f8 65                 CMP EAX,0x65
004a423b  0f 8d 86 00 00 00        JGE 0x004a42c7
004a4241  83 f8 58                 CMP EAX,0x58
004a4244  0f 8f de 00 00 00        JG 0x004a4328
004a424a  0f 84 c1 02 00 00        JZ 0x004a4511
004a4250  83 e8 43                 SUB EAX,0x43
004a4253  0f 84 8e 00 00 00        JZ 0x004a42e7
004a4259  48                       DEC EAX
004a425a  48                       DEC EAX
004a425b  74 60                    JZ 0x004a42bd
004a425d  48                       DEC EAX
004a425e  48                       DEC EAX
004a425f  74 5c                    JZ 0x004a42bd
004a4261  83 e8 0c                 SUB EAX,0xc
004a4264  0f 85 01 04 00 00        JNZ 0x004a466b
004a426a  66 f7 45 c4 30 08        TEST word ptr [EBP + -0x3c],0x830
004a4270  75 04                    JNZ 0x004a4276
004a4272  80 4d c5 08              OR byte ptr [EBP + -0x3b],0x8
004a4276  8b 4d c0                 MOV ECX,dword ptr [EBP + -0x40]
004a4279  83 f9 ff                 CMP ECX,-0x1
004a427c  75 05                    JNZ 0x004a4283
004a427e  b9 ff ff ff 7f           MOV ECX,0x7fffffff
004a4283  83 85 e4 01 00 00 04     ADD dword ptr [EBP + 0x1e4],0x4
004a428a  66 f7 45 c4 10 08        TEST word ptr [EBP + -0x3c],0x810
004a4290  8b 85 e4 01 00 00        MOV EAX,dword ptr [EBP + 0x1e4]
004a4296  8b 40 fc                 MOV EAX,dword ptr [EAX + -0x4]
004a4299  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004a429c  0f 84 44 02 00 00        JZ 0x004a44e6
004a42a2  85 c0                    TEST EAX,EAX
004a42a4  75 08                    JNZ 0x004a42ae
004a42a6  a1 30 c3 4e 00           MOV EAX,[0x004ec330]
004a42ab  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004a42ae  8b 45 bc                 MOV EAX,dword ptr [EBP + -0x44]
004a42b1  c7 45 a4 01 00 00 00     MOV dword ptr [EBP + -0x5c],0x1
004a42b8  e9 1b 02 00 00           JMP 0x004a44d8
004a42bd  c7 45 94 01 00 00 00     MOV dword ptr [EBP + -0x6c],0x1
004a42c4  80 c3 20                 ADD BL,0x20
004a42c7  83 4d c4 40              OR dword ptr [EBP + -0x3c],0x40
004a42cb  83 7d c0 00              CMP dword ptr [EBP + -0x40],0x0
004a42cf  8d 75 c8                 LEA ESI,[EBP + -0x38]
004a42d2  89 75 bc                 MOV dword ptr [EBP + -0x44],ESI
004a42d5  0f 8d f9 00 00 00        JGE 0x004a43d4
004a42db  c7 45 c0 06 00 00 00     MOV dword ptr [EBP + -0x40],0x6
004a42e2  e9 34 01 00 00           JMP 0x004a441b
004a42e7  66 f7 45 c4 30 08        TEST word ptr [EBP + -0x3c],0x830
004a42ed  75 04                    JNZ 0x004a42f3
004a42ef  80 4d c5 08              OR byte ptr [EBP + -0x3b],0x8
004a42f3  83 85 e4 01 00 00 04     ADD dword ptr [EBP + 0x1e4],0x4
004a42fa  66 f7 45 c4 10 08        TEST word ptr [EBP + -0x3c],0x810
004a4300  8b 85 e4 01 00 00        MOV EAX,dword ptr [EBP + 0x1e4]
004a4306  74 65                    JZ 0x004a436d
004a4308  0f bf 40 fc              MOVSX EAX,word ptr [EAX + -0x4]
004a430c  50                       PUSH EAX
004a430d  8d 45 c8                 LEA EAX,[EBP + -0x38]
004a4310  50                       PUSH EAX
004a4311  e8 16 85 00 00           CALL 0x004ac82c
004a4316  85 c0                    TEST EAX,EAX
004a4318  59                       POP ECX
004a4319  59                       POP ECX
004a431a  89 45 b8                 MOV dword ptr [EBP + -0x48],EAX
004a431d  7d 5b                    JGE 0x004a437a
004a431f  c7 45 9c 01 00 00 00     MOV dword ptr [EBP + -0x64],0x1
004a4326  eb 52                    JMP 0x004a437a
004a4328  83 e8 5a                 SUB EAX,0x5a
004a432b  74 58                    JZ 0x004a4385
004a432d  83 e8 09                 SUB EAX,0x9
004a4330  74 c1                    JZ 0x004a42f3
004a4332  48                       DEC EAX
004a4333  0f 85 32 03 00 00        JNZ 0x004a466b
004a4339  83 4d c4 40              OR dword ptr [EBP + -0x3c],0x40
004a433d  c7 45 b8 0a 00 00 00     MOV dword ptr [EBP + -0x48],0xa
004a4344  8b 5d c4                 MOV EBX,dword ptr [EBP + -0x3c]
004a4347  be 00 80 00 00           MOV ESI,0x8000
004a434c  85 de                    TEST ESI,EBX
004a434e  0f 84 33 02 00 00        JZ 0x004a4587
004a4354  8b 8d e4 01 00 00        MOV ECX,dword ptr [EBP + 0x1e4]
004a435a  8b 01                    MOV EAX,dword ptr [ECX]
004a435c  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004a435f  83 c1 08                 ADD ECX,0x8
004a4362  89 8d e4 01 00 00        MOV dword ptr [EBP + 0x1e4],ECX
004a4368  e9 48 02 00 00           JMP 0x004a45b5
004a436d  8a 40 fc                 MOV AL,byte ptr [EAX + -0x4]
004a4370  88 45 c8                 MOV byte ptr [EBP + -0x38],AL
004a4373  c7 45 b8 01 00 00 00     MOV dword ptr [EBP + -0x48],0x1
004a437a  8d 45 c8                 LEA EAX,[EBP + -0x38]
004a437d  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004a4380  e9 e6 02 00 00           JMP 0x004a466b
004a4385  83 85 e4 01 00 00 04     ADD dword ptr [EBP + 0x1e4],0x4
004a438c  8b 85 e4 01 00 00        MOV EAX,dword ptr [EBP + 0x1e4]
004a4392  8b 40 fc                 MOV EAX,dword ptr [EAX + -0x4]
004a4395  85 c0                    TEST EAX,EAX
004a4397  74 2d                    JZ 0x004a43c6
004a4399  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004a439c  85 c9                    TEST ECX,ECX
004a439e  74 26                    JZ 0x004a43c6
004a43a0  f6 45 c5 08              TEST byte ptr [EBP + -0x3b],0x8
004a43a4  0f bf 00                 MOVSX EAX,word ptr [EAX]
004a43a7  89 4d bc                 MOV dword ptr [EBP + -0x44],ECX
004a43aa  74 11                    JZ 0x004a43bd
004a43ac  99                       CDQ
004a43ad  2b c2                    SUB EAX,EDX
004a43af  d1 f8                    SAR EAX,0x1
004a43b1  c7 45 a4 01 00 00 00     MOV dword ptr [EBP + -0x5c],0x1
004a43b8  e9 ab 02 00 00           JMP 0x004a4668
004a43bd  83 65 a4 00              AND dword ptr [EBP + -0x5c],0x0
004a43c1  e9 a2 02 00 00           JMP 0x004a4668
004a43c6  a1 2c c3 4e 00           MOV EAX,[0x004ec32c]
004a43cb  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004a43ce  50                       PUSH EAX
004a43cf  e9 b1 00 00 00           JMP 0x004a4485
004a43d4  75 0e                    JNZ 0x004a43e4
004a43d6  80 fb 67                 CMP BL,0x67
004a43d9  75 40                    JNZ 0x004a441b
004a43db  c7 45 c0 01 00 00 00     MOV dword ptr [EBP + -0x40],0x1
004a43e2  eb 37                    JMP 0x004a441b
004a43e4  b8 00 02 00 00           MOV EAX,0x200
004a43e9  39 45 c0                 CMP dword ptr [EBP + -0x40],EAX
004a43ec  7e 03                    JLE 0x004a43f1
004a43ee  89 45 c0                 MOV dword ptr [EBP + -0x40],EAX
004a43f1  bf a3 00 00 00           MOV EDI,0xa3
004a43f6  39 7d c0                 CMP dword ptr [EBP + -0x40],EDI
004a43f9  7e 20                    JLE 0x004a441b
004a43fb  8b 45 c0                 MOV EAX,dword ptr [EBP + -0x40]
004a43fe  05 5d 01 00 00           ADD EAX,0x15d
004a4403  50                       PUSH EAX
004a4404  e8 4b b2 ff ff           CALL 0x0049f654
004a4409  85 c0                    TEST EAX,EAX
004a440b  59                       POP ECX
004a440c  89 45 a0                 MOV dword ptr [EBP + -0x60],EAX
004a440f  74 07                    JZ 0x004a4418
004a4411  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004a4414  8b f0                    MOV ESI,EAX
004a4416  eb 03                    JMP 0x004a441b
004a4418  89 7d c0                 MOV dword ptr [EBP + -0x40],EDI
004a441b  8b 85 e4 01 00 00        MOV EAX,dword ptr [EBP + 0x1e4]
004a4421  8b 08                    MOV ECX,dword ptr [EAX]
004a4423  ff 75 94                 PUSH dword ptr [EBP + -0x6c]
004a4426  83 c0 08                 ADD EAX,0x8
004a4429  ff 75 c0                 PUSH dword ptr [EBP + -0x40]
004a442c  89 85 e4 01 00 00        MOV dword ptr [EBP + 0x1e4],EAX
004a4432  8b 40 fc                 MOV EAX,dword ptr [EAX + -0x4]
004a4435  89 45 84                 MOV dword ptr [EBP + -0x7c],EAX
004a4438  0f be c3                 MOVSX EAX,BL
004a443b  50                       PUSH EAX
004a443c  8d 45 80                 LEA EAX,[EBP + -0x80]
004a443f  56                       PUSH ESI
004a4440  50                       PUSH EAX
004a4441  89 4d 80                 MOV dword ptr [EBP + -0x80],ECX
004a4444  ff 15 48 c6 4e 00        CALL dword ptr [0x004ec648]
004a444a  8b 7d c4                 MOV EDI,dword ptr [EBP + -0x3c]
004a444d  83 c4 14                 ADD ESP,0x14
004a4450  81 e7 80 00 00 00        AND EDI,0x80
004a4456  74 0e                    JZ 0x004a4466
004a4458  83 7d c0 00              CMP dword ptr [EBP + -0x40],0x0
004a445c  75 08                    JNZ 0x004a4466
004a445e  56                       PUSH ESI
004a445f  ff 15 54 c6 4e 00        CALL dword ptr [0x004ec654]
004a4465  59                       POP ECX
004a4466  80 fb 67                 CMP BL,0x67
004a4469  75 0c                    JNZ 0x004a4477
004a446b  85 ff                    TEST EDI,EDI
004a446d  75 08                    JNZ 0x004a4477
004a446f  56                       PUSH ESI
004a4470  ff 15 4c c6 4e 00        CALL dword ptr [0x004ec64c]
004a4476  59                       POP ECX
004a4477  80 3e 2d                 CMP byte ptr [ESI],0x2d
004a447a  75 08                    JNZ 0x004a4484
004a447c  80 4d c5 01              OR byte ptr [EBP + -0x3b],0x1
004a4480  46                       INC ESI
004a4481  89 75 bc                 MOV dword ptr [EBP + -0x44],ESI
004a4484  56                       PUSH ESI
004a4485  e8 06 1e 00 00           CALL 0x004a6290
004a448a  59                       POP ECX
004a448b  e9 d8 01 00 00           JMP 0x004a4668
004a4490  83 e8 69                 SUB EAX,0x69
004a4493  0f 84 a0 fe ff ff        JZ 0x004a4339
004a4499  83 e8 05                 SUB EAX,0x5
004a449c  0f 84 b5 00 00 00        JZ 0x004a4557
004a44a2  48                       DEC EAX
004a44a3  0f 84 94 00 00 00        JZ 0x004a453d
004a44a9  48                       DEC EAX
004a44aa  74 5e                    JZ 0x004a450a
004a44ac  83 e8 03                 SUB EAX,0x3
004a44af  0f 84 c1 fd ff ff        JZ 0x004a4276
004a44b5  48                       DEC EAX
004a44b6  48                       DEC EAX
004a44b7  0f 84 80 fe ff ff        JZ 0x004a433d
004a44bd  83 e8 03                 SUB EAX,0x3
004a44c0  0f 85 a5 01 00 00        JNZ 0x004a466b
004a44c6  c7 45 98 27 00 00 00     MOV dword ptr [EBP + -0x68],0x27
004a44cd  eb 45                    JMP 0x004a4514
004a44cf  49                       DEC ECX
004a44d0  66 83 38 00              CMP word ptr [EAX],0x0
004a44d4  74 06                    JZ 0x004a44dc
004a44d6  40                       INC EAX
004a44d7  40                       INC EAX
004a44d8  85 c9                    TEST ECX,ECX
004a44da  75 f3                    JNZ 0x004a44cf
004a44dc  2b 45 bc                 SUB EAX,dword ptr [EBP + -0x44]
004a44df  d1 f8                    SAR EAX,0x1
004a44e1  e9 82 01 00 00           JMP 0x004a4668
004a44e6  85 c0                    TEST EAX,EAX
004a44e8  75 08                    JNZ 0x004a44f2
004a44ea  a1 2c c3 4e 00           MOV EAX,[0x004ec32c]
004a44ef  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004a44f2  8b 45 bc                 MOV EAX,dword ptr [EBP + -0x44]
004a44f5  eb 07                    JMP 0x004a44fe
004a44f7  49                       DEC ECX
004a44f8  80 38 00                 CMP byte ptr [EAX],0x0
004a44fb  74 05                    JZ 0x004a4502
004a44fd  40                       INC EAX
004a44fe  85 c9                    TEST ECX,ECX
004a4500  75 f5                    JNZ 0x004a44f7
004a4502  2b 45 bc                 SUB EAX,dword ptr [EBP + -0x44]
004a4505  e9 5e 01 00 00           JMP 0x004a4668
004a450a  c7 45 c0 08 00 00 00     MOV dword ptr [EBP + -0x40],0x8
004a4511  89 4d 98                 MOV dword ptr [EBP + -0x68],ECX
004a4514  f6 45 c4 80              TEST byte ptr [EBP + -0x3c],0x80
004a4518  c7 45 b8 10 00 00 00     MOV dword ptr [EBP + -0x48],0x10
004a451f  0f 84 1f fe ff ff        JZ 0x004a4344
004a4525  8a 45 98                 MOV AL,byte ptr [EBP + -0x68]
004a4528  04 51                    ADD AL,0x51
004a452a  c6 45 b0 30              MOV byte ptr [EBP + -0x50],0x30
004a452e  88 45 b1                 MOV byte ptr [EBP + -0x4f],AL
004a4531  c7 45 ac 02 00 00 00     MOV dword ptr [EBP + -0x54],0x2
004a4538  e9 07 fe ff ff           JMP 0x004a4344
004a453d  f6 45 c4 80              TEST byte ptr [EBP + -0x3c],0x80
004a4541  c7 45 b8 08 00 00 00     MOV dword ptr [EBP + -0x48],0x8
004a4548  0f 84 f6 fd ff ff        JZ 0x004a4344
004a454e  80 4d c5 02              OR byte ptr [EBP + -0x3b],0x2
004a4552  e9 ed fd ff ff           JMP 0x004a4344
004a4557  83 85 e4 01 00 00 04     ADD dword ptr [EBP + 0x1e4],0x4
004a455e  f6 45 c4 20              TEST byte ptr [EBP + -0x3c],0x20
004a4562  8b 85 e4 01 00 00        MOV EAX,dword ptr [EBP + 0x1e4]
004a4568  8b 40 fc                 MOV EAX,dword ptr [EAX + -0x4]
004a456b  74 09                    JZ 0x004a4576
004a456d  66 8b 4d b4              MOV CX,word ptr [EBP + -0x4c]
004a4571  66 89 08                 MOV word ptr [EAX],CX
004a4574  eb 05                    JMP 0x004a457b
004a4576  8b 4d b4                 MOV ECX,dword ptr [EBP + -0x4c]
004a4579  89 08                    MOV dword ptr [EAX],ECX
004a457b  c7 45 9c 01 00 00 00     MOV dword ptr [EBP + -0x64],0x1
004a4582  e9 e5 01 00 00           JMP 0x004a476c
004a4587  83 85 e4 01 00 00 04     ADD dword ptr [EBP + 0x1e4],0x4
004a458e  f6 c3 20                 TEST BL,0x20
004a4591  8b 85 e4 01 00 00        MOV EAX,dword ptr [EBP + 0x1e4]
004a4597  74 12                    JZ 0x004a45ab
004a4599  f6 c3 40                 TEST BL,0x40
004a459c  74 07                    JZ 0x004a45a5
004a459e  0f bf 40 fc              MOVSX EAX,word ptr [EAX + -0x4]
004a45a2  99                       CDQ
004a45a3  eb 10                    JMP 0x004a45b5
004a45a5  0f b7 40 fc              MOVZX EAX,word ptr [EAX + -0x4]
004a45a9  eb f7                    JMP 0x004a45a2
004a45ab  f6 c3 40                 TEST BL,0x40
004a45ae  8b 40 fc                 MOV EAX,dword ptr [EAX + -0x4]
004a45b1  75 ef                    JNZ 0x004a45a2
004a45b3  33 d2                    XOR EDX,EDX
004a45b5  f6 c3 40                 TEST BL,0x40
004a45b8  74 15                    JZ 0x004a45cf
004a45ba  85 d2                    TEST EDX,EDX
004a45bc  7f 11                    JG 0x004a45cf
004a45be  7c 04                    JL 0x004a45c4
004a45c0  85 c0                    TEST EAX,EAX
004a45c2  73 0b                    JNC 0x004a45cf
004a45c4  f7 d8                    NEG EAX
004a45c6  83 d2 00                 ADC EDX,0x0
004a45c9  f7 da                    NEG EDX
004a45cb  80 4d c5 01              OR byte ptr [EBP + -0x3b],0x1
004a45cf  85 75 c4                 TEST dword ptr [EBP + -0x3c],ESI
004a45d2  8b d8                    MOV EBX,EAX
004a45d4  8b fa                    MOV EDI,EDX
004a45d6  75 02                    JNZ 0x004a45da
004a45d8  33 ff                    XOR EDI,EDI
004a45da  83 7d c0 00              CMP dword ptr [EBP + -0x40],0x0
004a45de  7d 09                    JGE 0x004a45e9
004a45e0  c7 45 c0 01 00 00 00     MOV dword ptr [EBP + -0x40],0x1
004a45e7  eb 11                    JMP 0x004a45fa
004a45e9  83 65 c4 f7              AND dword ptr [EBP + -0x3c],0xfffffff7
004a45ed  b8 00 02 00 00           MOV EAX,0x200
004a45f2  39 45 c0                 CMP dword ptr [EBP + -0x40],EAX
004a45f5  7e 03                    JLE 0x004a45fa
004a45f7  89 45 c0                 MOV dword ptr [EBP + -0x40],EAX
004a45fa  8b c3                    MOV EAX,EBX
004a45fc  0b c7                    OR EAX,EDI
004a45fe  75 04                    JNZ 0x004a4604
004a4600  83 65 ac 00              AND dword ptr [EBP + -0x54],0x0
004a4604  8d b5 c7 01 00 00        LEA ESI,[EBP + 0x1c7]
004a460a  8b 45 c0                 MOV EAX,dword ptr [EBP + -0x40]
004a460d  ff 4d c0                 DEC dword ptr [EBP + -0x40]
004a4610  85 c0                    TEST EAX,EAX
004a4612  7f 06                    JG 0x004a461a
004a4614  8b c3                    MOV EAX,EBX
004a4616  0b c7                    OR EAX,EDI
004a4618  74 24                    JZ 0x004a463e
004a461a  8b 45 b8                 MOV EAX,dword ptr [EBP + -0x48]
004a461d  99                       CDQ
004a461e  52                       PUSH EDX
004a461f  50                       PUSH EAX
004a4620  57                       PUSH EDI
004a4621  53                       PUSH EBX
004a4622  e8 79 c9 ff ff           CALL 0x004a0fa0
004a4627  83 c1 30                 ADD ECX,0x30
004a462a  83 f9 39                 CMP ECX,0x39
004a462d  89 5d 8c                 MOV dword ptr [EBP + -0x74],EBX
004a4630  8b d8                    MOV EBX,EAX
004a4632  8b fa                    MOV EDI,EDX
004a4634  7e 03                    JLE 0x004a4639
004a4636  03 4d 98                 ADD ECX,dword ptr [EBP + -0x68]
004a4639  88 0e                    MOV byte ptr [ESI],CL
004a463b  4e                       DEC ESI
004a463c  eb cc                    JMP 0x004a460a
004a463e  8d 85 c7 01 00 00        LEA EAX,[EBP + 0x1c7]
004a4644  2b c6                    SUB EAX,ESI
004a4646  46                       INC ESI
004a4647  f6 45 c5 02              TEST byte ptr [EBP + -0x3b],0x2
004a464b  89 45 b8                 MOV dword ptr [EBP + -0x48],EAX
004a464e  89 75 bc                 MOV dword ptr [EBP + -0x44],ESI
004a4651  74 18                    JZ 0x004a466b
004a4653  8b ce                    MOV ECX,ESI
004a4655  80 39 30                 CMP byte ptr [ECX],0x30
004a4658  75 04                    JNZ 0x004a465e
004a465a  85 c0                    TEST EAX,EAX
004a465c  75 0d                    JNZ 0x004a466b
004a465e  ff 4d bc                 DEC dword ptr [EBP + -0x44]
004a4661  8b 4d bc                 MOV ECX,dword ptr [EBP + -0x44]
004a4664  c6 01 30                 MOV byte ptr [ECX],0x30
004a4667  40                       INC EAX
004a4668  89 45 b8                 MOV dword ptr [EBP + -0x48],EAX
004a466b  83 7d 9c 00              CMP dword ptr [EBP + -0x64],0x0
004a466f  0f 85 f7 00 00 00        JNZ 0x004a476c
004a4675  8b 5d c4                 MOV EBX,dword ptr [EBP + -0x3c]
004a4678  f6 c3 40                 TEST BL,0x40
004a467b  74 26                    JZ 0x004a46a3
004a467d  f6 c7 01                 TEST BH,0x1
004a4680  74 06                    JZ 0x004a4688
004a4682  c6 45 b0 2d              MOV byte ptr [EBP + -0x50],0x2d
004a4686  eb 14                    JMP 0x004a469c
004a4688  f6 c3 01                 TEST BL,0x1
004a468b  74 06                    JZ 0x004a4693
004a468d  c6 45 b0 2b              MOV byte ptr [EBP + -0x50],0x2b
004a4691  eb 09                    JMP 0x004a469c
004a4693  f6 c3 02                 TEST BL,0x2
004a4696  74 0b                    JZ 0x004a46a3
004a4698  c6 45 b0 20              MOV byte ptr [EBP + -0x50],0x20
004a469c  c7 45 ac 01 00 00 00     MOV dword ptr [EBP + -0x54],0x1
004a46a3  8b 75 a8                 MOV ESI,dword ptr [EBP + -0x58]
004a46a6  2b 75 ac                 SUB ESI,dword ptr [EBP + -0x54]
004a46a9  2b 75 b8                 SUB ESI,dword ptr [EBP + -0x48]
004a46ac  f6 c3 0c                 TEST BL,0xc
004a46af  75 14                    JNZ 0x004a46c5
004a46b1  ff b5 dc 01 00 00        PUSH dword ptr [EBP + 0x1dc]
004a46b7  8d 45 b4                 LEA EAX,[EBP + -0x4c]
004a46ba  56                       PUSH ESI
004a46bb  6a 20                    PUSH 0x20
004a46bd  e8 b1 f8 ff ff           CALL 0x004a3f73
004a46c2  83 c4 0c                 ADD ESP,0xc
004a46c5  ff 75 ac                 PUSH dword ptr [EBP + -0x54]
004a46c8  8b bd dc 01 00 00        MOV EDI,dword ptr [EBP + 0x1dc]
004a46ce  8d 45 b4                 LEA EAX,[EBP + -0x4c]
004a46d1  8d 4d b0                 LEA ECX,[EBP + -0x50]
004a46d4  e8 be f8 ff ff           CALL 0x004a3f97
004a46d9  f6 c3 08                 TEST BL,0x8
004a46dc  59                       POP ECX
004a46dd  74 14                    JZ 0x004a46f3
004a46df  f6 c3 04                 TEST BL,0x4
004a46e2  75 0f                    JNZ 0x004a46f3
004a46e4  57                       PUSH EDI
004a46e5  56                       PUSH ESI
004a46e6  6a 30                    PUSH 0x30
004a46e8  8d 45 b4                 LEA EAX,[EBP + -0x4c]
004a46eb  e8 83 f8 ff ff           CALL 0x004a3f73
004a46f0  83 c4 0c                 ADD ESP,0xc
004a46f3  83 7d a4 00              CMP dword ptr [EBP + -0x5c],0x0
004a46f7  74 4a                    JZ 0x004a4743
004a46f9  83 7d b8 00              CMP dword ptr [EBP + -0x48],0x0
004a46fd  7e 44                    JLE 0x004a4743
004a46ff  8b 45 b8                 MOV EAX,dword ptr [EBP + -0x48]
004a4702  8b 5d bc                 MOV EBX,dword ptr [EBP + -0x44]
004a4705  89 45 8c                 MOV dword ptr [EBP + -0x74],EAX
004a4708  ff 4d 8c                 DEC dword ptr [EBP + -0x74]
004a470b  33 c0                    XOR EAX,EAX
004a470d  66 8b 03                 MOV AX,word ptr [EBX]
004a4710  50                       PUSH EAX
004a4711  8d 85 c8 01 00 00        LEA EAX,[EBP + 0x1c8]
004a4717  50                       PUSH EAX
004a4718  e8 0f 81 00 00           CALL 0x004ac82c
004a471d  43                       INC EBX
004a471e  59                       POP ECX
004a471f  43                       INC EBX
004a4720  85 c0                    TEST EAX,EAX
004a4722  59                       POP ECX
004a4723  7e 2d                    JLE 0x004a4752
004a4725  8b bd dc 01 00 00        MOV EDI,dword ptr [EBP + 0x1dc]
004a472b  50                       PUSH EAX
004a472c  8d 45 b4                 LEA EAX,[EBP + -0x4c]
004a472f  8d 8d c8 01 00 00        LEA ECX,[EBP + 0x1c8]
004a4735  e8 5d f8 ff ff           CALL 0x004a3f97
004a473a  83 7d 8c 00              CMP dword ptr [EBP + -0x74],0x0
004a473e  59                       POP ECX
004a473f  75 c7                    JNZ 0x004a4708
004a4741  eb 0f                    JMP 0x004a4752
004a4743  ff 75 b8                 PUSH dword ptr [EBP + -0x48]
004a4746  8b 4d bc                 MOV ECX,dword ptr [EBP + -0x44]
004a4749  8d 45 b4                 LEA EAX,[EBP + -0x4c]
004a474c  e8 46 f8 ff ff           CALL 0x004a3f97
004a4751  59                       POP ECX
004a4752  f6 45 c4 04              TEST byte ptr [EBP + -0x3c],0x4
004a4756  74 14                    JZ 0x004a476c
004a4758  ff b5 dc 01 00 00        PUSH dword ptr [EBP + 0x1dc]
004a475e  8d 45 b4                 LEA EAX,[EBP + -0x4c]
004a4761  56                       PUSH ESI
004a4762  6a 20                    PUSH 0x20
004a4764  e8 0a f8 ff ff           CALL 0x004a3f73
004a4769  83 c4 0c                 ADD ESP,0xc
004a476c  83 7d a0 00              CMP dword ptr [EBP + -0x60],0x0
004a4770  74 0d                    JZ 0x004a477f
004a4772  ff 75 a0                 PUSH dword ptr [EBP + -0x60]
004a4775  e8 ec ae ff ff           CALL 0x0049f666
004a477a  83 65 a0 00              AND dword ptr [EBP + -0x60],0x0
004a477e  59                       POP ECX
004a477f  8b bd e0 01 00 00        MOV EDI,dword ptr [EBP + 0x1e0]
004a4785  8a 1f                    MOV BL,byte ptr [EDI]
004a4787  84 db                    TEST BL,BL
004a4789  0f 85 7c f8 ff ff        JNZ 0x004a400b
004a478f  5f                       POP EDI
004a4790  5e                       POP ESI
004a4791  8b 8d d0 01 00 00        MOV ECX,dword ptr [EBP + 0x1d0]
004a4797  8b 45 b4                 MOV EAX,dword ptr [EBP + -0x4c]
004a479a  5b                       POP EBX
004a479b  e8 9d 57 00 00           CALL 0x004a9f3d
004a47a0  81 c5 d4 01 00 00        ADD EBP,0x1d4
004a47a6  c9                       LEAVE
004a47a7  c3                       RET
; COMDAT tail: 32 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
004a47a8  ea 41 4a 00 5a 40 4a 00 77 40 4a 00 c3 40 4a 00 
004a47b8  04 41 4a 00 0d 41 4a 00 4b 41 4a 00 2c 42 4a 00 
