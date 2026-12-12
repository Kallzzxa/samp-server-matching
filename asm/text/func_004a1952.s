; FUN_004a1952 @ 0x004a1952, 24 bytes
004a1952  83 7d e0 00              CMP dword ptr [EBP + -0x20],0x0
004a1956  75 11                    JNZ 0x004a1969
004a1958  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a195b  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004a195e  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a1961  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a1964  e8 e1 fe ff ff           CALL 0x004a184a
004a1969  c3                       RET
