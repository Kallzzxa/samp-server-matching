; FUN_00423210 @ 0x00423210, 34 bytes
00423210  6a 0a                    PUSH 0xa
00423212  e8 39 78 01 00           CALL 0x0043aa50
00423217  83 c4 04                 ADD ESP,0x4
0042321a  85 c0                    TEST EAX,EAX
0042321c  75 06                    JNZ 0x00423224
0042321e  b8 07 00 00 00           MOV EAX,0x7
00423223  c3                       RET
00423224  50                       PUSH EAX
00423225  e8 a6 4e fe ff           CALL 0x004080d0
0042322a  83 c4 04                 ADD ESP,0x4
0042322d  e9 1e b0 ff ff           JMP 0x0041e250
