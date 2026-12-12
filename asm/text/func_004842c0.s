; FUN_004842c0 @ 0x004842c0, 463 bytes
004842c0  51                       PUSH ECX
004842c1  56                       PUSH ESI
004842c2  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004842c6  8a 46 27                 MOV AL,byte ptr [ESI + 0x27]
004842c9  3c 16                    CMP AL,0x16
004842cb  8b d1                    MOV EDX,ECX
004842cd  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
004842d1  72 08                    JC 0x004842db
004842d3  3c 22                    CMP AL,0x22
004842d5  76 0b                    JBE 0x004842e2
004842d7  3c 26                    CMP AL,0x26
004842d9  74 07                    JZ 0x004842e2
004842db  32 c0                    XOR AL,AL
004842dd  5e                       POP ESI
004842de  59                       POP ECX
004842df  c2 04 00                 RET 0x4
004842e2  53                       PUSH EBX
004842e3  8a 1e                    MOV BL,byte ptr [ESI]
004842e5  80 fb 01                 CMP BL,0x1
004842e8  55                       PUSH EBP
004842e9  8b 2d 38 c4 4f 00        MOV EBP,dword ptr [0x004fc438]
004842ef  57                       PUSH EDI
004842f0  75 5a                    JNZ 0x0048434c
004842f2  66 8b 7e 01              MOV DI,word ptr [ESI + 0x1]
004842f6  66 8b 82 53 2d 00 00     MOV AX,word ptr [EDX + 0x2d53]
004842fd  66 3b f8                 CMP DI,AX
00484300  75 1b                    JNZ 0x0048431d
00484302  0f b7 c0                 MOVZX EAX,AX
00484305  50                       PUSH EAX
00484306  68 d0 ee 4b 00           PUSH 0x4beed0
0048430b  e8 90 dc 00 00           CALL 0x00491fa0
00484310  83 c4 08                 ADD ESP,0x8
00484313  5f                       POP EDI
00484314  5d                       POP EBP
00484315  5b                       POP EBX
00484316  32 c0                    XOR AL,AL
00484318  5e                       POP ESI
00484319  59                       POP ECX
0048431a  c2 04 00                 RET 0x4
0048431d  85 ed                    TEST EBP,EBP
0048431f  74 2b                    JZ 0x0048434c
00484321  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00484324  85 c9                    TEST ECX,ECX
00484326  74 24                    JZ 0x0048434c
00484328  57                       PUSH EDI
00484329  e8 72 fa fd ff           CALL 0x00463da0
0048432e  85 c0                    TEST EAX,EAX
00484330  0f 84 4f 01 00 00        JZ 0x00484485
00484336  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0048433a  57                       PUSH EDI
0048433b  e8 70 18 fe ff           CALL 0x00465bb0
00484340  84 c0                    TEST AL,AL
00484342  0f 84 3d 01 00 00        JZ 0x00484485
00484348  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048434c  80 fb 02                 CMP BL,0x2
0048434f  75 35                    JNZ 0x00484386
00484351  85 ed                    TEST EBP,EBP
00484353  74 31                    JZ 0x00484386
00484355  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00484358  85 c9                    TEST ECX,ECX
0048435a  74 2a                    JZ 0x00484386
0048435c  33 ff                    XOR EDI,EDI
0048435e  66 8b 7e 01              MOV DI,word ptr [ESI + 0x1]
00484362  57                       PUSH EDI
00484363  e8 58 fa fd ff           CALL 0x00463dc0
00484368  85 c0                    TEST EAX,EAX
0048436a  0f 84 15 01 00 00        JZ 0x00484485
00484370  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00484374  57                       PUSH EDI
00484375  e8 16 18 fe ff           CALL 0x00465b90
0048437a  84 c0                    TEST AL,AL
0048437c  0f 84 03 01 00 00        JZ 0x00484485
00484382  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00484386  84 db                    TEST BL,BL
00484388  d9 46 1b                 FLD float ptr [ESI + 0x1b]
0048438b  75 7c                    JNZ 0x00484409
0048438d  d8 1d cc ee 4b 00        FCOMP float ptr [0x004beecc]
00484393  df e0                    FNSTSW AX
00484395  f6 c4 41                 TEST AH,0x41
00484398  74 50                    JZ 0x004843ea
0048439a  d9 46 1b                 FLD float ptr [ESI + 0x1b]
0048439d  d8 1d c8 ee 4b 00        FCOMP float ptr [0x004beec8]
004843a3  df e0                    FNSTSW AX
004843a5  f6 c4 05                 TEST AH,0x5
004843a8  7b 40                    JNP 0x004843ea
004843aa  d9 46 1f                 FLD float ptr [ESI + 0x1f]
004843ad  d8 1d cc ee 4b 00        FCOMP float ptr [0x004beecc]
004843b3  df e0                    FNSTSW AX
004843b5  f6 c4 41                 TEST AH,0x41
004843b8  74 30                    JZ 0x004843ea
004843ba  d9 46 1f                 FLD float ptr [ESI + 0x1f]
004843bd  d8 1d c8 ee 4b 00        FCOMP float ptr [0x004beec8]
004843c3  df e0                    FNSTSW AX
004843c5  f6 c4 05                 TEST AH,0x5
004843c8  7b 20                    JNP 0x004843ea
004843ca  d9 46 23                 FLD float ptr [ESI + 0x23]
004843cd  d8 1d cc ee 4b 00        FCOMP float ptr [0x004beecc]
004843d3  df e0                    FNSTSW AX
004843d5  f6 c4 41                 TEST AH,0x41
004843d8  74 10                    JZ 0x004843ea
004843da  d9 46 23                 FLD float ptr [ESI + 0x23]
004843dd  d8 1d c8 ee 4b 00        FCOMP float ptr [0x004beec8]
004843e3  df e0                    FNSTSW AX
004843e5  f6 c4 05                 TEST AH,0x5
004843e8  7a 7c                    JP 0x00484466
004843ea  0f b7 8a 53 2d 00 00     MOVZX ECX,word ptr [EDX + 0x2d53]
004843f1  51                       PUSH ECX
004843f2  68 88 ee 4b 00           PUSH 0x4bee88
004843f7  e8 a4 db 00 00           CALL 0x00491fa0
004843fc  83 c4 08                 ADD ESP,0x8
004843ff  5f                       POP EDI
00484400  5d                       POP EBP
00484401  5b                       POP EBX
00484402  32 c0                    XOR AL,AL
00484404  5e                       POP ESI
00484405  59                       POP ECX
00484406  c2 04 00                 RET 0x4
00484409  d8 1d 54 e9 4b 00        FCOMP float ptr [0x004be954]
0048440f  df e0                    FNSTSW AX
00484411  f6 c4 41                 TEST AH,0x41
00484414  74 5a                    JZ 0x00484470
00484416  d9 46 1b                 FLD float ptr [ESI + 0x1b]
00484419  d8 1d 84 ee 4b 00        FCOMP float ptr [0x004bee84]
0048441f  df e0                    FNSTSW AX
00484421  f6 c4 05                 TEST AH,0x5
00484424  7b 4a                    JNP 0x00484470
00484426  d9 46 1f                 FLD float ptr [ESI + 0x1f]
00484429  d8 1d 54 e9 4b 00        FCOMP float ptr [0x004be954]
0048442f  df e0                    FNSTSW AX
00484431  f6 c4 41                 TEST AH,0x41
00484434  74 3a                    JZ 0x00484470
00484436  d9 46 1f                 FLD float ptr [ESI + 0x1f]
00484439  d8 1d 84 ee 4b 00        FCOMP float ptr [0x004bee84]
0048443f  df e0                    FNSTSW AX
00484441  f6 c4 05                 TEST AH,0x5
00484444  7b 2a                    JNP 0x00484470
00484446  d9 46 23                 FLD float ptr [ESI + 0x23]
00484449  d8 1d 54 e9 4b 00        FCOMP float ptr [0x004be954]
0048444f  df e0                    FNSTSW AX
00484451  f6 c4 41                 TEST AH,0x41
00484454  74 1a                    JZ 0x00484470
00484456  d9 46 23                 FLD float ptr [ESI + 0x23]
00484459  d8 1d 84 ee 4b 00        FCOMP float ptr [0x004bee84]
0048445f  df e0                    FNSTSW AX
00484461  f6 c4 05                 TEST AH,0x5
00484464  7b 0a                    JNP 0x00484470
00484466  5f                       POP EDI
00484467  5d                       POP EBP
00484468  5b                       POP EBX
00484469  b0 01                    MOV AL,0x1
0048446b  5e                       POP ESI
0048446c  59                       POP ECX
0048446d  c2 04 00                 RET 0x4
00484470  0f b7 92 53 2d 00 00     MOVZX EDX,word ptr [EDX + 0x2d53]
00484477  52                       PUSH EDX
00484478  68 40 ee 4b 00           PUSH 0x4bee40
0048447d  e8 1e db 00 00           CALL 0x00491fa0
00484482  83 c4 08                 ADD ESP,0x8
00484485  5f                       POP EDI
00484486  5d                       POP EBP
00484487  5b                       POP EBX
00484488  32 c0                    XOR AL,AL
0048448a  5e                       POP ESI
0048448b  59                       POP ECX
0048448c  c2 04 00                 RET 0x4
