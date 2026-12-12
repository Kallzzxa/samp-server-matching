; FUN_004851d0 @ 0x004851d0, 1180 bytes
004851d0  83 ec 1c                 SUB ESP,0x1c
004851d3  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004851d8  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
004851db  55                       PUSH EBP
004851dc  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
004851df  56                       PUSH ESI
004851e0  8b f1                    MOV ESI,ECX
004851e2  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004851e5  57                       PUSH EDI
004851e6  8b 78 10                 MOV EDI,dword ptr [EAX + 0x10]
004851e9  8b 40 28                 MOV EAX,dword ptr [EAX + 0x28]
004851ec  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004851f0  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
004851f7  66 3d e8 03              CMP AX,0x3e8
004851fb  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
004851ff  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00485203  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00485207  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0048520b  72 0a                    JC 0x00485217
0048520d  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
00485215  eb 0a                    JMP 0x00485221
00485217  0f b7 c0                 MOVZX EAX,AX
0048521a  8b 04 81                 MOV EAX,dword ptr [ECX + EAX*0x4]
0048521d  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00485221  85 ed                    TEST EBP,EBP
00485223  d9 05 fc bc 4e 00        FLD float ptr [0x004ebcfc]
00485229  d8 0d fc bc 4e 00        FMUL float ptr [0x004ebcfc]
0048522f  d9 5c 24 10              FSTP float ptr [ESP + 0x10]
00485233  0f 84 2c 04 00 00        JZ 0x00485665
00485239  85 c9                    TEST ECX,ECX
0048523b  0f 84 24 04 00 00        JZ 0x00485665
00485241  85 d2                    TEST EDX,EDX
00485243  0f 84 1c 04 00 00        JZ 0x00485665
00485249  85 ff                    TEST EDI,EDI
0048524b  0f 84 14 04 00 00        JZ 0x00485665
00485251  53                       PUSH EBX
00485252  8b ce                    MOV ECX,ESI
00485254  e8 c7 f9 ff ff           CALL 0x00484c20
00485259  8b 9d 94 5e 00 00        MOV EBX,dword ptr [EBP + 0x5e94]
0048525f  bf 01 00 00 00           MOV EDI,0x1
00485264  3b df                    CMP EBX,EDI
00485266  0f 8c c4 00 00 00        JL 0x00485330
0048526c  8d 64 24 00              LEA ESP,[ESP]
00485270  66 81 ff d0 07           CMP DI,0x7d0
00485275  72 04                    JC 0x0048527b
00485277  33 c9                    XOR ECX,ECX
00485279  eb 0a                    JMP 0x00485285
0048527b  0f b7 cf                 MOVZX ECX,DI
0048527e  8b 8c 8d 54 3f 00 00     MOV ECX,dword ptr [EBP + ECX*0x4 + 0x3f54]
00485285  66 81 ff d0 07           CMP DI,0x7d0
0048528a  72 04                    JC 0x00485290
0048528c  33 c0                    XOR EAX,EAX
0048528e  eb 0a                    JMP 0x0048529a
00485290  0f b7 d7                 MOVZX EDX,DI
00485293  8b 84 95 d4 00 00 00     MOV EAX,dword ptr [EBP + EDX*0x4 + 0xd4]
0048529a  85 c9                    TEST ECX,ECX
0048529c  74 6c                    JZ 0x0048530a
0048529e  8b 51 7a                 MOV EDX,dword ptr [ECX + 0x7a]
004852a1  85 d2                    TEST EDX,EDX
004852a3  74 65                    JZ 0x0048530a
004852a5  39 44 24 10              CMP dword ptr [ESP + 0x10],EAX
004852a9  75 5f                    JNZ 0x0048530a
004852ab  8b 81 82 00 00 00        MOV EAX,dword ptr [ECX + 0x82]
004852b1  3d 39 02 00 00           CMP EAX,0x239
004852b6  74 52                    JZ 0x0048530a
004852b8  3d 3a 02 00 00           CMP EAX,0x23a
004852bd  74 4b                    JZ 0x0048530a
004852bf  8b 86 01 2d 00 00        MOV EAX,dword ptr [ESI + 0x2d01]
004852c5  8b 96 fd 2c 00 00        MOV EDX,dword ptr [ESI + 0x2cfd]
004852cb  50                       PUSH EAX
004852cc  52                       PUSH EDX
004852cd  e8 ce 46 00 00           CALL 0x004899a0
004852d2  d8 5c 24 14              FCOMP float ptr [ESP + 0x14]
004852d6  df e0                    FNSTSW AX
004852d8  f6 c4 41                 TEST AH,0x41
004852db  7a 18                    JP 0x004852f5
004852dd  57                       PUSH EDI
004852de  8b ce                    MOV ECX,ESI
004852e0  e8 ab 08 fe ff           CALL 0x00465b90
004852e5  84 c0                    TEST AL,AL
004852e7  75 3e                    JNZ 0x00485327
004852e9  6a 00                    PUSH 0x0
004852eb  57                       PUSH EDI
004852ec  8b ce                    MOV ECX,ESI
004852ee  e8 ad e7 ff ff           CALL 0x00483aa0
004852f3  eb 32                    JMP 0x00485327
004852f5  0f b7 86 22 30 00 00     MOVZX EAX,word ptr [ESI + 0x3022]
004852fc  3b f8                    CMP EDI,EAX
004852fe  74 27                    JZ 0x00485327
00485300  57                       PUSH EDI
00485301  8b ce                    MOV ECX,ESI
00485303  e8 88 08 fe ff           CALL 0x00465b90
00485308  eb 11                    JMP 0x0048531b
0048530a  66 81 ff d0 07           CMP DI,0x7d0
0048530f  73 16                    JNC 0x00485327
00485311  0f b7 cf                 MOVZX ECX,DI
00485314  8a 84 31 3d 05 00 00     MOV AL,byte ptr [ECX + ESI*0x1 + 0x53d]
0048531b  84 c0                    TEST AL,AL
0048531d  74 08                    JZ 0x00485327
0048531f  8b ce                    MOV ECX,ESI
00485321  57                       PUSH EDI
00485322  e8 f9 e6 ff ff           CALL 0x00483a20
00485327  47                       INC EDI
00485328  3b fb                    CMP EDI,EBX
0048532a  0f 8e 40 ff ff ff        JLE 0x00485270
00485330  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00485334  8b a8 50 0d 03 00        MOV EBP,dword ptr [EAX + 0x30d50]
0048533a  33 ff                    XOR EDI,EDI
0048533c  85 ed                    TEST EBP,EBP
0048533e  0f 8c 08 01 00 00        JL 0x0048544c
00485344  eb 0a                    JMP 0x00485350
00485346  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048534a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00485350  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
00485357  3b fa                    CMP EDI,EDX
00485359  0f 84 e4 00 00 00        JZ 0x00485443
0048535f  66 81 ff e8 03           CMP DI,0x3e8
00485364  72 04                    JC 0x0048536a
00485366  33 c9                    XOR ECX,ECX
00485368  eb 0a                    JMP 0x00485374
0048536a  0f b7 cf                 MOVZX ECX,DI
0048536d  8b 8c 88 84 5d 02 00     MOV ECX,dword ptr [EAX + ECX*0x4 + 0x25d84]
00485374  66 81 ff e8 03           CMP DI,0x3e8
00485379  72 04                    JC 0x0048537f
0048537b  33 d2                    XOR EDX,EDX
0048537d  eb 06                    JMP 0x00485385
0048537f  0f b7 d7                 MOVZX EDX,DI
00485382  8b 14 90                 MOV EDX,dword ptr [EAX + EDX*0x4]
00485385  85 c9                    TEST ECX,ECX
00485387  0f 84 99 00 00 00        JZ 0x00485426
0048538d  8a 81 95 2f 00 00        MOV AL,byte ptr [ECX + 0x2f95]
00485393  84 c0                    TEST AL,AL
00485395  0f 84 8b 00 00 00        JZ 0x00485426
0048539b  3c 09                    CMP AL,0x9
0048539d  0f 84 83 00 00 00        JZ 0x00485426
004853a3  39 54 24 10              CMP dword ptr [ESP + 0x10],EDX
004853a7  75 7d                    JNZ 0x00485426
004853a9  3c 03                    CMP AL,0x3
004853ab  75 3c                    JNZ 0x004853e9
004853ad  33 db                    XOR EBX,EBX
004853af  66 8b 99 22 30 00 00     MOV BX,word ptr [ECX + 0x3022]
004853b6  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004853ba  53                       PUSH EBX
004853bb  e8 00 ea fd ff           CALL 0x00463dc0
004853c0  85 c0                    TEST EAX,EAX
004853c2  74 7f                    JZ 0x00485443
004853c4  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004853c8  53                       PUSH EBX
004853c9  e8 a2 20 fe ff           CALL 0x00467470
004853ce  85 c0                    TEST EAX,EAX
004853d0  74 71                    JZ 0x00485443
004853d2  8b 8e 01 2d 00 00        MOV ECX,dword ptr [ESI + 0x2d01]
004853d8  8b 96 fd 2c 00 00        MOV EDX,dword ptr [ESI + 0x2cfd]
004853de  51                       PUSH ECX
004853df  52                       PUSH EDX
004853e0  8b c8                    MOV ECX,EAX
004853e2  e8 b9 45 00 00           CALL 0x004899a0
004853e7  eb 13                    JMP 0x004853fc
004853e9  8b 86 01 2d 00 00        MOV EAX,dword ptr [ESI + 0x2d01]
004853ef  8b 96 fd 2c 00 00        MOV EDX,dword ptr [ESI + 0x2cfd]
004853f5  50                       PUSH EAX
004853f6  52                       PUSH EDX
004853f7  e8 74 ed ff ff           CALL 0x00484170
004853fc  d8 5c 24 14              FCOMP float ptr [ESP + 0x14]
00485400  8b ce                    MOV ECX,ESI
00485402  57                       PUSH EDI
00485403  df e0                    FNSTSW AX
00485405  f6 c4 41                 TEST AH,0x41
00485408  7a 13                    JP 0x0048541d
0048540a  e8 a1 07 fe ff           CALL 0x00465bb0
0048540f  84 c0                    TEST AL,AL
00485411  75 30                    JNZ 0x00485443
00485413  57                       PUSH EDI
00485414  8b ce                    MOV ECX,ESI
00485416  e8 65 e7 ff ff           CALL 0x00483b80
0048541b  eb 26                    JMP 0x00485443
0048541d  e8 8e 07 fe ff           CALL 0x00465bb0
00485422  84 c0                    TEST AL,AL
00485424  eb 13                    JMP 0x00485439
00485426  66 81 ff e8 03           CMP DI,0x3e8
0048542b  73 16                    JNC 0x00485443
0048542d  0f b7 c7                 MOVZX EAX,DI
00485430  8a 8c 30 55 01 00 00     MOV CL,byte ptr [EAX + ESI*0x1 + 0x155]
00485437  84 c9                    TEST CL,CL
00485439  74 08                    JZ 0x00485443
0048543b  8b ce                    MOV ECX,ESI
0048543d  57                       PUSH EDI
0048543e  e8 cd e7 ff ff           CALL 0x00483c10
00485443  47                       INC EDI
00485444  3b fd                    CMP EDI,EBP
00485446  0f 8e fa fe ff ff        JLE 0x00485346
0048544c  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00485450  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00485454  33 ff                    XOR EDI,EDI
00485456  eb 08                    JMP 0x00485460
00485458  8d a4 24 00 00 00 00 90  ; alignment pad
00485460  66 81 ff 00 04           CMP DI,0x400
00485465  0f 83 d1 00 00 00        JNC 0x0048553c
0048546b  0f b7 c7                 MOVZX EAX,DI
0048546e  8b 0c 83                 MOV ECX,dword ptr [EBX + EAX*0x4]
00485471  85 c9                    TEST ECX,ECX
00485473  0f 84 a6 00 00 00        JZ 0x0048551f
00485479  83 c0 7d                 ADD EAX,0x7d
0048547c  6b c0 21                 IMUL EAX,EAX,0x21
0048547f  66 81 3c 18 ff ff        CMP word ptr [EAX + EBX*0x1],0xffff
00485485  8b cb                    MOV ECX,EBX
00485487  57                       PUSH EDI
00485488  74 26                    JZ 0x004854b0
0048548a  e8 41 e1 ff ff           CALL 0x004835d0
0048548f  66 3d e8 03              CMP AX,0x3e8
00485493  73 0e                    JNC 0x004854a3
00485495  0f b7 c8                 MOVZX ECX,AX
00485498  8a 84 31 55 01 00 00     MOV AL,byte ptr [ECX + ESI*0x1 + 0x155]
0048549f  84 c0                    TEST AL,AL
004854a1  75 66                    JNZ 0x00485509
004854a3  57                       PUSH EDI
004854a4  8b ce                    MOV ECX,ESI
004854a6  e8 b5 e8 fd ff           CALL 0x00463d60
004854ab  e9 80 00 00 00           JMP 0x00485530
004854b0  e8 4b e1 ff ff           CALL 0x00483600
004854b5  66 3d ff ff              CMP AX,0xffff
004854b9  8b cb                    MOV ECX,EBX
004854bb  57                       PUSH EDI
004854bc  74 16                    JZ 0x004854d4
004854be  e8 3d e1 ff ff           CALL 0x00483600
004854c3  8b ce                    MOV ECX,ESI
004854c5  50                       PUSH EAX
004854c6  e8 c5 06 fe ff           CALL 0x00465b90
004854cb  84 c0                    TEST AL,AL
004854cd  8b ce                    MOV ECX,ESI
004854cf  57                       PUSH EDI
004854d0  74 d4                    JZ 0x004854a6
004854d2  eb 38                    JMP 0x0048550c
004854d4  e8 d7 e0 ff ff           CALL 0x004835b0
004854d9  3b 68 19                 CMP EBP,dword ptr [EAX + 0x19]
004854dc  75 c5                    JNZ 0x004854a3
004854de  8b 50 14                 MOV EDX,dword ptr [EAX + 0x14]
004854e1  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
004854e4  51                       PUSH ECX
004854e5  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
004854e9  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004854ec  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
004854ef  52                       PUSH EDX
004854f0  50                       PUSH EAX
004854f1  8b ce                    MOV ECX,ESI
004854f3  e8 38 ec ff ff           CALL 0x00484130
004854f8  d9 44 24 1c              FLD float ptr [ESP + 0x1c]
004854fc  d8 4c 24 1c              FMUL float ptr [ESP + 0x1c]
00485500  de d9                    FCOMPP
00485502  df e0                    FNSTSW AX
00485504  f6 c4 01                 TEST AH,0x1
00485507  75 9a                    JNZ 0x004854a3
00485509  57                       PUSH EDI
0048550a  8b ce                    MOV ECX,ESI
0048550c  e8 4f e8 fd ff           CALL 0x00463d60
00485511  84 c0                    TEST AL,AL
00485513  75 27                    JNZ 0x0048553c
00485515  57                       PUSH EDI
00485516  8b ce                    MOV ECX,ESI
00485518  e8 73 e7 ff ff           CALL 0x00483c90
0048551d  eb 1d                    JMP 0x0048553c
0048551f  66 81 ff 00 04           CMP DI,0x400
00485524  73 16                    JNC 0x0048553c
00485526  0f b7 cf                 MOVZX ECX,DI
00485529  8a 84 31 dd 14 00 00     MOV AL,byte ptr [ECX + ESI*0x1 + 0x14dd]
00485530  84 c0                    TEST AL,AL
00485532  74 08                    JZ 0x0048553c
00485534  8b ce                    MOV ECX,ESI
00485536  57                       PUSH EDI
00485537  e8 a4 e7 ff ff           CALL 0x00483ce0
0048553c  47                       INC EDI
0048553d  81 ff 00 04 00 00        CMP EDI,0x400
00485543  0f 8c 17 ff ff ff        JL 0x00485460
00485549  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0048554d  8b 82 00 c0 01 00        MOV EAX,dword ptr [EDX + 0x1c000]
00485553  33 ff                    XOR EDI,EDI
00485555  85 c0                    TEST EAX,EAX
00485557  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0048555b  7c 79                    JL 0x004855d6
0048555d  8b da                    MOV EBX,EDX
0048555f  8d 6b 08                 LEA EBP,[EBX + 0x8]
00485562  81 c3 00 80 01 00        ADD EBX,0x18000
00485568  81 ff 00 10 00 00        CMP EDI,0x1000
0048556e  7d 57                    JGE 0x004855c7
00485570  8b 83 00 c0 ff ff        MOV EAX,dword ptr [EBX + 0xffffc000]
00485576  85 c0                    TEST EAX,EAX
00485578  74 3a                    JZ 0x004855b4
0048557a  8b 03                    MOV EAX,dword ptr [EBX]
0048557c  83 f8 ff                 CMP EAX,-0x1
0048557f  74 06                    JZ 0x00485587
00485581  39 44 24 10              CMP dword ptr [ESP + 0x10],EAX
00485585  75 2d                    JNZ 0x004855b4
00485587  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0048558a  8b 4d 00                 MOV ECX,dword ptr [EBP]
0048558d  50                       PUSH EAX
0048558e  51                       PUSH ECX
0048558f  8b ce                    MOV ECX,ESI
00485591  e8 da eb ff ff           CALL 0x00484170
00485596  d8 5c 24 14              FCOMP float ptr [ESP + 0x14]
0048559a  df e0                    FNSTSW AX
0048559c  f6 c4 41                 TEST AH,0x41
0048559f  7a 13                    JP 0x004855b4
004855a1  8a 84 37 dd 18 00 00     MOV AL,byte ptr [EDI + ESI*0x1 + 0x18dd]
004855a8  84 c0                    TEST AL,AL
004855aa  75 1b                    JNZ 0x004855c7
004855ac  57                       PUSH EDI
004855ad  e8 6e e7 ff ff           CALL 0x00483d20
004855b2  eb 13                    JMP 0x004855c7
004855b4  8a 84 37 dd 18 00 00     MOV AL,byte ptr [EDI + ESI*0x1 + 0x18dd]
004855bb  84 c0                    TEST AL,AL
004855bd  74 08                    JZ 0x004855c7
004855bf  8b ce                    MOV ECX,ESI
004855c1  57                       PUSH EDI
004855c2  e8 99 e7 ff ff           CALL 0x00483d60
004855c7  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004855cb  47                       INC EDI
004855cc  83 c3 04                 ADD EBX,0x4
004855cf  83 c5 14                 ADD EBP,0x14
004855d2  3b f8                    CMP EDI,EAX
004855d4  7e 92                    JLE 0x00485568
004855d6  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004855da  8b a8 e0 2e 00 00        MOV EBP,dword ptr [EAX + 0x2ee0]
004855e0  33 db                    XOR EBX,EBX
004855e2  85 ed                    TEST EBP,EBP
004855e4  0f 8c 7a 00 00 00        JL 0x00485664
004855ea  eb 04                    JMP 0x004855f0
004855ec  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004855f0  66 81 fb e8 03           CMP BX,0x3e8
004855f5  73 68                    JNC 0x0048565f
004855f7  0f b7 fb                 MOVZX EDI,BX
004855fa  8b 8c b8 a0 0f 00 00     MOV ECX,dword ptr [EAX + EDI*0x4 + 0xfa0]
00485601  85 c9                    TEST ECX,ECX
00485603  74 5a                    JZ 0x0048565f
00485605  8b 8c b8 40 1f 00 00     MOV ECX,dword ptr [EAX + EDI*0x4 + 0x1f40]
0048560c  85 c9                    TEST ECX,ECX
0048560e  8b 04 b8                 MOV EAX,dword ptr [EAX + EDI*0x4]
00485611  74 39                    JZ 0x0048564c
00485613  39 44 24 10              CMP dword ptr [ESP + 0x10],EAX
00485617  75 33                    JNZ 0x0048564c
00485619  8b 96 01 2d 00 00        MOV EDX,dword ptr [ESI + 0x2d01]
0048561f  8b 86 fd 2c 00 00        MOV EAX,dword ptr [ESI + 0x2cfd]
00485625  52                       PUSH EDX
00485626  50                       PUSH EAX
00485627  e8 94 9c 00 00           CALL 0x0048f2c0
0048562c  d8 5c 24 14              FCOMP float ptr [ESP + 0x14]
00485630  df e0                    FNSTSW AX
00485632  8a 84 37 dd 28 00 00     MOV AL,byte ptr [EDI + ESI*0x1 + 0x28dd]
00485639  f6 c4 41                 TEST AH,0x41
0048563c  7a 15                    JP 0x00485653
0048563e  84 c0                    TEST AL,AL
00485640  75 1d                    JNZ 0x0048565f
00485642  53                       PUSH EBX
00485643  8b ce                    MOV ECX,ESI
00485645  e8 a6 e7 ff ff           CALL 0x00483df0
0048564a  eb 13                    JMP 0x0048565f
0048564c  8a 84 37 dd 28 00 00     MOV AL,byte ptr [EDI + ESI*0x1 + 0x28dd]
00485653  84 c0                    TEST AL,AL
00485655  74 08                    JZ 0x0048565f
00485657  8b ce                    MOV ECX,ESI
00485659  53                       PUSH EBX
0048565a  e8 11 e8 ff ff           CALL 0x00483e70
0048565f  43                       INC EBX
00485660  3b dd                    CMP EBX,EBP
00485662  7e 88                    JLE 0x004855ec
00485664  5b                       POP EBX
00485665  5f                       POP EDI
00485666  5e                       POP ESI
00485667  5d                       POP EBP
00485668  83 c4 1c                 ADD ESP,0x1c
0048566b  c3                       RET
