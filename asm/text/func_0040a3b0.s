; FUN_0040a3b0 @ 0x0040a3b0, 18 bytes
0040a3b0  8b 06                    MOV EAX,dword ptr [ESI]
0040a3b2  85 c0                    TEST EAX,EAX
0040a3b4  74 0b                    JZ 0x0040a3c1
0040a3b6  e8 d5 ff ff ff           CALL 0x0040a390
0040a3bb  8b 06                    MOV EAX,dword ptr [ESI]
0040a3bd  85 c0                    TEST EAX,EAX
0040a3bf  75 f5                    JNZ 0x0040a3b6
0040a3c1  c3                       RET
