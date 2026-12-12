; FUN_0048c230 @ 0x0048c230, 55 bytes
0048c230  57                       PUSH EDI
0048c231  b8 00 04 00 04           MOV EAX,0x4000400
0048c236  66 c7 42 02 00 04        MOV word ptr [EDX + 0x2],0x400
0048c23c  66 c7 02 00 04           MOV word ptr [EDX],0x400
0048c241  8d 7a 04                 LEA EDI,[EDX + 0x4]
0048c244  b9 40 00 00 00           MOV ECX,0x40
0048c249  f3 ab                    STOSD.REP ES:EDI
0048c24b  8d ba 04 01 00 00        LEA EDI,[EDX + 0x104]
0048c251  b9 40 00 00 00           MOV ECX,0x40
0048c256  f3 ab                    STOSD.REP ES:EDI
0048c258  8d ba 04 02 00 00        LEA EDI,[EDX + 0x204]
0048c25e  b9 80 00 00 00           MOV ECX,0x80
0048c263  f3 ab                    STOSD.REP ES:EDI
0048c265  5f                       POP EDI
0048c266  c3                       RET
