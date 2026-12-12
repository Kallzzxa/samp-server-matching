; FUN_00464950 @ 0x00464950, 22 bytes
00464950  8b d1                    MOV EDX,ECX
00464952  57                       PUSH EDI
00464953  33 c0                    XOR EAX,EAX
00464955  8d ba 00 40 00 00        LEA EDI,[EDX + 0x4000]
0046495b  b9 00 04 00 00           MOV ECX,0x400
00464960  f3 ab                    STOSD.REP ES:EDI
00464962  8b c2                    MOV EAX,EDX
00464964  5f                       POP EDI
00464965  c3                       RET
