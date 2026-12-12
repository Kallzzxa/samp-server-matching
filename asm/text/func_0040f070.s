; FUN_0040f070 @ 0x0040f070, 26 bytes
0040f070  8a 01                    MOV AL,byte ptr [ECX]
0040f072  33 d2                    XOR EDX,EDX
0040f074  84 c0                    TEST AL,AL
0040f076  74 0e                    JZ 0x0040f086
0040f078  3c 22                    CMP AL,0x22
0040f07a  75 01                    JNZ 0x0040f07d
0040f07c  42                       INC EDX
0040f07d  8a 41 01                 MOV AL,byte ptr [ECX + 0x1]
0040f080  42                       INC EDX
0040f081  41                       INC ECX
0040f082  84 c0                    TEST AL,AL
0040f084  75 f2                    JNZ 0x0040f078
0040f086  8d 42 02                 LEA EAX,[EDX + 0x2]
0040f089  c3                       RET
