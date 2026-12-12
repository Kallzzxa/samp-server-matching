; FUN_00410230 @ 0x00410230, 81 bytes
00410230  55                       PUSH EBP
00410231  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00410235  85 ed                    TEST EBP,EBP
00410237  74 41                    JZ 0x0041027a
00410239  85 c0                    TEST EAX,EAX
0041023b  74 3d                    JZ 0x0041027a
0041023d  53                       PUSH EBX
0041023e  8b 18                    MOV EBX,dword ptr [EAX]
00410240  56                       PUSH ESI
00410241  57                       PUSH EDI
00410242  33 ff                    XOR EDI,EDI
00410244  85 db                    TEST EBX,EBX
00410246  7e 21                    JLE 0x00410269
00410248  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
0041024b  83 c6 04                 ADD ESI,0x4
0041024e  8b ff                    MOV EDI,EDI
00410250  8b 06                    MOV EAX,dword ptr [ESI]
00410252  50                       PUSH EAX
00410253  8b c5                    MOV EAX,EBP
00410255  e8 36 ef ff ff           CALL 0x0040f190
0041025a  83 c4 04                 ADD ESP,0x4
0041025d  85 c0                    TEST EAX,EAX
0041025f  7d 0f                    JGE 0x00410270
00410261  47                       INC EDI
00410262  83 c6 14                 ADD ESI,0x14
00410265  3b fb                    CMP EDI,EBX
00410267  7c e7                    JL 0x00410250
00410269  5f                       POP EDI
0041026a  5e                       POP ESI
0041026b  5b                       POP EBX
0041026c  33 c0                    XOR EAX,EAX
0041026e  5d                       POP EBP
0041026f  c3                       RET
00410270  5f                       POP EDI
00410271  5e                       POP ESI
00410272  5b                       POP EBX
00410273  b8 01 00 00 00           MOV EAX,0x1
00410278  5d                       POP EBP
00410279  c3                       RET
0041027a  b8 01 00 00 00           MOV EAX,0x1
0041027f  5d                       POP EBP
00410280  c3                       RET
