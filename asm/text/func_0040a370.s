; FUN_0040a370 @ 0x0040a370, 27 bytes
0040a370  80 61 14 df              AND byte ptr [ECX + 0x14],0xdf
0040a374  33 c0                    XOR EAX,EAX
0040a376  66 8b 41 14              MOV AX,word ptr [ECX + 0x14]
0040a37a  a8 02                    TEST AL,0x2
0040a37c  75 0c                    JNZ 0x0040a38a
0040a37e  83 c8 02                 OR EAX,0x2
0040a381  66 89 41 14              MOV word ptr [ECX + 0x14],AX
0040a385  e9 16 fd ff ff           JMP 0x0040a0a0
0040a38a  c3                       RET
