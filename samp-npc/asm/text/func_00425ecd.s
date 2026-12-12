; FUN_00425ecd @ 0x00425ecd, 26 bytes
00425ecd  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00425ed1  8b 44 24 04              mov eax, dword ptr [esp + 4]
00425ed5  6a 00                    push 0
00425ed7  ff 74 24 10              push dword ptr [esp + 0x10]
00425edb  e8 af ff ff ff           call 0x425e8f
00425ee0  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00425ee4  59                       pop ecx
00425ee5  59                       pop ecx
00425ee6  c3                       ret
