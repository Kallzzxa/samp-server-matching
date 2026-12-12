; FUN_00407e10 @ 0x00407e10, 18 bytes
00407e10  a1 2c a1 4c 00           MOV EAX,[0x004ca12c]
00407e15  85 c0                    TEST EAX,EAX
00407e17  75 03                    JNZ 0x00407e1c
00407e19  33 c0                    XOR EAX,EAX
00407e1b  c3                       RET
00407e1c  ff 25 68 a1 4c 00        JMP dword ptr [0x004ca168]
