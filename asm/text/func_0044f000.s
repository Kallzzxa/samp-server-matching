; FUN_0044f000 @ 0x0044f000, 76 bytes
0044f000  a0 a8 d5 4e 00           MOV AL,[0x004ed5a8]
0044f005  84 c0                    TEST AL,AL
0044f007  56                       PUSH ESI
0044f008  8b f1                    MOV ESI,ECX
0044f00a  74 2a                    JZ 0x0044f036
0044f00c  57                       PUSH EDI
0044f00d  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0044f011  57                       PUSH EDI
0044f012  e8 a9 fe ff ff           CALL 0x0044eec0
0044f017  84 c0                    TEST AL,AL
0044f019  74 14                    JZ 0x0044f02f
0044f01b  66 8b 46 06              MOV AX,word ptr [ESI + 0x6]
0044f01f  66 3b 47 06              CMP AX,word ptr [EDI + 0x6]
0044f023  75 0a                    JNZ 0x0044f02f
0044f025  5f                       POP EDI
0044f026  b8 01 00 00 00           MOV EAX,0x1
0044f02b  5e                       POP ESI
0044f02c  c2 04 00                 RET 0x4
0044f02f  5f                       POP EDI
0044f030  33 c0                    XOR EAX,EAX
0044f032  5e                       POP ESI
0044f033  c2 04 00                 RET 0x4
0044f036  66 8b 46 06              MOV AX,word ptr [ESI + 0x6]
0044f03a  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0044f03e  66 2b 41 06              SUB AX,word ptr [ECX + 0x6]
0044f042  5e                       POP ESI
0044f043  66 f7 d8                 NEG AX
0044f046  1b c0                    SBB EAX,EAX
0044f048  40                       INC EAX
0044f049  c2 04 00                 RET 0x4
