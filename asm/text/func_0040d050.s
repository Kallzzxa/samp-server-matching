; FUN_0040d050 @ 0x0040d050, 19 bytes
0040d050  85 c0                    TEST EAX,EAX
0040d052  74 0c                    JZ 0x0040d060
0040d054  80 78 08 02              CMP byte ptr [EAX + 0x8],0x2
0040d058  75 06                    JNZ 0x0040d060
0040d05a  b8 01 00 00 00           MOV EAX,0x1
0040d05f  c3                       RET
0040d060  33 c0                    XOR EAX,EAX
0040d062  c3                       RET
