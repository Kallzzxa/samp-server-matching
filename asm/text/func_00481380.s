; FUN_00481380 @ 0x00481380, 18 bytes
00481380  8b d1                    MOV EDX,ECX
00481382  57                       PUSH EDI
00481383  33 c0                    XOR EAX,EAX
00481385  b9 c8 00 00 00           MOV ECX,0xc8
0048138a  8b fa                    MOV EDI,EDX
0048138c  f3 ab                    STOSD.REP ES:EDI
0048138e  8b c2                    MOV EAX,EDX
00481390  5f                       POP EDI
00481391  c3                       RET
