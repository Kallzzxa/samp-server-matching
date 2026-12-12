; FUN_00425250 @ 0x00425250, 779 bytes
00425250  83 ec 10                 SUB ESP,0x10
00425253  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00425257  85 c0                    TEST EAX,EAX
00425259  53                       PUSH EBX
0042525a  55                       PUSH EBP
0042525b  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0042525f  56                       PUSH ESI
00425260  57                       PUSH EDI
00425261  8b bd a0 00 00 00        MOV EDI,dword ptr [EBP + 0xa0]
00425267  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0042526b  74 05                    JZ 0x00425272
0042526d  8b 75 3c                 MOV ESI,dword ptr [EBP + 0x3c]
00425270  eb 03                    JMP 0x00425275
00425272  8b 75 40                 MOV ESI,dword ptr [EBP + 0x40]
00425275  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00425279  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0042527c  8b 13                    MOV EDX,dword ptr [EBX]
0042527e  8d 44 24 14              LEA EAX,[ESP + 0x14]
00425282  50                       PUSH EAX
00425283  51                       PUSH ECX
00425284  52                       PUSH EDX
00425285  56                       PUSH ESI
00425286  e8 d5 5d fe ff           CALL 0x0040b060
0042528b  83 c4 10                 ADD ESP,0x10
0042528e  85 c0                    TEST EAX,EAX
00425290  0f 85 bd 02 00 00        JNZ 0x00425553
00425296  8b 03                    MOV EAX,dword ptr [EBX]
00425298  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0042529b  8b 95 84 00 00 00        MOV EDX,dword ptr [EBP + 0x84]
004252a1  83 c0 04                 ADD EAX,0x4
004252a4  83 d1 00                 ADC ECX,0x0
004252a7  51                       PUSH ECX
004252a8  50                       PUSH EAX
004252a9  52                       PUSH EDX
004252aa  57                       PUSH EDI
004252ab  8b c6                    MOV EAX,ESI
004252ad  e8 1e 28 fe ff           CALL 0x00407ad0
004252b2  83 c4 10                 ADD ESP,0x10
004252b5  85 c0                    TEST EAX,EAX
004252b7  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004252bb  0f 85 92 02 00 00        JNZ 0x00425553
004252c1  8b 85 84 00 00 00        MOV EAX,dword ptr [EBP + 0x84]
004252c7  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
004252cb  8b 3b                    MOV EDI,dword ptr [EBX]
004252cd  8d 44 88 04              LEA EAX,[EAX + ECX*0x4 + 0x4]
004252d1  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004252d4  99                       CDQ
004252d5  03 f8                    ADD EDI,EAX
004252d7  89 3b                    MOV dword ptr [EBX],EDI
004252d9  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004252dd  13 ca                    ADC ECX,EDX
004252df  85 ff                    TEST EDI,EDI
004252e1  89 4b 04                 MOV dword ptr [EBX + 0x4],ECX
004252e4  0f 84 64 02 00 00        JZ 0x0042554e
004252ea  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
004252ef  99                       CDQ
004252f0  f7 bd 84 00 00 00        IDIV dword ptr [EBP + 0x84]
004252f6  40                       INC EAX
004252f7  3b f8                    CMP EDI,EAX
004252f9  0f 84 4f 02 00 00        JZ 0x0042554e
004252ff  3b 7d 18                 CMP EDI,dword ptr [EBP + 0x18]
00425302  0f 87 3c 02 00 00        JA 0x00425544
00425308  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042530c  8b c7                    MOV EAX,EDI
0042530e  e8 7d 4b fe ff           CALL 0x00409e90
00425313  85 c0                    TEST EAX,EAX
00425315  0f 85 29 02 00 00        JNZ 0x00425544
0042531b  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042531f  85 c0                    TEST EAX,EAX
00425321  74 44                    JZ 0x00425367
00425323  8b 03                    MOV EAX,dword ptr [EBX]
00425325  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00425328  83 e8 04                 SUB EAX,0x4
0042532b  8d 54 24 24              LEA EDX,[ESP + 0x24]
0042532f  52                       PUSH EDX
00425330  83 d9 00                 SBB ECX,0x0
00425333  51                       PUSH ECX
00425334  50                       PUSH EAX
00425335  56                       PUSH ESI
00425336  e8 25 5d fe ff           CALL 0x0040b060
0042533b  83 c4 10                 ADD ESP,0x10
0042533e  85 c0                    TEST EAX,EAX
00425340  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00425344  0f 85 09 02 00 00        JNZ 0x00425553
0042534a  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0042534e  85 c0                    TEST EAX,EAX
00425350  75 15                    JNZ 0x00425367
00425352  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00425356  8b cd                    MOV ECX,EBP
00425358  e8 73 61 fe ff           CALL 0x0040b4d0
0042535d  3b 44 24 24              CMP EAX,dword ptr [ESP + 0x24]
00425361  0f 85 e7 01 00 00        JNZ 0x0042554e
00425367  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042536b  85 c0                    TEST EAX,EAX
0042536d  74 16                    JZ 0x00425385
0042536f  57                       PUSH EDI
00425370  50                       PUSH EAX
00425371  e8 0a e1 fe ff           CALL 0x00413480
00425376  83 c4 08                 ADD ESP,0x8
00425379  85 c0                    TEST EAX,EAX
0042537b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042537f  0f 85 b3 01 00 00        JNZ 0x00425538
00425385  83 ff 01                 CMP EDI,0x1
00425388  75 18                    JNZ 0x004253a2
0042538a  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0042538e  8a 42 14                 MOV AL,byte ptr [EDX + 0x14]
00425391  0f b6 c8                 MOVZX ECX,AL
00425394  66 39 4d 7e              CMP word ptr [EBP + 0x7e],CX
00425398  74 08                    JZ 0x004253a2
0042539a  66 0f b6 d0              MOVZX DX,AL
0042539e  66 89 55 7e              MOV word ptr [EBP + 0x7e],DX
004253a2  8b cd                    MOV ECX,EBP
004253a4  e8 f7 60 fe ff           CALL 0x0040b4a0
004253a9  85 c0                    TEST EAX,EAX
004253ab  74 08                    JZ 0x004253b5
004253ad  33 d2                    XOR EDX,EDX
004253af  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
004253b3  eb 0f                    JMP 0x004253c4
004253b5  8b cf                    MOV ECX,EDI
004253b7  8b d5                    MOV EDX,EBP
004253b9  e8 c2 60 fe ff           CALL 0x0040b480
004253be  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004253c2  8b d0                    MOV EDX,EAX
004253c4  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
004253c8  85 c9                    TEST ECX,ECX
004253ca  0f 84 86 00 00 00        JZ 0x00425456
004253d0  8a 45 08                 MOV AL,byte ptr [EBP + 0x8]
004253d3  84 c0                    TEST AL,AL
004253d5  75 11                    JNZ 0x004253e8
004253d7  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
004253da  3b 45 54                 CMP EAX,dword ptr [EBP + 0x54]
004253dd  7c 09                    JL 0x004253e8
004253df  7f 7f                    JG 0x00425460
004253e1  8b 03                    MOV EAX,dword ptr [EBX]
004253e3  3b 45 50                 CMP EAX,dword ptr [EBP + 0x50]
004253e6  77 78                    JA 0x00425460
004253e8  b8 01 00 00 00           MOV EAX,0x1
004253ed  80 7d 0e 04              CMP byte ptr [EBP + 0xe],0x4
004253f1  72 71                    JC 0x00425464
004253f3  8b 75 38                 MOV ESI,dword ptr [EBP + 0x38]
004253f6  83 3e 00                 CMP dword ptr [ESI],0x0
004253f9  74 69                    JZ 0x00425464
004253fb  85 c0                    TEST EAX,EAX
004253fd  74 65                    JZ 0x00425464
004253ff  8b bd 84 00 00 00        MOV EDI,dword ptr [EBP + 0x84]
00425405  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00425409  8b c7                    MOV EAX,EDI
0042540b  99                       CDQ
0042540c  52                       PUSH EDX
0042540d  50                       PUSH EAX
0042540e  49                       DEC ECX
0042540f  6a 00                    PUSH 0x0
00425411  51                       PUSH ECX
00425412  e8 69 ba 07 00           CALL 0x004a0e80
00425417  52                       PUSH EDX
00425418  50                       PUSH EAX
00425419  57                       PUSH EDI
0042541a  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0042541e  57                       PUSH EDI
0042541f  8b c6                    MOV EAX,ESI
00425421  e8 ca 26 fe ff           CALL 0x00407af0
00425426  8b 4d 20                 MOV ECX,dword ptr [EBP + 0x20]
00425429  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042542d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00425431  83 c4 10                 ADD ESP,0x10
00425434  3b c1                    CMP EAX,ECX
00425436  76 03                    JBE 0x0042543b
00425438  89 45 20                 MOV dword ptr [EBP + 0x20],EAX
0042543b  8b 85 a8 00 00 00        MOV EAX,dword ptr [EBP + 0xa8]
00425441  85 c0                    TEST EAX,EAX
00425443  74 62                    JZ 0x004254a7
00425445  8b df                    MOV EBX,EDI
00425447  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0042544b  e8 e0 e7 ff ff           CALL 0x00423c30
00425450  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00425454  eb 51                    JMP 0x004254a7
00425456  85 d2                    TEST EDX,EDX
00425458  74 8e                    JZ 0x004253e8
0042545a  f6 42 14 04              TEST byte ptr [EDX + 0x14],0x4
0042545e  74 88                    JZ 0x004253e8
00425460  33 c0                    XOR EAX,EAX
00425462  eb 89                    JMP 0x004253ed
00425464  85 c9                    TEST ECX,ECX
00425466  75 43                    JNZ 0x004254ab
00425468  85 d2                    TEST EDX,EDX
0042546a  75 47                    JNZ 0x004254b3
0042546c  8a 45 14                 MOV AL,byte ptr [EBP + 0x14]
0042546f  fe c0                    INC AL
00425471  6a 01                    PUSH 0x1
00425473  8d 54 24 28              LEA EDX,[ESP + 0x28]
00425477  52                       PUSH EDX
00425478  88 45 14                 MOV byte ptr [EBP + 0x14],AL
0042547b  57                       PUSH EDI
0042547c  8b c5                    MOV EAX,EBP
0042547e  e8 6d e0 ff ff           CALL 0x004234f0
00425483  8a 55 14                 MOV DL,byte ptr [EBP + 0x14]
00425486  83 c4 0c                 ADD ESP,0xc
00425489  fe ca                    DEC DL
0042548b  85 c0                    TEST EAX,EAX
0042548d  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00425491  88 55 14                 MOV byte ptr [EBP + 0x14],DL
00425494  0f 85 b9 00 00 00        JNZ 0x00425553
0042549a  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0042549e  80 61 14 f7              AND byte ptr [ECX + 0x14],0xf7
004254a2  e8 c9 4e fe ff           CALL 0x0040a370
004254a7  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004254ab  85 d2                    TEST EDX,EDX
004254ad  0f 84 85 00 00 00        JZ 0x00425538
004254b3  8b 02                    MOV EAX,dword ptr [EDX]
004254b5  8b 8d 84 00 00 00        MOV ECX,dword ptr [EBP + 0x84]
004254bb  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004254bf  8b f8                    MOV EDI,EAX
004254c1  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004254c5  8b c1                    MOV EAX,ECX
004254c7  c1 e9 02                 SHR ECX,0x2
004254ca  f3 a5                    MOVSD.REP ES:EDI,ESI
004254cc  8b c8                    MOV ECX,EAX
004254ce  83 e1 03                 AND ECX,0x3
004254d1  52                       PUSH EDX
004254d2  f3 a4                    MOVSB.REP ES:EDI,ESI
004254d4  ff 95 9c 00 00 00        CALL dword ptr [EBP + 0x9c]
004254da  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004254de  83 c4 04                 ADD ESP,0x4
004254e1  85 c0                    TEST EAX,EAX
004254e3  74 22                    JZ 0x00425507
004254e5  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004254e9  85 c0                    TEST EAX,EAX
004254eb  74 11                    JZ 0x004254fe
004254ed  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004254f0  3b 4d 54                 CMP ECX,dword ptr [EBP + 0x54]
004254f3  7f 12                    JG 0x00425507
004254f5  7c 07                    JL 0x004254fe
004254f7  8b 13                    MOV EDX,dword ptr [EBX]
004254f9  3b 55 50                 CMP EDX,dword ptr [EBP + 0x50]
004254fc  77 09                    JA 0x00425507
004254fe  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00425502  e8 89 4e fe ff           CALL 0x0040a390
00425507  83 7c 24 14 01           CMP dword ptr [ESP + 0x14],0x1
0042550c  75 21                    JNZ 0x0042552f
0042550e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00425512  83 c0 18                 ADD EAX,0x18
00425515  8b 08                    MOV ECX,dword ptr [EAX]
00425517  83 c5 68                 ADD EBP,0x68
0042551a  89 4d 00                 MOV dword ptr [EBP],ECX
0042551d  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00425520  89 55 04                 MOV dword ptr [EBP + 0x4],EDX
00425523  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00425526  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
00425529  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0042552c  89 55 0c                 MOV dword ptr [EBP + 0xc],EDX
0042552f  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00425533  e8 c8 4d fe ff           CALL 0x0040a300
00425538  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042553c  5f                       POP EDI
0042553d  5e                       POP ESI
0042553e  5d                       POP EBP
0042553f  5b                       POP EBX
00425540  83 c4 10                 ADD ESP,0x10
00425543  c3                       RET
00425544  5f                       POP EDI
00425545  5e                       POP ESI
00425546  5d                       POP EBP
00425547  33 c0                    XOR EAX,EAX
00425549  5b                       POP EBX
0042554a  83 c4 10                 ADD ESP,0x10
0042554d  c3                       RET
0042554e  b8 65 00 00 00           MOV EAX,0x65
00425553  5f                       POP EDI
00425554  5e                       POP ESI
00425555  5d                       POP EBP
00425556  5b                       POP EBX
00425557  83 c4 10                 ADD ESP,0x10
0042555a  c3                       RET
