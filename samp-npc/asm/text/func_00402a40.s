; FUN_00402a40 @ 0x00402a40, 28 bytes
00402a40  8b 44 24 08              mov eax, dword ptr [esp + 8]
00402a44  8b 54 24 04              mov edx, dword ptr [esp + 4]
00402a48  6a 00                    push 0
00402a4a  6a 00                    push 0
00402a4c  50                       push eax
00402a4d  52                       push edx
00402a4e  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402a54  e8 f7 ac 00 00           call 0x40d750
00402a59  c2 08 00                 ret 8
