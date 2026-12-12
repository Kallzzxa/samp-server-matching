; _strtoul @ 0x004a21f6, 23 bytes
004a21f6  6a 01                    PUSH 0x1
004a21f8  ff 74 24 10              PUSH dword ptr [ESP + 0x10]
004a21fc  ff 74 24 10              PUSH dword ptr [ESP + 0x10]
004a2200  ff 74 24 10              PUSH dword ptr [ESP + 0x10]
004a2204  e8 2e fe ff ff           CALL 0x004a2037
004a2209  83 c4 10                 ADD ESP,0x10
004a220c  c3                       RET
