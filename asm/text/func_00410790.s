; FUN_00410790 @ 0x00410790, 33 bytes
00410790  83 f8 48                 CMP EAX,0x48
00410793  75 06                    JNZ 0x0041079b
00410795  b8 01 00 00 00           MOV EAX,0x1
0041079a  c3                       RET
0041079b  83 f8 49                 CMP EAX,0x49
0041079e  75 06                    JNZ 0x004107a6
004107a0  b8 80 00 00 00           MOV EAX,0x80
004107a5  c3                       RET
004107a6  8d 48 b4                 LEA ECX,[EAX + -0x4c]
004107a9  b8 02 00 00 00           MOV EAX,0x2
004107ae  d3 e0                    SHL EAX,CL
004107b0  c3                       RET
