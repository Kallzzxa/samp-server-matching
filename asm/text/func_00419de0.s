; FUN_00419de0 @ 0x00419de0, 29 bytes
00419de0  83 38 00                 CMP dword ptr [EAX],0x0
00419de3  75 15                    JNZ 0x00419dfa
00419de5  68 d4 6d 4b 00           PUSH 0x4b6dd4
00419dea  6a 15                    PUSH 0x15
00419dec  e8 bf ec ff ff           CALL 0x00418ab0
00419df1  83 c4 08                 ADD ESP,0x8
00419df4  b8 01 00 00 00           MOV EAX,0x1
00419df9  c3                       RET
00419dfa  33 c0                    XOR EAX,EAX
00419dfc  c3                       RET
