; FUN_00410150 @ 0x00410150, 66 bytes
00410150  57                       PUSH EDI
00410151  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
00410155  85 ff                    TEST EDI,EDI
00410157  74 37                    JZ 0x00410190
00410159  53                       PUSH EBX
0041015a  8b 5f fc                 MOV EBX,dword ptr [EDI + -0x4]
0041015d  83 ef 04                 SUB EDI,0x4
00410160  56                       PUSH ESI
00410161  be 01 00 00 00           MOV ESI,0x1
00410166  3b de                    CMP EBX,ESI
00410168  7e 1b                    JLE 0x00410185
0041016a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00410170  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00410173  85 c0                    TEST EAX,EAX
00410175  74 09                    JZ 0x00410180
00410177  50                       PUSH EAX
00410178  e8 53 7f ff ff           CALL 0x004080d0
0041017d  83 c4 04                 ADD ESP,0x4
00410180  46                       INC ESI
00410181  3b f3                    CMP ESI,EBX
00410183  7c eb                    JL 0x00410170
00410185  57                       PUSH EDI
00410186  e8 45 7f ff ff           CALL 0x004080d0
0041018b  83 c4 04                 ADD ESP,0x4
0041018e  5e                       POP ESI
0041018f  5b                       POP EBX
00410190  5f                       POP EDI
00410191  c3                       RET
