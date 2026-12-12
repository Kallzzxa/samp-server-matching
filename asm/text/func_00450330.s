; FUN_00450330 @ 0x00450330, 71 bytes
00450330  55                       PUSH EBP
00450331  8b ec                    MOV EBP,ESP
00450333  83 e4 f8                 AND ESP,0xfffffff8
00450336  81 ec a4 00 00 00        SUB ESP,0xa4
0045033c  57                       PUSH EDI
0045033d  33 c0                    XOR EAX,EAX
0045033f  b9 28 00 00 00           MOV ECX,0x28
00450344  8d 7c 24 08              LEA EDI,[ESP + 0x8]
00450348  f3 ab                    STOSD.REP ES:EDI
0045034a  8d 44 24 08              LEA EAX,[ESP + 0x8]
0045034e  50                       PUSH EAX
0045034f  b9 31 63 4f 00           MOV ECX,0x4f6331
00450354  e8 b7 29 01 00           CALL 0x00462d10
00450359  8a 4c 24 08              MOV CL,byte ptr [ESP + 0x8]
0045035d  33 c0                    XOR EAX,EAX
0045035f  84 c9                    TEST CL,CL
00450361  74 0f                    JZ 0x00450372
00450363  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00450367  8a 51 10                 MOV DL,byte ptr [ECX + 0x10]
0045036a  83 c1 10                 ADD ECX,0x10
0045036d  40                       INC EAX
0045036e  84 d2                    TEST DL,DL
00450370  75 f5                    JNZ 0x00450367
00450372  5f                       POP EDI
00450373  8b e5                    MOV ESP,EBP
00450375  5d                       POP EBP
00450376  c3                       RET
