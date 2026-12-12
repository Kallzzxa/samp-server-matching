; FUN_0049e2a0 @ 0x0049e2a0, 56 bytes
0049e2a0  a1 ac c1 51 00           MOV EAX,[0x0051c1ac]
0049e2a5  85 c0                    TEST EAX,EAX
0049e2a7  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e2ad  74 1c                    JZ 0x0049e2cb
0049e2af  e8 ec 50 ff ff           CALL 0x004933a0
0049e2b4  2b 05 ac c1 51 00        SUB EAX,dword ptr [0x0051c1ac]
0049e2ba  83 f8 01                 CMP EAX,0x1
0049e2bd  7d 06                    JGE 0x0049e2c5
0049e2bf  b8 01 00 00 00           MOV EAX,0x1
0049e2c4  c3                       RET
0049e2c5  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e2cb  e8 d0 50 ff ff           CALL 0x004933a0
0049e2d0  a3 ac c1 51 00           MOV [0x0051c1ac],EAX
0049e2d5  33 c0                    XOR EAX,EAX
0049e2d7  c3                       RET
