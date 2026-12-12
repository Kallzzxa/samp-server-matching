; _strftime @ 0x004a329d, 27 bytes
004a329d  6a 00                    PUSH 0x0
004a329f  ff 74 24 14              PUSH dword ptr [ESP + 0x14]
004a32a3  ff 74 24 14              PUSH dword ptr [ESP + 0x14]
004a32a7  ff 74 24 14              PUSH dword ptr [ESP + 0x14]
004a32ab  ff 74 24 14              PUSH dword ptr [ESP + 0x14]
004a32af  e8 b7 ff ff ff           CALL 0x004a326b
004a32b4  83 c4 14                 ADD ESP,0x14
004a32b7  c3                       RET
