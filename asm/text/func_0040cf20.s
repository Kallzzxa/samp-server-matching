; FUN_0040cf20 @ 0x0040cf20, 12 bytes
0040cf20  8a 51 43                 MOV DL,byte ptr [ECX + 0x43]
0040cf23  33 c0                    XOR EAX,EAX
0040cf25  80 fa 01                 CMP DL,0x1
0040cf28  0f 95 c0                 SETNZ AL
0040cf2b  c3                       RET
