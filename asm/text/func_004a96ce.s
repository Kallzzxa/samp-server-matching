; FUN_004a96ce @ 0x004a96ce, 27 bytes
004a96ce  e8 aa c0 ff ff           CALL 0x004a577d
004a96d3  83 b8 84 00 00 00 00     CMP dword ptr [EAX + 0x84],0x0
004a96da  7e 0c                    JLE 0x004a96e8
004a96dc  e8 9c c0 ff ff           CALL 0x004a577d
004a96e1  05 84 00 00 00           ADD EAX,0x84
004a96e6  ff 08                    DEC dword ptr [EAX]
004a96e8  c3                       RET
