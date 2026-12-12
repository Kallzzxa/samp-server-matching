; FUN_004a18f0 @ 0x004a18f0, 24 bytes
004a18f0  83 7d e4 00              CMP dword ptr [EBP + -0x1c],0x0
004a18f4  75 11                    JNZ 0x004a1907
004a18f6  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a18f9  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a18fc  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a18ff  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a1902  e8 43 ff ff ff           CALL 0x004a184a
004a1907  c3                       RET
