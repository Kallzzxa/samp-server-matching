; FUN_0049e360 @ 0x0049e360, 56 bytes
0049e360  a1 b8 c1 51 00           MOV EAX,[0x0051c1b8]
0049e365  85 c0                    TEST EAX,EAX
0049e367  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e36d  74 1c                    JZ 0x0049e38b
0049e36f  e8 2c 50 ff ff           CALL 0x004933a0
0049e374  2b 05 b8 c1 51 00        SUB EAX,dword ptr [0x0051c1b8]
0049e37a  83 f8 19                 CMP EAX,0x19
0049e37d  7d 06                    JGE 0x0049e385
0049e37f  b8 01 00 00 00           MOV EAX,0x1
0049e384  c3                       RET
0049e385  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e38b  e8 10 50 ff ff           CALL 0x004933a0
0049e390  a3 b8 c1 51 00           MOV [0x0051c1b8],EAX
0049e395  33 c0                    XOR EAX,EAX
0049e397  c3                       RET
