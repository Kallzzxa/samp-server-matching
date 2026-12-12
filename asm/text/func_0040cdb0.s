; FUN_0040cdb0 @ 0x0040cdb0, 14 bytes
0040cdb0  57                       PUSH EDI
0040cdb1  b9 17 00 00 00           MOV ECX,0x17
0040cdb6  33 c0                    XOR EAX,EAX
0040cdb8  8b fa                    MOV EDI,EDX
0040cdba  f3 ab                    STOSD.REP ES:EDI
0040cdbc  5f                       POP EDI
0040cdbd  c3                       RET
