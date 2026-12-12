; FUN_00463750 @ 0x00463750, 51 bytes
00463750  a1 40 63 4f 00           MOV EAX,[0x004f6340]
00463755  40                       INC EAX
00463756  83 f8 01                 CMP EAX,0x1
00463759  a3 40 63 4f 00           MOV [0x004f6340],EAX
0046375e  75 22                    JNZ 0x00463782
00463760  6a 0c                    PUSH 0xc
00463762  e8 8a db 03 00           CALL 0x004a12f1
00463767  83 c4 04                 ADD ESP,0x4
0046376a  85 c0                    TEST EAX,EAX
0046376c  74 0d                    JZ 0x0046377b
0046376e  8b c8                    MOV ECX,EAX
00463770  e8 4b ff ff ff           CALL 0x004636c0
00463775  a3 3c 63 4f 00           MOV [0x004f633c],EAX
0046377a  c3                       RET
0046377b  33 c0                    XOR EAX,EAX
0046377d  a3 3c 63 4f 00           MOV [0x004f633c],EAX
00463782  c3                       RET
