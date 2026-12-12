; FUN_004053d0 @ 0x004053d0, 464 bytes
004053d0  51                       PUSH ECX
004053d1  55                       PUSH EBP
004053d2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004053d6  57                       PUSH EDI
004053d7  68 88 25 4b 00           PUSH 0x4b2588
004053dc  8b f8                    MOV EDI,EAX
004053de  e8 bd ff ff ff           CALL 0x004053a0
004053e3  83 c4 04                 ADD ESP,0x4
004053e6  85 c0                    TEST EAX,EAX
004053e8  75 37                    JNZ 0x00405421
004053ea  68 84 25 4b 00           PUSH 0x4b2584
004053ef  e8 ac ff ff ff           CALL 0x004053a0
004053f4  83 c4 04                 ADD ESP,0x4
004053f7  85 c0                    TEST EAX,EAX
004053f9  75 26                    JNZ 0x00405421
004053fb  68 7c 25 4b 00           PUSH 0x4b257c
00405400  e8 9b ff ff ff           CALL 0x004053a0
00405405  83 c4 04                 ADD ESP,0x4
00405408  85 c0                    TEST EAX,EAX
0040540a  75 15                    JNZ 0x00405421
0040540c  68 74 25 4b 00           PUSH 0x4b2574
00405411  e8 8a ff ff ff           CALL 0x004053a0
00405416  83 c4 04                 ADD ESP,0x4
00405419  85 c0                    TEST EAX,EAX
0040541b  75 04                    JNZ 0x00405421
0040541d  5f                       POP EDI
0040541e  5d                       POP EBP
0040541f  59                       POP ECX
00405420  c3                       RET
00405421  8b c8                    MOV ECX,EAX
00405423  56                       PUSH ESI
00405424  8d 71 01                 LEA ESI,[ECX + 0x1]
00405427  8a 11                    MOV DL,byte ptr [ECX]
00405429  41                       INC ECX
0040542a  84 d2                    TEST DL,DL
0040542c  75 f9                    JNZ 0x00405427
0040542e  2b ce                    SUB ECX,ESI
00405430  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00405434  41                       INC ECX
00405435  3b ce                    CMP ECX,ESI
00405437  72 07                    JC 0x00405440
00405439  5e                       POP ESI
0040543a  5f                       POP EDI
0040543b  33 c0                    XOR EAX,EAX
0040543d  5d                       POP EBP
0040543e  59                       POP ECX
0040543f  c3                       RET
00405440  8b d5                    MOV EDX,EBP
00405442  2b d0                    SUB EDX,EAX
00405444  8a 08                    MOV CL,byte ptr [EAX]
00405446  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00405449  40                       INC EAX
0040544a  84 c9                    TEST CL,CL
0040544c  75 f6                    JNZ 0x00405444
0040544e  8b c5                    MOV EAX,EBP
00405450  8d 50 01                 LEA EDX,[EAX + 0x1]
00405453  8a 08                    MOV CL,byte ptr [EAX]
00405455  40                       INC EAX
00405456  84 c9                    TEST CL,CL
00405458  75 f9                    JNZ 0x00405453
0040545a  2b c2                    SUB EAX,EDX
0040545c  74 db                    JZ 0x00405439
0040545e  8a 4c 28 ff              MOV CL,byte ptr [EAX + EBP*0x1 + -0x1]
00405462  80 f9 5c                 CMP CL,0x5c
00405465  74 15                    JZ 0x0040547c
00405467  80 f9 2f                 CMP CL,0x2f
0040546a  74 10                    JZ 0x0040547c
0040546c  8d 48 01                 LEA ECX,[EAX + 0x1]
0040546f  3b ce                    CMP ECX,ESI
00405471  73 09                    JNC 0x0040547c
00405473  c6 04 28 5c              MOV byte ptr [EAX + EBP*0x1],0x5c
00405477  c6 44 28 01 00           MOV byte ptr [EAX + EBP*0x1 + 0x1],0x0
0040547c  6a 3a                    PUSH 0x3a
0040547e  57                       PUSH EDI
0040547f  e8 dc a6 09 00           CALL 0x0049fb60
00405484  83 c4 08                 ADD ESP,0x8
00405487  85 c0                    TEST EAX,EAX
00405489  74 22                    JZ 0x004054ad
0040548b  8d 78 01                 LEA EDI,[EAX + 0x1]
0040548e  6a 7c                    PUSH 0x7c
00405490  57                       PUSH EDI
00405491  e8 2a a4 09 00           CALL 0x0049f8c0
00405496  83 c4 08                 ADD ESP,0x8
00405499  85 c0                    TEST EAX,EAX
0040549b  74 03                    JZ 0x004054a0
0040549d  8d 78 01                 LEA EDI,[EAX + 0x1]
004054a0  8a 07                    MOV AL,byte ptr [EDI]
004054a2  3c 5c                    CMP AL,0x5c
004054a4  74 04                    JZ 0x004054aa
004054a6  3c 2f                    CMP AL,0x2f
004054a8  75 03                    JNZ 0x004054ad
004054aa  47                       INC EDI
004054ab  eb f3                    JMP 0x004054a0
004054ad  8a 07                    MOV AL,byte ptr [EDI]
004054af  3c 5c                    CMP AL,0x5c
004054b1  74 04                    JZ 0x004054b7
004054b3  3c 2f                    CMP AL,0x2f
004054b5  75 0d                    JNZ 0x004054c4
004054b7  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
004054ba  80 f9 5c                 CMP CL,0x5c
004054bd  74 10                    JZ 0x004054cf
004054bf  80 f9 2f                 CMP CL,0x2f
004054c2  74 0b                    JZ 0x004054cf
004054c4  3c 5c                    CMP AL,0x5c
004054c6  74 04                    JZ 0x004054cc
004054c8  3c 2f                    CMP AL,0x2f
004054ca  75 2a                    JNZ 0x004054f6
004054cc  47                       INC EDI
004054cd  eb 27                    JMP 0x004054f6
004054cf  8d 54 24 0c              LEA EDX,[ESP + 0xc]
004054d3  52                       PUSH EDX
004054d4  83 c7 02                 ADD EDI,0x2
004054d7  57                       PUSH EDI
004054d8  c6 44 24 14 5c           MOV byte ptr [ESP + 0x14],0x5c
004054dd  c6 44 24 15 2f           MOV byte ptr [ESP + 0x15],0x2f
004054e2  c6 44 24 16 00           MOV byte ptr [ESP + 0x16],0x0
004054e7  e8 34 a6 09 00           CALL 0x0049fb20
004054ec  83 c4 08                 ADD ESP,0x8
004054ef  85 c0                    TEST EAX,EAX
004054f1  74 03                    JZ 0x004054f6
004054f3  8d 78 01                 LEA EDI,[EAX + 0x1]
004054f6  8a 07                    MOV AL,byte ptr [EDI]
004054f8  84 c0                    TEST AL,AL
004054fa  74 21                    JZ 0x0040551d
004054fc  8d 4f 01                 LEA ECX,[EDI + 0x1]
004054ff  90                       NOP
00405500  3c 2e                    CMP AL,0x2e
00405502  75 12                    JNZ 0x00405516
00405504  8a 01                    MOV AL,byte ptr [ECX]
00405506  3c 5c                    CMP AL,0x5c
00405508  0f 84 2b ff ff ff        JZ 0x00405439
0040550e  3c 2f                    CMP AL,0x2f
00405510  0f 84 23 ff ff ff        JZ 0x00405439
00405516  8a 01                    MOV AL,byte ptr [ECX]
00405518  41                       INC ECX
00405519  84 c0                    TEST AL,AL
0040551b  75 e3                    JNZ 0x00405500
0040551d  8b c5                    MOV EAX,EBP
0040551f  8d 50 01                 LEA EDX,[EAX + 0x1]
00405522  8a 08                    MOV CL,byte ptr [EAX]
00405524  40                       INC EAX
00405525  84 c9                    TEST CL,CL
00405527  75 f9                    JNZ 0x00405522
00405529  2b c2                    SUB EAX,EDX
0040552b  8b d0                    MOV EDX,EAX
0040552d  8b c7                    MOV EAX,EDI
0040552f  8d 70 01                 LEA ESI,[EAX + 0x1]
00405532  8a 08                    MOV CL,byte ptr [EAX]
00405534  40                       INC EAX
00405535  84 c9                    TEST CL,CL
00405537  75 f9                    JNZ 0x00405532
00405539  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0040553d  2b c6                    SUB EAX,ESI
0040553f  03 c2                    ADD EAX,EDX
00405541  3b c1                    CMP EAX,ECX
00405543  0f 83 f0 fe ff ff        JNC 0x00405439
00405549  8b c7                    MOV EAX,EDI
0040554b  8b d7                    MOV EDX,EDI
0040554d  8d 49 00                 LEA ECX,[ECX]
00405550  8a 08                    MOV CL,byte ptr [EAX]
00405552  40                       INC EAX
00405553  84 c9                    TEST CL,CL
00405555  75 f9                    JNZ 0x00405550
00405557  8b fd                    MOV EDI,EBP
00405559  2b c2                    SUB EAX,EDX
0040555b  4f                       DEC EDI
0040555c  8d 64 24 00              LEA ESP,[ESP]
00405560  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
00405563  47                       INC EDI
00405564  84 c9                    TEST CL,CL
00405566  75 f8                    JNZ 0x00405560
00405568  8b c8                    MOV ECX,EAX
0040556a  c1 e9 02                 SHR ECX,0x2
0040556d  8b f2                    MOV ESI,EDX
0040556f  f3 a5                    MOVSD.REP ES:EDI,ESI
00405571  8b c8                    MOV ECX,EAX
00405573  83 e1 03                 AND ECX,0x3
00405576  6a 2f                    PUSH 0x2f
00405578  55                       PUSH EBP
00405579  f3 a4                    MOVSB.REP ES:EDI,ESI
0040557b  e8 40 a3 09 00           CALL 0x0049f8c0
00405580  83 c4 08                 ADD ESP,0x8
00405583  85 c0                    TEST EAX,EAX
00405585  74 12                    JZ 0x00405599
00405587  6a 2f                    PUSH 0x2f
00405589  55                       PUSH EBP
0040558a  c6 00 5c                 MOV byte ptr [EAX],0x5c
0040558d  e8 2e a3 09 00           CALL 0x0049f8c0
00405592  83 c4 08                 ADD ESP,0x8
00405595  85 c0                    TEST EAX,EAX
00405597  75 ee                    JNZ 0x00405587
00405599  5e                       POP ESI
0040559a  5f                       POP EDI
0040559b  8b c5                    MOV EAX,EBP
0040559d  5d                       POP EBP
0040559e  59                       POP ECX
0040559f  c3                       RET
