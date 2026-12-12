; FUN_00491150 @ 0x00491150, 580 bytes
00491150  55                       PUSH EBP
00491151  8b ec                    MOV EBP,ESP
00491153  83 e4 f8                 AND ESP,0xfffffff8
00491156  81 ec 10 08 00 00        SUB ESP,0x810
0049115c  53                       PUSH EBX
0049115d  55                       PUSH EBP
0049115e  56                       PUSH ESI
0049115f  57                       PUSH EDI
00491160  68 40 63 4b 00           PUSH 0x4b6340
00491165  6a 00                    PUSH 0x0
00491167  e8 da 10 01 00           CALL 0x004a2246
0049116c  83 c4 08                 ADD ESP,0x8
0049116f  85 c0                    TEST EAX,EAX
00491171  0f 84 fe 01 00 00        JZ 0x00491375
00491177  50                       PUSH EAX
00491178  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049117c  68 50 f5 4b 00           PUSH 0x4bf550
00491181  50                       PUSH EAX
00491182  e8 89 e5 00 00           CALL 0x0049f710
00491187  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049118b  68 24 b7 4b 00           PUSH 0x4bb724
00491190  51                       PUSH ECX
00491191  e8 53 ea 00 00           CALL 0x0049fbe9
00491196  8b e8                    MOV EBP,EAX
00491198  83 c4 14                 ADD ESP,0x14
0049119b  85 ed                    TEST EBP,EBP
0049119d  75 1a                    JNZ 0x004911b9
0049119f  8d 54 24 10              LEA EDX,[ESP + 0x10]
004911a3  52                       PUSH EDX
004911a4  68 34 f5 4b 00           PUSH 0x4bf534
004911a9  e8 f2 0d 00 00           CALL 0x00491fa0
004911ae  83 c4 08                 ADD ESP,0x8
004911b1  5f                       POP EDI
004911b2  5e                       POP ESI
004911b3  5d                       POP EBP
004911b4  5b                       POP EBX
004911b5  8b e5                    MOV ESP,EBP
004911b7  5d                       POP EBP
004911b8  c3                       RET
004911b9  33 c0                    XOR EAX,EAX
004911bb  b9 00 01 00 00           MOV ECX,0x100
004911c0  8d 7c 24 10              LEA EDI,[ESP + 0x10]
004911c4  f3 ab                    STOSD.REP ES:EDI
004911c6  55                       PUSH EBP
004911c7  aa                       STOSB ES:EDI
004911c8  8d 44 24 14              LEA EAX,[ESP + 0x14]
004911cc  68 00 04 00 00           PUSH 0x400
004911d1  50                       PUSH EAX
004911d2  e8 63 11 01 00           CALL 0x004a233a
004911d7  83 c4 0c                 ADD ESP,0xc
004911da  85 c0                    TEST EAX,EAX
004911dc  0f 84 82 01 00 00        JZ 0x00491364
004911e2  8d 44 24 10              LEA EAX,[ESP + 0x10]
004911e6  8d 50 01                 LEA EDX,[EAX + 0x1]
004911e9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004911f0  8a 08                    MOV CL,byte ptr [EAX]
004911f2  40                       INC EAX
004911f3  84 c9                    TEST CL,CL
004911f5  75 f9                    JNZ 0x004911f0
004911f7  2b c2                    SUB EAX,EDX
004911f9  3d 00 04 00 00           CMP EAX,0x400
004911fe  0f 8f 45 01 00 00        JG 0x00491349
00491204  85 c0                    TEST EAX,EAX
00491206  7e 24                    JLE 0x0049122c
00491208  8d 54 24 10              LEA EDX,[ESP + 0x10]
0049120c  8a 4c 02 ff              MOV CL,byte ptr [EDX + EAX*0x1 + -0x1]
00491210  4a                       DEC EDX
00491211  80 f9 0a                 CMP CL,0xa
00491214  75 16                    JNZ 0x0049122c
00491216  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049121a  8d 70 01                 LEA ESI,[EAX + 0x1]
0049121d  8d 49 00                 LEA ECX,[ECX]
00491220  8a 08                    MOV CL,byte ptr [EAX]
00491222  40                       INC EAX
00491223  84 c9                    TEST CL,CL
00491225  75 f9                    JNZ 0x00491220
00491227  2b c6                    SUB EAX,ESI
00491229  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0049122c  8d 44 24 10              LEA EAX,[ESP + 0x10]
00491230  8d 50 01                 LEA EDX,[EAX + 0x1]
00491233  8a 08                    MOV CL,byte ptr [EAX]
00491235  40                       INC EAX
00491236  84 c9                    TEST CL,CL
00491238  75 f9                    JNZ 0x00491233
0049123a  2b c2                    SUB EAX,EDX
0049123c  85 c0                    TEST EAX,EAX
0049123e  7e 21                    JLE 0x00491261
00491240  8d 54 24 10              LEA EDX,[ESP + 0x10]
00491244  8a 4c 02 ff              MOV CL,byte ptr [EDX + EAX*0x1 + -0x1]
00491248  4a                       DEC EDX
00491249  80 f9 0d                 CMP CL,0xd
0049124c  75 13                    JNZ 0x00491261
0049124e  8d 44 24 10              LEA EAX,[ESP + 0x10]
00491252  8d 70 01                 LEA ESI,[EAX + 0x1]
00491255  8a 08                    MOV CL,byte ptr [EAX]
00491257  40                       INC EAX
00491258  84 c9                    TEST CL,CL
0049125a  75 f9                    JNZ 0x00491255
0049125c  2b c6                    SUB EAX,ESI
0049125e  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00491261  8a 5c 24 10              MOV BL,byte ptr [ESP + 0x10]
00491265  84 db                    TEST BL,BL
00491267  0f 84 dc 00 00 00        JZ 0x00491349
0049126d  8d 44 24 10              LEA EAX,[ESP + 0x10]
00491271  33 d2                    XOR EDX,EDX
00491273  8d 70 01                 LEA ESI,[EAX + 0x1]
00491276  8a 08                    MOV CL,byte ptr [EAX]
00491278  40                       INC EAX
00491279  84 c9                    TEST CL,CL
0049127b  75 f9                    JNZ 0x00491276
0049127d  2b c6                    SUB EAX,ESI
0049127f  48                       DEC EAX
00491280  74 37                    JZ 0x004912b9
00491282  8a 44 14 10              MOV AL,byte ptr [ESP + EDX*0x1 + 0x10]
00491286  3c 2f                    CMP AL,0x2f
00491288  75 06                    JNZ 0x00491290
0049128a  38 44 14 11              CMP byte ptr [ESP + EDX*0x1 + 0x11],AL
0049128e  74 20                    JZ 0x004912b0
00491290  3c 23                    CMP AL,0x23
00491292  74 1c                    JZ 0x004912b0
00491294  8d 44 24 10              LEA EAX,[ESP + 0x10]
00491298  42                       INC EDX
00491299  8d 70 01                 LEA ESI,[EAX + 0x1]
0049129c  8d 64 24 00              LEA ESP,[ESP]
004912a0  8a 08                    MOV CL,byte ptr [EAX]
004912a2  40                       INC EAX
004912a3  84 c9                    TEST CL,CL
004912a5  75 f9                    JNZ 0x004912a0
004912a7  2b c6                    SUB EAX,ESI
004912a9  48                       DEC EAX
004912aa  3b d0                    CMP EDX,EAX
004912ac  72 d4                    JC 0x00491282
004912ae  eb 09                    JMP 0x004912b9
004912b0  c6 44 14 10 00           MOV byte ptr [ESP + EDX*0x1 + 0x10],0x0
004912b5  8a 5c 24 10              MOV BL,byte ptr [ESP + 0x10]
004912b9  8d 44 24 10              LEA EAX,[ESP + 0x10]
004912bd  8d 50 01                 LEA EDX,[EAX + 0x1]
004912c0  8a 08                    MOV CL,byte ptr [EAX]
004912c2  40                       INC EAX
004912c3  84 c9                    TEST CL,CL
004912c5  75 f9                    JNZ 0x004912c0
004912c7  2b c2                    SUB EAX,EDX
004912c9  83 f8 02                 CMP EAX,0x2
004912cc  76 6d                    JBE 0x0049133b
004912ce  80 fb 2f                 CMP BL,0x2f
004912d1  74 68                    JZ 0x0049133b
004912d3  80 7c 24 11 2f           CMP byte ptr [ESP + 0x11],0x2f
004912d8  74 61                    JZ 0x0049133b
004912da  33 c0                    XOR EAX,EAX
004912dc  b9 00 01 00 00           MOV ECX,0x100
004912e1  8d bc 24 18 04 00 00     LEA EDI,[ESP + 0x418]
004912e8  f3 ab                    STOSD.REP ES:EDI
004912ea  aa                       STOSB ES:EDI
004912eb  33 c0                    XOR EAX,EAX
004912ed  84 db                    TEST BL,BL
004912ef  74 23                    JZ 0x00491314
004912f1  8a 4c 04 10              MOV CL,byte ptr [ESP + EAX*0x1 + 0x10]
004912f5  80 f9 20                 CMP CL,0x20
004912f8  74 12                    JZ 0x0049130c
004912fa  88 8c 04 18 04 00 00     MOV byte ptr [ESP + EAX*0x1 + 0x418],CL
00491301  8a 4c 04 11              MOV CL,byte ptr [ESP + EAX*0x1 + 0x11]
00491305  40                       INC EAX
00491306  84 c9                    TEST CL,CL
00491308  75 e7                    JNZ 0x004912f1
0049130a  eb 08                    JMP 0x00491314
0049130c  c6 84 04 18 04 00 00 00  MOV byte ptr [ESP + EAX*0x1 + 0x418],0x0
00491314  8d 8c 24 18 04 00 00     LEA ECX,[ESP + 0x418]
0049131b  51                       PUSH ECX
0049131c  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00491322  e8 79 f7 ff ff           CALL 0x00490aa0
00491327  85 c0                    TEST EAX,EAX
00491329  74 10                    JZ 0x0049133b
0049132b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00491331  8d 54 24 10              LEA EDX,[ESP + 0x10]
00491335  52                       PUSH EDX
00491336  e8 a5 f9 ff ff           CALL 0x00490ce0
0049133b  b9 00 01 00 00           MOV ECX,0x100
00491340  33 c0                    XOR EAX,EAX
00491342  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00491346  f3 ab                    STOSD.REP ES:EDI
00491348  aa                       STOSB ES:EDI
00491349  55                       PUSH EBP
0049134a  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049134e  68 00 04 00 00           PUSH 0x400
00491353  50                       PUSH EAX
00491354  e8 e1 0f 01 00           CALL 0x004a233a
00491359  83 c4 0c                 ADD ESP,0xc
0049135c  85 c0                    TEST EAX,EAX
0049135e  0f 85 7e fe ff ff        JNZ 0x004911e2
00491364  55                       PUSH EBP
00491365  e8 de e8 00 00           CALL 0x0049fc48
0049136a  83 c4 04                 ADD ESP,0x4
0049136d  5f                       POP EDI
0049136e  5e                       POP ESI
0049136f  5d                       POP EBP
00491370  5b                       POP EBX
00491371  8b e5                    MOV ESP,EBP
00491373  5d                       POP EBP
00491374  c3                       RET
00491375  68 2c f5 4b 00           PUSH 0x4bf52c
0049137a  e8 21 0c 00 00           CALL 0x00491fa0
0049137f  68 18 f5 4b 00           PUSH 0x4bf518
00491384  e8 17 0c 00 00           CALL 0x00491fa0
00491389  83 c4 08                 ADD ESP,0x8
0049138c  5f                       POP EDI
0049138d  5e                       POP ESI
0049138e  5d                       POP EBP
0049138f  5b                       POP EBX
00491390  8b e5                    MOV ESP,EBP
00491392  5d                       POP EBP
00491393  c3                       RET
