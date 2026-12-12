; FUN_0049e320 @ 0x0049e320, 56 bytes
0049e320  a1 b4 c1 51 00           MOV EAX,[0x0051c1b4]
0049e325  85 c0                    TEST EAX,EAX
0049e327  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e32d  74 1c                    JZ 0x0049e34b
0049e32f  e8 6c 50 ff ff           CALL 0x004933a0
0049e334  2b 05 b4 c1 51 00        SUB EAX,dword ptr [0x0051c1b4]
0049e33a  83 f8 19                 CMP EAX,0x19
0049e33d  7d 06                    JGE 0x0049e345
0049e33f  b8 01 00 00 00           MOV EAX,0x1
0049e344  c3                       RET
0049e345  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e34b  e8 50 50 ff ff           CALL 0x004933a0
0049e350  a3 b4 c1 51 00           MOV [0x0051c1b4],EAX
0049e355  33 c0                    XOR EAX,EAX
0049e357  c3                       RET
