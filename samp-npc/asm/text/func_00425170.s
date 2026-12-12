; FUN_00425170 @ 0x00425170, 24 bytes
00425170  83 7d e4 00              cmp dword ptr [ebp - 0x1c], 0
00425174  75 11                    jne 0x425187
00425176  ff 75 14                 push dword ptr [ebp + 0x14]
00425179  ff 75 10                 push dword ptr [ebp + 0x10]
0042517c  ff 75 0c                 push dword ptr [ebp + 0xc]
0042517f  ff 75 08                 push dword ptr [ebp + 8]
00425182  e8 43 ff ff ff           call 0x4250ca
00425187  c3                       ret
