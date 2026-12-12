; FUN_0041c260 @ 0x0041c260, 40 bytes
0041c260  83 f9 01                 CMP ECX,0x1
0041c263  0f b6 00                 MOVZX EAX,byte ptr [EAX]
0041c266  7e 1d                    JLE 0x0041c285
0041c268  83 f8 06                 CMP EAX,0x6
0041c26b  74 05                    JZ 0x0041c272
0041c26d  83 f8 07                 CMP EAX,0x7
0041c270  75 13                    JNZ 0x0041c285
0041c272  68 b0 72 4b 00           PUSH 0x4b72b0
0041c277  e8 84 c8 ff ff           CALL 0x00418b00
0041c27c  83 c4 04                 ADD ESP,0x4
0041c27f  b8 01 00 00 00           MOV EAX,0x1
0041c284  c3                       RET
0041c285  33 c0                    XOR EAX,EAX
0041c287  c3                       RET
