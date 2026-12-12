; FUN_00408210 @ 0x00408210, 25 bytes
00408210  56                       PUSH ESI
00408211  57                       PUSH EDI
00408212  b9 40 00 00 00           MOV ECX,0x40
00408217  be 18 d3 4e 00           MOV ESI,0x4ed318
0040821c  bf 88 d1 4e 00           MOV EDI,0x4ed188
00408221  f3 a5                    MOVSD.REP ES:EDI,ESI
00408223  66 a5                    MOVSW ES:EDI,ESI
00408225  a4                       MOVSB ES:EDI,ESI
00408226  5f                       POP EDI
00408227  5e                       POP ESI
00408228  c3                       RET
