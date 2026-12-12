; FUN_00404c02 @ 0x00404c02, 16 bytes
00404c02  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
00404c05  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00404c09  6a 03                    push 3
00404c0b  ff 15 24 70 40 00        call dword ptr [0x407024]
00404c11  cc                       int3
