; ___initmbctable @ 0x004ad31b, 30 bytes
004ad31b  83 3d 50 ca 51 00 00     CMP dword ptr [0x0051ca50],0x0
004ad322  75 12                    JNZ 0x004ad336
004ad324  6a fd                    PUSH -0x3
004ad326  e8 a0 fe ff ff           CALL 0x004ad1cb
004ad32b  59                       POP ECX
004ad32c  c7 05 50 ca 51 00 01 00 00 00 MOV dword ptr [0x0051ca50],0x1
004ad336  33 c0                    XOR EAX,EAX
004ad338  c3                       RET
