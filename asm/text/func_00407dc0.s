; FUN_00407dc0 @ 0x00407dc0, 13 bytes
00407dc0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00407dc4  85 c0                    TEST EAX,EAX
00407dc6  75 01                    JNZ 0x00407dc9
00407dc8  c3                       RET
00407dc9  8b 40 f8                 MOV EAX,dword ptr [EAX + -0x8]
00407dcc  c3                       RET
