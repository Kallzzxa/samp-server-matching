; FUN_0040d070 @ 0x0040d070, 11 bytes
0040d070  8a 51 08                 MOV DL,byte ptr [ECX + 0x8]
0040d073  33 c0                    XOR EAX,EAX
0040d075  84 d2                    TEST DL,DL
0040d077  0f 95 c0                 SETNZ AL
0040d07a  c3                       RET
