; FUN_00408300 @ 0x00408300, 56 bytes
00408300  85 c9                    TEST ECX,ECX
00408302  8b c6                    MOV EAX,ESI
00408304  7e 2f                    JLE 0x00408335
00408306  8b d1                    MOV EDX,ECX
00408308  57                       PUSH EDI
00408309  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00408310  0f b6 08                 MOVZX ECX,byte ptr [EAX]
00408313  0f b6 78 01              MOVZX EDI,byte ptr [EAX + 0x1]
00408317  40                       INC EAX
00408318  c1 e7 08                 SHL EDI,0x8
0040831b  03 cf                    ADD ECX,EDI
0040831d  40                       INC EAX
0040831e  81 f9 00 d8 00 00        CMP ECX,0xd800
00408324  7c 0b                    JL 0x00408331
00408326  81 f9 00 e0 00 00        CMP ECX,0xe000
0040832c  7d 03                    JGE 0x00408331
0040832e  83 c0 02                 ADD EAX,0x2
00408331  4a                       DEC EDX
00408332  75 dc                    JNZ 0x00408310
00408334  5f                       POP EDI
00408335  2b c6                    SUB EAX,ESI
00408337  c3                       RET
