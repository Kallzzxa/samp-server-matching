; FUN_004a89cc @ 0x004a89cc, 25 bytes
004a89cc  a9 00 00 08 00           TEST EAX,0x80000
004a89d1  74 06                    JZ 0x004a89d9
004a89d3  b8 07 00 00 00           MOV EAX,0x7
004a89d8  c3                       RET
004a89d9  dc 05 10 45 4c 00        FADD double ptr [0x004c4510]
004a89df  b8 01 00 00 00           MOV EAX,0x1
004a89e4  c3                       RET
