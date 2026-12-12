; FUN_0044f050 @ 0x0044f050, 84 bytes
0044f050  a0 a8 d5 4e 00           MOV AL,[0x004ed5a8]
0044f055  84 c0                    TEST AL,AL
0044f057  56                       PUSH ESI
0044f058  8b f1                    MOV ESI,ECX
0044f05a  74 34                    JZ 0x0044f090
0044f05c  57                       PUSH EDI
0044f05d  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0044f061  57                       PUSH EDI
0044f062  e8 b9 fe ff ff           CALL 0x0044ef20
0044f067  84 c0                    TEST AL,AL
0044f069  75 1b                    JNZ 0x0044f086
0044f06b  57                       PUSH EDI
0044f06c  e8 4f fe ff ff           CALL 0x0044eec0
0044f071  84 c0                    TEST AL,AL
0044f073  74 0a                    JZ 0x0044f07f
0044f075  66 8b 46 06              MOV AX,word ptr [ESI + 0x6]
0044f079  66 3b 47 06              CMP AX,word ptr [EDI + 0x6]
0044f07d  77 07                    JA 0x0044f086
0044f07f  5f                       POP EDI
0044f080  33 c0                    XOR EAX,EAX
0044f082  5e                       POP ESI
0044f083  c2 04 00                 RET 0x4
0044f086  5f                       POP EDI
0044f087  b8 01 00 00 00           MOV EAX,0x1
0044f08c  5e                       POP ESI
0044f08d  c2 04 00                 RET 0x4
0044f090  66 8b 4e 06              MOV CX,word ptr [ESI + 0x6]
0044f094  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0044f098  66 39 4a 06              CMP word ptr [EDX + 0x6],CX
0044f09c  5e                       POP ESI
0044f09d  1b c0                    SBB EAX,EAX
0044f09f  f7 d8                    NEG EAX
0044f0a1  c2 04 00                 RET 0x4
