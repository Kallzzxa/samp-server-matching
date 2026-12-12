; FUN_00425e7d @ 0x00425e7d, 18 bytes
00425e7d  ff 74 24 04              push dword ptr [esp + 4]
00425e81  e8 bf ff ff ff           call 0x425e45
00425e86  f7 d8                    neg eax
00425e88  1b c0                    sbb eax, eax
00425e8a  f7 d8                    neg eax
00425e8c  59                       pop ecx
00425e8d  48                       dec eax
00425e8e  c3                       ret
