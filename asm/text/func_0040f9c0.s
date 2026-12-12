; FUN_0040f9c0 @ 0x0040f9c0, 30 bytes
0040f9c0  85 c9                    TEST ECX,ECX
0040f9c2  75 08                    JNZ 0x0040f9cc
0040f9c4  33 c0                    XOR EAX,EAX
0040f9c6  85 d2                    TEST EDX,EDX
0040f9c8  0f 94 c0                 SETZ AL
0040f9cb  c3                       RET
0040f9cc  85 d2                    TEST EDX,EDX
0040f9ce  75 03                    JNZ 0x0040f9d3
0040f9d0  33 c0                    XOR EAX,EAX
0040f9d2  c3                       RET
0040f9d3  e8 78 8a ff ff           CALL 0x00408450
0040f9d8  f7 d8                    NEG EAX
0040f9da  1b c0                    SBB EAX,EAX
0040f9dc  40                       INC EAX
0040f9dd  c3                       RET
