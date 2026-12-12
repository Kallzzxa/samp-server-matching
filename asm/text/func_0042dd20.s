; FUN_0042dd20 @ 0x0042dd20, 652 bytes
0042dd20  55                       PUSH EBP
0042dd21  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0042dd25  56                       PUSH ESI
0042dd26  8b 75 00                 MOV ESI,dword ptr [EBP]
0042dd29  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
0042dd2c  84 c0                    TEST AL,AL
0042dd2e  74 07                    JZ 0x0042dd37
0042dd30  c7 45 58 07 00 00 00     MOV dword ptr [EBP + 0x58],0x7
0042dd37  8b c5                    MOV EAX,EBP
0042dd39  e8 62 ff ff ff           CALL 0x0042dca0
0042dd3e  81 7d 44 a3 0d f2 bd     CMP dword ptr [EBP + 0x44],0xbdf20da3
0042dd45  74 05                    JZ 0x0042dd4c
0042dd47  5e                       POP ESI
0042dd48  33 c0                    XOR EAX,EAX
0042dd4a  5d                       POP EBP
0042dd4b  c3                       RET
0042dd4c  8b 45 54                 MOV EAX,dword ptr [EBP + 0x54]
0042dd4f  53                       PUSH EBX
0042dd50  33 db                    XOR EBX,EBX
0042dd52  3b c3                    CMP EAX,EBX
0042dd54  57                       PUSH EDI
0042dd55  0f 8c 18 02 00 00        JL 0x0042df73
0042dd5b  8b c5                    MOV EAX,EBP
0042dd5d  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0042dd61  e8 fa fa fd ff           CALL 0x0040d860
0042dd66  8b 45 58                 MOV EAX,dword ptr [EBP + 0x58]
0042dd69  25 ff 00 00 00           AND EAX,0xff
0042dd6e  83 f8 07                 CMP EAX,0x7
0042dd71  74 0f                    JZ 0x0042dd82
0042dd73  83 f8 0a                 CMP EAX,0xa
0042dd76  74 0a                    JZ 0x0042dd82
0042dd78  83 f8 09                 CMP EAX,0x9
0042dd7b  74 05                    JZ 0x0042dd82
0042dd7d  83 f8 0d                 CMP EAX,0xd
0042dd80  75 43                    JNZ 0x0042ddc5
0042dd82  8a 4d 67                 MOV CL,byte ptr [EBP + 0x67]
0042dd85  84 c9                    TEST CL,CL
0042dd87  bb 01 00 00 00           MOV EBX,0x1
0042dd8c  74 05                    JZ 0x0042dd93
0042dd8e  83 f8 09                 CMP EAX,0x9
0042dd91  74 32                    JZ 0x0042ddc5
0042dd93  83 f8 07                 CMP EAX,0x7
0042dd96  74 05                    JZ 0x0042dd9d
0042dd98  83 f8 0d                 CMP EAX,0xd
0042dd9b  75 11                    JNZ 0x0042ddae
0042dd9d  8a 45 66                 MOV AL,byte ptr [EBP + 0x66]
0042dda0  84 c0                    TEST AL,AL
0042dda2  74 0a                    JZ 0x0042ddae
0042dda4  c7 44 24 14 02 00 00 00  MOV dword ptr [ESP + 0x14],0x2
0042ddac  eb 17                    JMP 0x0042ddc5
0042ddae  8b fe                    MOV EDI,ESI
0042ddb0  e8 9b c8 ff ff           CALL 0x0042a650
0042ddb5  8b c6                    MOV EAX,ESI
0042ddb7  e8 34 f4 ff ff           CALL 0x0042d1f0
0042ddbc  e8 2f 37 fe ff           CALL 0x004114f0
0042ddc1  c6 46 1c 01              MOV byte ptr [ESI + 0x1c],0x1
0042ddc5  8b 45 58                 MOV EAX,dword ptr [EBP + 0x58]
0042ddc8  33 ff                    XOR EDI,EDI
0042ddca  3b c7                    CMP EAX,EDI
0042ddcc  75 09                    JNZ 0x0042ddd7
0042ddce  33 d2                    XOR EDX,EDX
0042ddd0  8b cd                    MOV ECX,EBP
0042ddd2  e8 39 21 ff ff           CALL 0x0041ff10
0042ddd7  39 be 2c 01 00 00        CMP dword ptr [ESI + 0x12c],EDI
0042dddd  7e 0c                    JLE 0x0042ddeb
0042dddf  39 be 28 01 00 00        CMP dword ptr [ESI + 0x128],EDI
0042dde5  0f 84 17 01 00 00        JZ 0x0042df02
0042ddeb  8a 46 1c                 MOV AL,byte ptr [ESI + 0x1c]
0042ddee  84 c0                    TEST AL,AL
0042ddf0  0f 84 0c 01 00 00        JZ 0x0042df02
0042ddf6  8a 55 67                 MOV DL,byte ptr [EBP + 0x67]
0042ddf9  8b 8e 90 00 00 00        MOV ECX,dword ptr [ESI + 0x90]
0042ddff  33 c0                    XOR EAX,EAX
0042de01  84 d2                    TEST DL,DL
0042de03  0f 94 c0                 SETZ AL
0042de06  3b c8                    CMP ECX,EAX
0042de08  0f 85 f4 00 00 00        JNZ 0x0042df02
0042de0e  39 7d 58                 CMP dword ptr [EBP + 0x58],EDI
0042de11  74 13                    JZ 0x0042de26
0042de13  80 7d 38 03              CMP byte ptr [EBP + 0x38],0x3
0042de17  75 04                    JNZ 0x0042de1d
0042de19  3b df                    CMP EBX,EDI
0042de1b  74 09                    JZ 0x0042de26
0042de1d  8b c6                    MOV EAX,ESI
0042de1f  e8 cc f3 ff ff           CALL 0x0042d1f0
0042de24  eb 73                    JMP 0x0042de99
0042de26  ba 01 00 00 00           MOV EDX,0x1
0042de2b  8b cd                    MOV ECX,EBP
0042de2d  e8 de 20 ff ff           CALL 0x0041ff10
0042de32  85 c0                    TEST EAX,EAX
0042de34  74 19                    JZ 0x0042de4f
0042de36  81 c5 80 00 00 00        ADD EBP,0x80
0042de3c  55                       PUSH EBP
0042de3d  e8 de e6 fd ff           CALL 0x0040c520
0042de42  83 c4 04                 ADD ESP,0x4
0042de45  5f                       POP EDI
0042de46  5b                       POP EBX
0042de47  5e                       POP ESI
0042de48  b8 01 00 00 00           MOV EAX,0x1
0042de4d  5d                       POP EBP
0042de4e  c3                       RET
0042de4f  8b c5                    MOV EAX,EBP
0042de51  8b ce                    MOV ECX,ESI
0042de53  e8 a8 ea ff ff           CALL 0x0042c900
0042de58  83 f8 05                 CMP EAX,0x5
0042de5b  75 19                    JNZ 0x0042de76
0042de5d  81 c5 80 00 00 00        ADD EBP,0x80
0042de63  55                       PUSH EBP
0042de64  e8 b7 e6 fd ff           CALL 0x0040c520
0042de69  83 c4 04                 ADD ESP,0x4
0042de6c  5f                       POP EDI
0042de6d  5b                       POP EBX
0042de6e  5e                       POP ESI
0042de6f  b8 05 00 00 00           MOV EAX,0x5
0042de74  5d                       POP EBP
0042de75  c3                       RET
0042de76  3b c7                    CMP EAX,EDI
0042de78  74 0c                    JZ 0x0042de86
0042de7a  89 45 58                 MOV dword ptr [EBP + 0x58],EAX
0042de7d  8b c6                    MOV EAX,ESI
0042de7f  e8 6c f3 ff ff           CALL 0x0042d1f0
0042de84  eb 13                    JMP 0x0042de99
0042de86  8b c6                    MOV EAX,ESI
0042de88  89 be e0 01 00 00        MOV dword ptr [ESI + 0x1e0],EDI
0042de8e  89 be e4 01 00 00        MOV dword ptr [ESI + 0x1e4],EDI
0042de94  e8 77 10 fe ff           CALL 0x0040ef10
0042de99  39 7c 24 14              CMP dword ptr [ESP + 0x14],EDI
0042de9d  89 be d8 01 00 00        MOV dword ptr [ESI + 0x1d8],EDI
0042dea3  74 48                    JZ 0x0042deed
0042dea5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042dea9  51                       PUSH ECX
0042deaa  55                       PUSH EBP
0042deab  e8 e0 87 ff ff           CALL 0x00426690
0042deb0  83 c4 08                 ADD ESP,0x8
0042deb3  3b c7                    CMP EAX,EDI
0042deb5  74 36                    JZ 0x0042deed
0042deb7  8b 4d 58                 MOV ECX,dword ptr [EBP + 0x58]
0042deba  3b cf                    CMP ECX,EDI
0042debc  74 05                    JZ 0x0042dec3
0042debe  83 f9 13                 CMP ECX,0x13
0042dec1  75 13                    JNZ 0x0042ded6
0042dec3  8b 55 5c                 MOV EDX,dword ptr [EBP + 0x5c]
0042dec6  52                       PUSH EDX
0042dec7  56                       PUSH ESI
0042dec8  89 45 58                 MOV dword ptr [EBP + 0x58],EAX
0042decb  e8 60 a2 fd ff           CALL 0x00408130
0042ded0  83 c4 08                 ADD ESP,0x8
0042ded3  89 7d 5c                 MOV dword ptr [EBP + 0x5c],EDI
0042ded6  8b fe                    MOV EDI,ESI
0042ded8  e8 73 c7 ff ff           CALL 0x0042a650
0042dedd  8b c6                    MOV EAX,ESI
0042dedf  e8 0c f3 ff ff           CALL 0x0042d1f0
0042dee4  e8 07 36 fe ff           CALL 0x004114f0
0042dee9  c6 46 1c 01              MOV byte ptr [ESI + 0x1c],0x1
0042deed  8a 45 61                 MOV AL,byte ptr [EBP + 0x61]
0042def0  84 c0                    TEST AL,AL
0042def2  74 49                    JZ 0x0042df3d
0042def4  83 7c 24 14 02           CMP dword ptr [ESP + 0x14],0x2
0042def9  8b c6                    MOV EAX,ESI
0042defb  74 32                    JZ 0x0042df2f
0042defd  8b 4d 6c                 MOV ECX,dword ptr [EBP + 0x6c]
0042df00  eb 2f                    JMP 0x0042df31
0042df02  39 7c 24 14              CMP dword ptr [ESP + 0x14],EDI
0042df06  75 9d                    JNZ 0x0042dea5
0042df08  39 7d 58                 CMP dword ptr [EBP + 0x58],EDI
0042df0b  74 15                    JZ 0x0042df22
0042df0d  8a 45 38                 MOV AL,byte ptr [EBP + 0x38]
0042df10  3c 03                    CMP AL,0x3
0042df12  74 0e                    JZ 0x0042df22
0042df14  3c 02                    CMP AL,0x2
0042df16  75 be                    JNZ 0x0042ded6
0042df18  c7 44 24 14 02 00 00 00  MOV dword ptr [ESP + 0x14],0x2
0042df20  eb 83                    JMP 0x0042dea5
0042df22  c7 44 24 14 01 00 00 00  MOV dword ptr [ESP + 0x14],0x1
0042df2a  e9 76 ff ff ff           JMP 0x0042dea5
0042df2f  33 c9                    XOR ECX,ECX
0042df31  e8 7a fd fd ff           CALL 0x0040dcb0
0042df36  c7 45 6c 00 00 00 00     MOV dword ptr [EBP + 0x6c],0x0
0042df3d  8b 45 58                 MOV EAX,dword ptr [EBP + 0x58]
0042df40  85 c0                    TEST EAX,EAX
0042df42  74 20                    JZ 0x0042df64
0042df44  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0042df47  bf 00 02 00 00           MOV EDI,0x200
0042df4c  85 c7                    TEST EDI,EAX
0042df4e  74 14                    JZ 0x0042df64
0042df50  6a 00                    PUSH 0x0
0042df52  8b c6                    MOV EAX,ESI
0042df54  e8 f7 2a ff ff           CALL 0x00420a50
0042df59  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0042df5c  83 c4 04                 ADD ESP,0x4
0042df5f  0b c7                    OR EAX,EDI
0042df61  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0042df64  8d 85 80 00 00 00        LEA EAX,[EBP + 0x80]
0042df6a  50                       PUSH EAX
0042df6b  e8 b0 e5 fd ff           CALL 0x0040c520
0042df70  83 c4 04                 ADD ESP,0x4
0042df73  8b 45 54                 MOV EAX,dword ptr [EBP + 0x54]
0042df76  85 c0                    TEST EAX,EAX
0042df78  7c 13                    JL 0x0042df8d
0042df7a  ff 8e 8c 00 00 00        DEC dword ptr [ESI + 0x8c]
0042df80  8a 45 67                 MOV AL,byte ptr [EBP + 0x67]
0042df83  84 c0                    TEST AL,AL
0042df85  75 06                    JNZ 0x0042df8d
0042df87  ff 8e 90 00 00 00        DEC dword ptr [ESI + 0x90]
0042df8d  8b 4d 00                 MOV ECX,dword ptr [EBP]
0042df90  c7 45 44 73 29 9c 51     MOV dword ptr [EBP + 0x44],0x519c2973
0042df97  8a 41 1e                 MOV AL,byte ptr [ECX + 0x1e]
0042df9a  84 c0                    TEST AL,AL
0042df9c  74 07                    JZ 0x0042dfa5
0042df9e  c7 45 58 07 00 00 00     MOV dword ptr [EBP + 0x58],0x7
0042dfa5  5f                       POP EDI
0042dfa6  5b                       POP EBX
0042dfa7  5e                       POP ESI
0042dfa8  33 c0                    XOR EAX,EAX
0042dfaa  5d                       POP EBP
0042dfab  c3                       RET
