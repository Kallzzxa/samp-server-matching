; FUN_0048beb0 @ 0x0048beb0, 18 bytes
0048beb0  56                       PUSH ESI
0048beb1  be 05 00 00 00           MOV ESI,0x5
0048beb6  8b c7                    MOV EAX,EDI
0048beb8  e8 53 ff ff ff           CALL 0x0048be10
0048bebd  4e                       DEC ESI
0048bebe  75 f6                    JNZ 0x0048beb6
0048bec0  5e                       POP ESI
0048bec1  c3                       RET
