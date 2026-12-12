; FUN_00460a60 @ 0x00460a60, 18 bytes
00460a60  8b d1                    MOV EDX,ECX
00460a62  57                       PUSH EDI
00460a63  33 c0                    XOR EAX,EAX
00460a65  b9 00 01 00 00           MOV ECX,0x100
00460a6a  8b fa                    MOV EDI,EDX
00460a6c  f3 ab                    STOSD.REP ES:EDI
00460a6e  8b c2                    MOV EAX,EDX
00460a70  5f                       POP EDI
00460a71  c3                       RET
