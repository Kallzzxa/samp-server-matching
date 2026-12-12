; FUN_004081f0 @ 0x004081f0, 25 bytes
004081f0  56                       PUSH ESI
004081f1  57                       PUSH EDI
004081f2  b9 40 00 00 00           MOV ECX,0x40
004081f7  be 88 d1 4e 00           MOV ESI,0x4ed188
004081fc  bf 18 d3 4e 00           MOV EDI,0x4ed318
00408201  f3 a5                    MOVSD.REP ES:EDI,ESI
00408203  66 a5                    MOVSW ES:EDI,ESI
00408205  a4                       MOVSB ES:EDI,ESI
00408206  5f                       POP EDI
00408207  5e                       POP ESI
00408208  c3                       RET
