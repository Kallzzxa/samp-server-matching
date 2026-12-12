; FUN_0046a890 @ 0x0046a890, 34 bytes
0046a890  56                       PUSH ESI
0046a891  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0046a895  32 c0                    XOR AL,AL
0046a897  33 c9                    XOR ECX,ECX
0046a899  85 f6                    TEST ESI,ESI
0046a89b  74 13                    JZ 0x0046a8b0
0046a89d  57                       PUSH EDI
0046a89e  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0046a8a2  8a 14 39                 MOV DL,byte ptr [ECX + EDI*0x1]
0046a8a5  80 e2 aa                 AND DL,0xaa
0046a8a8  32 c2                    XOR AL,DL
0046a8aa  41                       INC ECX
0046a8ab  3b ce                    CMP ECX,ESI
0046a8ad  75 f3                    JNZ 0x0046a8a2
0046a8af  5f                       POP EDI
0046a8b0  5e                       POP ESI
0046a8b1  c3                       RET
