; ___ld12mul @ 0x004afe8f, 562 bytes
004afe8f  55                       PUSH EBP
004afe90  8b ec                    MOV EBP,ESP
004afe92  83 ec 28                 SUB ESP,0x28
004afe95  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004afe9a  53                       PUSH EBX
004afe9b  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004afe9e  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004afea1  33 c0                    XOR EAX,EAX
004afea3  33 c9                    XOR ECX,ECX
004afea5  66 8b 4b 0a              MOV CX,word ptr [EBX + 0xa]
004afea9  56                       PUSH ESI
004afeaa  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004afead  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004afeb0  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
004afeb3  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
004afeb6  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004afeb9  66 8b 46 0a              MOV AX,word ptr [ESI + 0xa]
004afebd  57                       PUSH EDI
004afebe  8b f9                    MOV EDI,ECX
004afec0  ba ff 7f 00 00           MOV EDX,0x7fff
004afec5  23 ca                    AND ECX,EDX
004afec7  33 f8                    XOR EDI,EAX
004afec9  23 c2                    AND EAX,EDX
004afecb  81 e7 00 80 00 00        AND EDI,0x8000
004afed1  66 3d ff 7f              CMP AX,0x7fff
004afed5  8d 14 01                 LEA EDX,[ECX + EAX*0x1]
004afed8  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
004afedb  0f 83 b8 01 00 00        JNC 0x004b0099
004afee1  66 81 f9 ff 7f           CMP CX,0x7fff
004afee6  0f 83 ad 01 00 00        JNC 0x004b0099
004afeec  66 81 fa fd bf           CMP DX,0xbffd
004afef1  0f 87 a2 01 00 00        JA 0x004b0099
004afef7  66 81 fa bf 3f           CMP DX,0x3fbf
004afefc  77 04                    JA 0x004aff02
004afefe  33 c0                    XOR EAX,EAX
004aff00  eb 3a                    JMP 0x004aff3c
004aff02  66 85 c0                 TEST AX,AX
004aff05  ba ff ff ff 7f           MOV EDX,0x7fffffff
004aff0a  75 18                    JNZ 0x004aff24
004aff0c  ff 45 08                 INC dword ptr [EBP + 0x8]
004aff0f  33 c0                    XOR EAX,EAX
004aff11  85 56 08                 TEST dword ptr [ESI + 0x8],EDX
004aff14  75 10                    JNZ 0x004aff26
004aff16  39 46 04                 CMP dword ptr [ESI + 0x4],EAX
004aff19  75 0b                    JNZ 0x004aff26
004aff1b  39 06                    CMP dword ptr [ESI],EAX
004aff1d  75 07                    JNZ 0x004aff26
004aff1f  e9 6f 01 00 00           JMP 0x004b0093
004aff24  33 c0                    XOR EAX,EAX
004aff26  66 3b c8                 CMP CX,AX
004aff29  75 1e                    JNZ 0x004aff49
004aff2b  ff 45 08                 INC dword ptr [EBP + 0x8]
004aff2e  85 53 08                 TEST dword ptr [EBX + 0x8],EDX
004aff31  75 16                    JNZ 0x004aff49
004aff33  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
004aff36  75 11                    JNZ 0x004aff49
004aff38  39 03                    CMP dword ptr [EBX],EAX
004aff3a  75 0d                    JNZ 0x004aff49
004aff3c  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004aff3f  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004aff42  89 06                    MOV dword ptr [ESI],EAX
004aff44  e9 6b 01 00 00           JMP 0x004b00b4
004aff49  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004aff4c  8d 45 f4                 LEA EAX,[EBP + -0xc]
004aff4f  89 45 ec                 MOV dword ptr [EBP + -0x14],EAX
004aff52  c7 45 0c 05 00 00 00     MOV dword ptr [EBP + 0xc],0x5
004aff59  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
004aff5c  03 c0                    ADD EAX,EAX
004aff5e  83 7d 0c 00              CMP dword ptr [EBP + 0xc],0x0
004aff62  7e 49                    JLE 0x004affad
004aff64  03 c6                    ADD EAX,ESI
004aff66  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004aff69  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004aff6c  8d 4b 08                 LEA ECX,[EBX + 0x8]
004aff6f  89 4d e0                 MOV dword ptr [EBP + -0x20],ECX
004aff72  89 45 d8                 MOV dword ptr [EBP + -0x28],EAX
004aff75  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004aff78  8b 4d dc                 MOV ECX,dword ptr [EBP + -0x24]
004aff7b  0f b7 09                 MOVZX ECX,word ptr [ECX]
004aff7e  0f b7 00                 MOVZX EAX,word ptr [EAX]
004aff81  0f af c1                 IMUL EAX,ECX
004aff84  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
004aff87  83 c1 fc                 ADD ECX,-0x4
004aff8a  51                       PUSH ECX
004aff8b  50                       PUSH EAX
004aff8c  ff 31                    PUSH dword ptr [ECX]
004aff8e  e8 0f f9 ff ff           CALL 0x004af8a2
004aff93  83 c4 0c                 ADD ESP,0xc
004aff96  85 c0                    TEST EAX,EAX
004aff98  74 06                    JZ 0x004affa0
004aff9a  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
004aff9d  66 ff 00                 INC word ptr [EAX]
004affa0  83 45 dc 02              ADD dword ptr [EBP + -0x24],0x2
004affa4  83 6d e0 02              SUB dword ptr [EBP + -0x20],0x2
004affa8  ff 4d d8                 DEC dword ptr [EBP + -0x28]
004affab  75 c8                    JNZ 0x004aff75
004affad  83 45 ec 02              ADD dword ptr [EBP + -0x14],0x2
004affb1  ff 45 e8                 INC dword ptr [EBP + -0x18]
004affb4  ff 4d 0c                 DEC dword ptr [EBP + 0xc]
004affb7  83 7d 0c 00              CMP dword ptr [EBP + 0xc],0x0
004affbb  7f 9c                    JG 0x004aff59
004affbd  81 45 08 02 c0 00 00     ADD dword ptr [EBP + 0x8],0xc002
004affc4  66 83 7d 08 00           CMP word ptr [EBP + 0x8],0x0
004affc9  7e 25                    JLE 0x004afff0
004affcb  f6 45 fb 80              TEST byte ptr [EBP + -0x5],0x80
004affcf  75 18                    JNZ 0x004affe9
004affd1  8d 45 f0                 LEA EAX,[EBP + -0x10]
004affd4  50                       PUSH EAX
004affd5  e8 47 f9 ff ff           CALL 0x004af921
004affda  81 45 08 ff ff 00 00     ADD dword ptr [EBP + 0x8],0xffff
004affe1  66 83 7d 08 00           CMP word ptr [EBP + 0x8],0x0
004affe6  59                       POP ECX
004affe7  7f e2                    JG 0x004affcb
004affe9  66 83 7d 08 00           CMP word ptr [EBP + 0x8],0x0
004affee  7f 39                    JG 0x004b0029
004afff0  81 45 08 ff ff 00 00     ADD dword ptr [EBP + 0x8],0xffff
004afff7  66 83 7d 08 00           CMP word ptr [EBP + 0x8],0x0
004afffc  7d 2b                    JGE 0x004b0029
004afffe  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004b0001  f7 d8                    NEG EAX
004b0003  0f b7 d8                 MOVZX EBX,AX
004b0006  01 5d 08                 ADD dword ptr [EBP + 0x8],EBX
004b0009  f6 45 f0 01              TEST byte ptr [EBP + -0x10],0x1
004b000d  74 03                    JZ 0x004b0012
004b000f  ff 45 e4                 INC dword ptr [EBP + -0x1c]
004b0012  8d 45 f0                 LEA EAX,[EBP + -0x10]
004b0015  50                       PUSH EAX
004b0016  e8 34 f9 ff ff           CALL 0x004af94f
004b001b  4b                       DEC EBX
004b001c  59                       POP ECX
004b001d  75 ea                    JNZ 0x004b0009
004b001f  83 7d e4 00              CMP dword ptr [EBP + -0x1c],0x0
004b0023  74 04                    JZ 0x004b0029
004b0025  80 4d f0 01              OR byte ptr [EBP + -0x10],0x1
004b0029  66 81 7d f0 00 80        CMP word ptr [EBP + -0x10],0x8000
004b002f  77 0f                    JA 0x004b0040
004b0031  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
004b0034  25 ff ff 01 00           AND EAX,0x1ffff
004b0039  3d 00 80 01 00           CMP EAX,0x18000
004b003e  75 35                    JNZ 0x004b0075
004b0040  83 7d f2 ff              CMP dword ptr [EBP + -0xe],-0x1
004b0044  75 2c                    JNZ 0x004b0072
004b0046  83 65 f2 00              AND dword ptr [EBP + -0xe],0x0
004b004a  83 7d f6 ff              CMP dword ptr [EBP + -0xa],-0x1
004b004e  75 1d                    JNZ 0x004b006d
004b0050  83 65 f6 00              AND dword ptr [EBP + -0xa],0x0
004b0054  66 81 7d fa ff ff        CMP word ptr [EBP + -0x6],0xffff
004b005a  75 0b                    JNZ 0x004b0067
004b005c  ff 45 08                 INC dword ptr [EBP + 0x8]
004b005f  66 c7 45 fa 00 80        MOV word ptr [EBP + -0x6],0x8000
004b0065  eb 0e                    JMP 0x004b0075
004b0067  66 ff 45 fa              INC word ptr [EBP + -0x6]
004b006b  eb 08                    JMP 0x004b0075
004b006d  ff 45 f6                 INC dword ptr [EBP + -0xa]
004b0070  eb 03                    JMP 0x004b0075
004b0072  ff 45 f2                 INC dword ptr [EBP + -0xe]
004b0075  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004b0078  66 3d ff 7f              CMP AX,0x7fff
004b007c  73 1b                    JNC 0x004b0099
004b007e  66 8b 4d f2              MOV CX,word ptr [EBP + -0xe]
004b0082  66 89 0e                 MOV word ptr [ESI],CX
004b0085  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
004b0088  89 4e 02                 MOV dword ptr [ESI + 0x2],ECX
004b008b  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004b008e  89 4e 06                 MOV dword ptr [ESI + 0x6],ECX
004b0091  0b c7                    OR EAX,EDI
004b0093  66 89 46 0a              MOV word ptr [ESI + 0xa],AX
004b0097  eb 1b                    JMP 0x004b00b4
004b0099  66 f7 df                 NEG DI
004b009c  1b ff                    SBB EDI,EDI
004b009e  83 66 04 00              AND dword ptr [ESI + 0x4],0x0
004b00a2  81 e7 00 00 00 80        AND EDI,0x80000000
004b00a8  81 c7 00 80 ff 7f        ADD EDI,0x7fff8000
004b00ae  83 26 00                 AND dword ptr [ESI],0x0
004b00b1  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
004b00b4  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004b00b7  5f                       POP EDI
004b00b8  5e                       POP ESI
004b00b9  5b                       POP EBX
004b00ba  e8 7e 9e ff ff           CALL 0x004a9f3d
004b00bf  c9                       LEAVE
004b00c0  c3                       RET
