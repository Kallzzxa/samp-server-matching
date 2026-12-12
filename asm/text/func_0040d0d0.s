; FUN_0040d0d0 @ 0x0040d0d0, 23 bytes
0040d0d0  85 c0                    TEST EAX,EAX
0040d0d2  74 10                    JZ 0x0040d0e4
0040d0d4  83 f8 05                 CMP EAX,0x5
0040d0d7  74 0b                    JZ 0x0040d0e4
0040d0d9  83 f8 06                 CMP EAX,0x6
0040d0dc  74 06                    JZ 0x0040d0e4
0040d0de  b8 01 00 00 00           MOV EAX,0x1
0040d0e3  c3                       RET
0040d0e4  33 c0                    XOR EAX,EAX
0040d0e6  c3                       RET
