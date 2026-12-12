; FUN_00407df0 @ 0x00407df0, 18 bytes
00407df0  e8 1b 26 03 00           CALL 0x0043a410
00407df5  85 c0                    TEST EAX,EAX
00407df7  74 03                    JZ 0x00407dfc
00407df9  33 c0                    XOR EAX,EAX
00407dfb  c3                       RET
00407dfc  ff 25 68 a1 4c 00        JMP dword ptr [0x004ca168]
