; FUN_00425230 @ 0x00425230, 30 bytes
00425230  a1 88 a1 4c 00           MOV EAX,[0x004ca188]
00425235  85 c0                    TEST EAX,EAX
00425237  75 05                    JNZ 0x0042523e
00425239  e8 02 e0 ff ff           CALL 0x00423240
0042523e  a1 84 a1 4c 00           MOV EAX,[0x004ca184]
00425243  50                       PUSH EAX
00425244  ff 15 88 a1 4c 00        CALL dword ptr [0x004ca188]
0042524a  83 c4 04                 ADD ESP,0x4
0042524d  c3                       RET
