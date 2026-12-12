; FUN_00419e00 @ 0x00419e00, 30 bytes
00419e00  85 c0                    TEST EAX,EAX
00419e02  75 15                    JNZ 0x00419e19
00419e04  68 04 6e 4b 00           PUSH 0x4b6e04
00419e09  6a 15                    PUSH 0x15
00419e0b  e8 a0 ec ff ff           CALL 0x00418ab0
00419e10  83 c4 08                 ADD ESP,0x8
00419e13  b8 01 00 00 00           MOV EAX,0x1
00419e18  c3                       RET
00419e19  e9 c2 ff ff ff           JMP 0x00419de0
