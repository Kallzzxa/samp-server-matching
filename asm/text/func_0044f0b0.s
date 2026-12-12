; FUN_0044f0b0 @ 0x0044f0b0, 84 bytes
0044f0b0  a0 a8 d5 4e 00           MOV AL,[0x004ed5a8]
0044f0b5  84 c0                    TEST AL,AL
0044f0b7  56                       PUSH ESI
0044f0b8  8b f1                    MOV ESI,ECX
0044f0ba  74 34                    JZ 0x0044f0f0
0044f0bc  57                       PUSH EDI
0044f0bd  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0044f0c1  57                       PUSH EDI
0044f0c2  e8 89 fe ff ff           CALL 0x0044ef50
0044f0c7  84 c0                    TEST AL,AL
0044f0c9  75 1b                    JNZ 0x0044f0e6
0044f0cb  57                       PUSH EDI
0044f0cc  e8 ef fd ff ff           CALL 0x0044eec0
0044f0d1  84 c0                    TEST AL,AL
0044f0d3  74 0a                    JZ 0x0044f0df
0044f0d5  66 8b 46 06              MOV AX,word ptr [ESI + 0x6]
0044f0d9  66 3b 47 06              CMP AX,word ptr [EDI + 0x6]
0044f0dd  72 07                    JC 0x0044f0e6
0044f0df  5f                       POP EDI
0044f0e0  33 c0                    XOR EAX,EAX
0044f0e2  5e                       POP ESI
0044f0e3  c2 04 00                 RET 0x4
0044f0e6  5f                       POP EDI
0044f0e7  b8 01 00 00 00           MOV EAX,0x1
0044f0ec  5e                       POP ESI
0044f0ed  c2 04 00                 RET 0x4
0044f0f0  66 8b 4e 06              MOV CX,word ptr [ESI + 0x6]
0044f0f4  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0044f0f8  66 3b 4a 06              CMP CX,word ptr [EDX + 0x6]
0044f0fc  5e                       POP ESI
0044f0fd  1b c0                    SBB EAX,EAX
0044f0ff  f7 d8                    NEG EAX
0044f101  c2 04 00                 RET 0x4
