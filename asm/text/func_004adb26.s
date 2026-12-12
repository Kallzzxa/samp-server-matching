; ___strgtold12 @ 0x004adb26, 1028 bytes
004adb26  55                       PUSH EBP
004adb27  8b ec                    MOV EBP,ESP
004adb29  83 ec 5c                 SUB ESP,0x5c
004adb2c  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004adb31  53                       PUSH EBX
004adb32  56                       PUSH ESI
004adb33  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004adb36  33 c0                    XOR EAX,EAX
004adb38  57                       PUSH EDI
004adb39  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
004adb3c  8d 75 d0                 LEA ESI,[EBP + -0x30]
004adb3f  89 75 cc                 MOV dword ptr [EBP + -0x34],ESI
004adb42  89 45 b0                 MOV dword ptr [EBP + -0x50],EAX
004adb45  c7 45 b4 01 00 00 00     MOV dword ptr [EBP + -0x4c],0x1
004adb4c  89 45 c8                 MOV dword ptr [EBP + -0x38],EAX
004adb4f  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004adb52  89 45 a8                 MOV dword ptr [EBP + -0x58],EAX
004adb55  89 45 a4                 MOV dword ptr [EBP + -0x5c],EAX
004adb58  89 45 ac                 MOV dword ptr [EBP + -0x54],EAX
004adb5b  89 45 c4                 MOV dword ptr [EBP + -0x3c],EAX
004adb5e  89 45 b8                 MOV dword ptr [EBP + -0x48],EAX
004adb61  89 7d c0                 MOV dword ptr [EBP + -0x40],EDI
004adb64  8a 0f                    MOV CL,byte ptr [EDI]
004adb66  80 f9 20                 CMP CL,0x20
004adb69  74 0f                    JZ 0x004adb7a
004adb6b  80 f9 09                 CMP CL,0x9
004adb6e  74 0a                    JZ 0x004adb7a
004adb70  80 f9 0a                 CMP CL,0xa
004adb73  74 05                    JZ 0x004adb7a
004adb75  80 f9 0d                 CMP CL,0xd
004adb78  75 03                    JNZ 0x004adb7d
004adb7a  47                       INC EDI
004adb7b  eb e7                    JMP 0x004adb64
004adb7d  8a 1f                    MOV BL,byte ptr [EDI]
004adb7f  47                       INC EDI
004adb80  83 f8 0b                 CMP EAX,0xb
004adb83  0f 87 73 02 00 00        JA 0x004addfc
004adb89  ff 24 85 2a df 4a 00     JMP dword ptr [EAX*0x4 + 0x4adf2a]
004adb90  80 fb 31                 CMP BL,0x31
004adb93  7c 0c                    JL 0x004adba1
004adb95  80 fb 39                 CMP BL,0x39
004adb98  7f 07                    JG 0x004adba1
004adb9a  6a 03                    PUSH 0x3
004adb9c  e9 1a 02 00 00           JMP 0x004addbb
004adba1  3a 1d 74 ca 4e 00        CMP BL,byte ptr [0x004eca74]
004adba7  75 07                    JNZ 0x004adbb0
004adba9  6a 05                    PUSH 0x5
004adbab  e9 42 02 00 00           JMP 0x004addf2
004adbb0  0f be c3                 MOVSX EAX,BL
004adbb3  83 e8 2b                 SUB EAX,0x2b
004adbb6  74 22                    JZ 0x004adbda
004adbb8  48                       DEC EAX
004adbb9  48                       DEC EAX
004adbba  74 12                    JZ 0x004adbce
004adbbc  83 e8 03                 SUB EAX,0x3
004adbbf  0f 84 a2 00 00 00        JZ 0x004adc67
004adbc5  89 75 cc                 MOV dword ptr [EBP + -0x34],ESI
004adbc8  4f                       DEC EDI
004adbc9  e9 ab 01 00 00           JMP 0x004add79
004adbce  6a 02                    PUSH 0x2
004adbd0  58                       POP EAX
004adbd1  c7 45 b0 00 80 00 00     MOV dword ptr [EBP + -0x50],0x8000
004adbd8  eb a3                    JMP 0x004adb7d
004adbda  83 65 b0 00              AND dword ptr [EBP + -0x50],0x0
004adbde  6a 02                    PUSH 0x2
004adbe0  58                       POP EAX
004adbe1  eb 9a                    JMP 0x004adb7d
004adbe3  33 c0                    XOR EAX,EAX
004adbe5  40                       INC EAX
004adbe6  80 fb 31                 CMP BL,0x31
004adbe9  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004adbec  7c 05                    JL 0x004adbf3
004adbee  80 fb 39                 CMP BL,0x39
004adbf1  7e a7                    JLE 0x004adb9a
004adbf3  3a 1d 74 ca 4e 00        CMP BL,byte ptr [0x004eca74]
004adbf9  75 07                    JNZ 0x004adc02
004adbfb  6a 04                    PUSH 0x4
004adbfd  e9 f0 01 00 00           JMP 0x004addf2
004adc02  80 fb 2b                 CMP BL,0x2b
004adc05  74 35                    JZ 0x004adc3c
004adc07  80 fb 2d                 CMP BL,0x2d
004adc0a  74 30                    JZ 0x004adc3c
004adc0c  80 fb 30                 CMP BL,0x30
004adc0f  0f 84 68 ff ff ff        JZ 0x004adb7d
004adc15  80 fb 43                 CMP BL,0x43
004adc18  0f 8e 57 01 00 00        JLE 0x004add75
004adc1e  80 fb 45                 CMP BL,0x45
004adc21  7e 12                    JLE 0x004adc35
004adc23  80 fb 63                 CMP BL,0x63
004adc26  0f 8e 49 01 00 00        JLE 0x004add75
004adc2c  80 fb 65                 CMP BL,0x65
004adc2f  0f 8f 40 01 00 00        JG 0x004add75
004adc35  6a 06                    PUSH 0x6
004adc37  e9 b6 01 00 00           JMP 0x004addf2
004adc3c  4f                       DEC EDI
004adc3d  6a 0b                    PUSH 0xb
004adc3f  e9 ae 01 00 00           JMP 0x004addf2
004adc44  80 fb 31                 CMP BL,0x31
004adc47  7c 09                    JL 0x004adc52
004adc49  80 fb 39                 CMP BL,0x39
004adc4c  0f 8e 48 ff ff ff        JLE 0x004adb9a
004adc52  3a 1d 74 ca 4e 00        CMP BL,byte ptr [0x004eca74]
004adc58  0f 84 4b ff ff ff        JZ 0x004adba9
004adc5e  80 fb 30                 CMP BL,0x30
004adc61  0f 85 60 01 00 00        JNZ 0x004addc7
004adc67  33 c0                    XOR EAX,EAX
004adc69  40                       INC EAX
004adc6a  e9 0e ff ff ff           JMP 0x004adb7d
004adc6f  c7 45 bc 01 00 00 00     MOV dword ptr [EBP + -0x44],0x1
004adc76  eb 17                    JMP 0x004adc8f
004adc78  83 7d c8 19              CMP dword ptr [EBP + -0x38],0x19
004adc7c  73 0b                    JNC 0x004adc89
004adc7e  ff 45 c8                 INC dword ptr [EBP + -0x38]
004adc81  80 eb 30                 SUB BL,0x30
004adc84  88 1e                    MOV byte ptr [ESI],BL
004adc86  46                       INC ESI
004adc87  eb 03                    JMP 0x004adc8c
004adc89  ff 45 c4                 INC dword ptr [EBP + -0x3c]
004adc8c  8a 1f                    MOV BL,byte ptr [EDI]
004adc8e  47                       INC EDI
004adc8f  0f b6 c3                 MOVZX EAX,BL
004adc92  50                       PUSH EAX
004adc93  e8 5d 1b ff ff           CALL 0x0049f7f5
004adc98  85 c0                    TEST EAX,EAX
004adc9a  59                       POP ECX
004adc9b  75 db                    JNZ 0x004adc78
004adc9d  3a 1d 74 ca 4e 00        CMP BL,byte ptr [0x004eca74]
004adca3  75 46                    JNZ 0x004adceb
004adca5  e9 51 ff ff ff           JMP 0x004adbfb
004adcaa  33 c0                    XOR EAX,EAX
004adcac  40                       INC EAX
004adcad  83 7d c8 00              CMP dword ptr [EBP + -0x38],0x0
004adcb1  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004adcb4  89 45 a8                 MOV dword ptr [EBP + -0x58],EAX
004adcb7  75 24                    JNZ 0x004adcdd
004adcb9  eb 06                    JMP 0x004adcc1
004adcbb  ff 4d c4                 DEC dword ptr [EBP + -0x3c]
004adcbe  8a 1f                    MOV BL,byte ptr [EDI]
004adcc0  47                       INC EDI
004adcc1  80 fb 30                 CMP BL,0x30
004adcc4  74 f5                    JZ 0x004adcbb
004adcc6  eb 15                    JMP 0x004adcdd
004adcc8  83 7d c8 19              CMP dword ptr [EBP + -0x38],0x19
004adccc  73 0c                    JNC 0x004adcda
004adcce  ff 45 c8                 INC dword ptr [EBP + -0x38]
004adcd1  80 eb 30                 SUB BL,0x30
004adcd4  88 1e                    MOV byte ptr [ESI],BL
004adcd6  46                       INC ESI
004adcd7  ff 4d c4                 DEC dword ptr [EBP + -0x3c]
004adcda  8a 1f                    MOV BL,byte ptr [EDI]
004adcdc  47                       INC EDI
004adcdd  0f b6 c3                 MOVZX EAX,BL
004adce0  50                       PUSH EAX
004adce1  e8 0f 1b ff ff           CALL 0x0049f7f5
004adce6  85 c0                    TEST EAX,EAX
004adce8  59                       POP ECX
004adce9  75 dd                    JNZ 0x004adcc8
004adceb  80 fb 2b                 CMP BL,0x2b
004adcee  0f 84 48 ff ff ff        JZ 0x004adc3c
004adcf4  80 fb 2d                 CMP BL,0x2d
004adcf7  0f 84 3f ff ff ff        JZ 0x004adc3c
004adcfd  e9 13 ff ff ff           JMP 0x004adc15
004add02  0f b6 c3                 MOVZX EAX,BL
004add05  50                       PUSH EAX
004add06  c7 45 a8 01 00 00 00     MOV dword ptr [EBP + -0x58],0x1
004add0d  e8 e3 1a ff ff           CALL 0x0049f7f5
004add12  85 c0                    TEST EAX,EAX
004add14  59                       POP ECX
004add15  0f 84 ac 00 00 00        JZ 0x004addc7
004add1b  6a 04                    PUSH 0x4
004add1d  e9 99 00 00 00           JMP 0x004addbb
004add22  80 fb 31                 CMP BL,0x31
004add25  8d 4f fe                 LEA ECX,[EDI + -0x2]
004add28  89 4d c0                 MOV dword ptr [EBP + -0x40],ECX
004add2b  7c 09                    JL 0x004add36
004add2d  80 fb 39                 CMP BL,0x39
004add30  0f 8e 83 00 00 00        JLE 0x004addb9
004add36  0f be c3                 MOVSX EAX,BL
004add39  83 e8 2b                 SUB EAX,0x2b
004add3c  0f 84 ae 00 00 00        JZ 0x004addf0
004add42  48                       DEC EAX
004add43  48                       DEC EAX
004add44  0f 84 9a 00 00 00        JZ 0x004adde4
004add4a  83 e8 03                 SUB EAX,0x3
004add4d  0f 85 b7 00 00 00        JNZ 0x004ade0a
004add53  6a 08                    PUSH 0x8
004add55  e9 98 00 00 00           JMP 0x004addf2
004add5a  c7 45 a4 01 00 00 00     MOV dword ptr [EBP + -0x5c],0x1
004add61  eb 03                    JMP 0x004add66
004add63  8a 1f                    MOV BL,byte ptr [EDI]
004add65  47                       INC EDI
004add66  80 fb 30                 CMP BL,0x30
004add69  74 f8                    JZ 0x004add63
004add6b  80 fb 31                 CMP BL,0x31
004add6e  7c 05                    JL 0x004add75
004add70  80 fb 39                 CMP BL,0x39
004add73  7e 44                    JLE 0x004addb9
004add75  4f                       DEC EDI
004add76  89 75 cc                 MOV dword ptr [EBP + -0x34],ESI
004add79  83 7d bc 00              CMP dword ptr [EBP + -0x44],0x0
004add7d  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004add80  89 38                    MOV dword ptr [EAX],EDI
004add82  0f 84 50 01 00 00        JZ 0x004aded8
004add88  6a 18                    PUSH 0x18
004add8a  58                       POP EAX
004add8b  39 45 c8                 CMP dword ptr [EBP + -0x38],EAX
004add8e  76 10                    JBE 0x004adda0
004add90  80 7d e7 05              CMP byte ptr [EBP + -0x19],0x5
004add94  7c 03                    JL 0x004add99
004add96  fe 45 e7                 INC byte ptr [EBP + -0x19]
004add99  4e                       DEC ESI
004add9a  ff 45 c4                 INC dword ptr [EBP + -0x3c]
004add9d  89 45 c8                 MOV dword ptr [EBP + -0x38],EAX
004adda0  83 7d c8 00              CMP dword ptr [EBP + -0x38],0x0
004adda4  0f 86 55 01 00 00        JBE 0x004adeff
004addaa  e9 c5 00 00 00           JMP 0x004ade74
004addaf  80 fb 31                 CMP BL,0x31
004addb2  7c 0e                    JL 0x004addc2
004addb4  80 fb 39                 CMP BL,0x39
004addb7  7f 09                    JG 0x004addc2
004addb9  6a 09                    PUSH 0x9
004addbb  58                       POP EAX
004addbc  4f                       DEC EDI
004addbd  e9 bb fd ff ff           JMP 0x004adb7d
004addc2  80 fb 30                 CMP BL,0x30
004addc5  74 8c                    JZ 0x004add53
004addc7  8b 7d c0                 MOV EDI,dword ptr [EBP + -0x40]
004addca  eb aa                    JMP 0x004add76
004addcc  83 7d 20 00              CMP dword ptr [EBP + 0x20],0x0
004addd0  74 26                    JZ 0x004addf8
004addd2  0f be c3                 MOVSX EAX,BL
004addd5  83 e8 2b                 SUB EAX,0x2b
004addd8  8d 4f ff                 LEA ECX,[EDI + -0x1]
004adddb  89 4d c0                 MOV dword ptr [EBP + -0x40],ECX
004addde  74 10                    JZ 0x004addf0
004adde0  48                       DEC EAX
004adde1  48                       DEC EAX
004adde2  75 26                    JNZ 0x004ade0a
004adde4  83 4d b4 ff              OR dword ptr [EBP + -0x4c],0xffffffff
004adde8  6a 07                    PUSH 0x7
004addea  58                       POP EAX
004addeb  e9 8d fd ff ff           JMP 0x004adb7d
004addf0  6a 07                    PUSH 0x7
004addf2  58                       POP EAX
004addf3  e9 85 fd ff ff           JMP 0x004adb7d
004addf8  6a 0a                    PUSH 0xa
004addfa  58                       POP EAX
004addfb  4f                       DEC EDI
004addfc  83 f8 0a                 CMP EAX,0xa
004addff  0f 85 78 fd ff ff        JNZ 0x004adb7d
004ade05  e9 6c ff ff ff           JMP 0x004add76
004ade0a  89 75 cc                 MOV dword ptr [EBP + -0x34],ESI
004ade0d  8b f9                    MOV EDI,ECX
004ade0f  e9 65 ff ff ff           JMP 0x004add79
004ade14  89 75 cc                 MOV dword ptr [EBP + -0x34],ESI
004ade17  c7 45 a4 01 00 00 00     MOV dword ptr [EBP + -0x5c],0x1
004ade1e  33 f6                    XOR ESI,ESI
004ade20  eb 15                    JMP 0x004ade37
004ade22  0f be cb                 MOVSX ECX,BL
004ade25  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
004ade28  8d 74 41 d0              LEA ESI,[ECX + EAX*0x2 + -0x30]
004ade2c  81 fe 50 14 00 00        CMP ESI,0x1450
004ade32  7f 13                    JG 0x004ade47
004ade34  8a 1f                    MOV BL,byte ptr [EDI]
004ade36  47                       INC EDI
004ade37  0f b6 c3                 MOVZX EAX,BL
004ade3a  50                       PUSH EAX
004ade3b  e8 b5 19 ff ff           CALL 0x0049f7f5
004ade40  85 c0                    TEST EAX,EAX
004ade42  59                       POP ECX
004ade43  75 dd                    JNZ 0x004ade22
004ade45  eb 05                    JMP 0x004ade4c
004ade47  be 51 14 00 00           MOV ESI,0x1451
004ade4c  89 75 ac                 MOV dword ptr [EBP + -0x54],ESI
004ade4f  0f b6 c3                 MOVZX EAX,BL
004ade52  eb 06                    JMP 0x004ade5a
004ade54  8a 07                    MOV AL,byte ptr [EDI]
004ade56  47                       INC EDI
004ade57  0f b6 c0                 MOVZX EAX,AL
004ade5a  50                       PUSH EAX
004ade5b  e8 95 19 ff ff           CALL 0x0049f7f5
004ade60  85 c0                    TEST EAX,EAX
004ade62  59                       POP ECX
004ade63  75 ef                    JNZ 0x004ade54
004ade65  8b 75 cc                 MOV ESI,dword ptr [EBP + -0x34]
004ade68  4f                       DEC EDI
004ade69  e9 0b ff ff ff           JMP 0x004add79
004ade6e  ff 4d c8                 DEC dword ptr [EBP + -0x38]
004ade71  ff 45 c4                 INC dword ptr [EBP + -0x3c]
004ade74  4e                       DEC ESI
004ade75  80 3e 00                 CMP byte ptr [ESI],0x0
004ade78  74 f4                    JZ 0x004ade6e
004ade7a  8d 45 ec                 LEA EAX,[EBP + -0x14]
004ade7d  50                       PUSH EAX
004ade7e  ff 75 c8                 PUSH dword ptr [EBP + -0x38]
004ade81  8d 45 d0                 LEA EAX,[EBP + -0x30]
004ade84  50                       PUSH EAX
004ade85  e8 f2 1a 00 00           CALL 0x004af97c
004ade8a  8b 45 ac                 MOV EAX,dword ptr [EBP + -0x54]
004ade8d  33 c9                    XOR ECX,ECX
004ade8f  83 c4 0c                 ADD ESP,0xc
004ade92  39 4d b4                 CMP dword ptr [EBP + -0x4c],ECX
004ade95  7d 02                    JGE 0x004ade99
004ade97  f7 d8                    NEG EAX
004ade99  03 45 c4                 ADD EAX,dword ptr [EBP + -0x3c]
004ade9c  39 4d a4                 CMP dword ptr [EBP + -0x5c],ECX
004ade9f  75 03                    JNZ 0x004adea4
004adea1  03 45 18                 ADD EAX,dword ptr [EBP + 0x18]
004adea4  39 4d a8                 CMP dword ptr [EBP + -0x58],ECX
004adea7  75 03                    JNZ 0x004adeac
004adea9  2b 45 1c                 SUB EAX,dword ptr [EBP + 0x1c]
004adeac  3d 50 14 00 00           CMP EAX,0x1450
004adeb1  7f 2e                    JG 0x004adee1
004adeb3  3d b0 eb ff ff           CMP EAX,0xffffebb0
004adeb8  7c 3e                    JL 0x004adef8
004adeba  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004adebd  50                       PUSH EAX
004adebe  8d 45 ec                 LEA EAX,[EBP + -0x14]
004adec1  50                       PUSH EAX
004adec2  e8 fa 21 00 00           CALL 0x004b00c1
004adec7  8b 55 ec                 MOV EDX,dword ptr [EBP + -0x14]
004adeca  8b 5d ee                 MOV EBX,dword ptr [EBP + -0x12]
004adecd  8b 75 f2                 MOV ESI,dword ptr [EBP + -0xe]
004aded0  8b 45 f6                 MOV EAX,dword ptr [EBP + -0xa]
004aded3  83 c4 0c                 ADD ESP,0xc
004aded6  eb 2f                    JMP 0x004adf07
004aded8  c7 45 b8 04 00 00 00     MOV dword ptr [EBP + -0x48],0x4
004adedf  eb 1e                    JMP 0x004adeff
004adee1  33 db                    XOR EBX,EBX
004adee3  b8 ff 7f 00 00           MOV EAX,0x7fff
004adee8  be 00 00 00 80           MOV ESI,0x80000000
004adeed  33 d2                    XOR EDX,EDX
004adeef  c7 45 b8 02 00 00 00     MOV dword ptr [EBP + -0x48],0x2
004adef6  eb 0f                    JMP 0x004adf07
004adef8  c7 45 b8 01 00 00 00     MOV dword ptr [EBP + -0x48],0x1
004adeff  33 d2                    XOR EDX,EDX
004adf01  33 c0                    XOR EAX,EAX
004adf03  33 f6                    XOR ESI,ESI
004adf05  33 db                    XOR EBX,EBX
004adf07  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004adf0a  0b 45 b0                 OR EAX,dword ptr [EBP + -0x50]
004adf0d  5f                       POP EDI
004adf0e  89 71 06                 MOV dword ptr [ECX + 0x6],ESI
004adf11  89 59 02                 MOV dword ptr [ECX + 0x2],EBX
004adf14  66 89 41 0a              MOV word ptr [ECX + 0xa],AX
004adf18  8b 45 b8                 MOV EAX,dword ptr [EBP + -0x48]
004adf1b  66 89 11                 MOV word ptr [ECX],DX
004adf1e  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004adf21  5e                       POP ESI
004adf22  5b                       POP EBX
004adf23  e8 15 c0 ff ff           CALL 0x004a9f3d
004adf28  c9                       LEAVE
004adf29  c3                       RET
