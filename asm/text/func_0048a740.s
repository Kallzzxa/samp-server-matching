; FUN_0048a740 @ 0x0048a740, 26 bytes
0048a740  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048a744  85 c0                    TEST EAX,EAX
0048a746  75 01                    JNZ 0x0048a749
0048a748  c3                       RET
0048a749  6a 04                    PUSH 0x4
0048a74b  68 00 10 00 00           PUSH 0x1000
0048a750  50                       PUSH EAX
0048a751  6a 00                    PUSH 0x0
0048a753  ff 15 14 21 4b 00        CALL dword ptr [0x004b2114]
0048a759  c3                       RET
