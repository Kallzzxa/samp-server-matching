; FUN_00492da0 @ 0x00492da0, 18 bytes
00492da0  57                       PUSH EDI
00492da1  8d b9 61 03 00 00        LEA EDI,[ECX + 0x361]
00492da7  b9 e8 03 00 00           MOV ECX,0x3e8
00492dac  33 c0                    XOR EAX,EAX
00492dae  f3 ab                    STOSD.REP ES:EDI
00492db0  5f                       POP EDI
00492db1  c3                       RET
