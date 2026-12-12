; FUN_0040a390 @ 0x0040a390, 30 bytes
0040a390  f6 40 14 02              TEST byte ptr [EAX + 0x14],0x2
0040a394  74 17                    JZ 0x0040a3ad
0040a396  e8 a5 fc ff ff           CALL 0x0040a040
0040a39b  80 60 14 f9              AND byte ptr [EAX + 0x14],0xf9
0040a39f  66 83 78 16 00           CMP word ptr [EAX + 0x16],0x0
0040a3a4  75 07                    JNZ 0x0040a3ad
0040a3a6  8b c8                    MOV ECX,EAX
0040a3a8  e9 23 fd ff ff           JMP 0x0040a0d0
0040a3ad  c3                       RET
