; FUN_0049e2e0 @ 0x0049e2e0, 56 bytes
0049e2e0  a1 b0 c1 51 00           MOV EAX,[0x0051c1b0]
0049e2e5  85 c0                    TEST EAX,EAX
0049e2e7  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e2ed  74 1c                    JZ 0x0049e30b
0049e2ef  e8 ac 50 ff ff           CALL 0x004933a0
0049e2f4  2b 05 b0 c1 51 00        SUB EAX,dword ptr [0x0051c1b0]
0049e2fa  83 f8 02                 CMP EAX,0x2
0049e2fd  7d 06                    JGE 0x0049e305
0049e2ff  b8 01 00 00 00           MOV EAX,0x1
0049e304  c3                       RET
0049e305  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e30b  e8 90 50 ff ff           CALL 0x004933a0
0049e310  a3 b0 c1 51 00           MOV [0x0051c1b0],EAX
0049e315  33 c0                    XOR EAX,EAX
0049e317  c3                       RET
