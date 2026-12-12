; FUN_00426c2f @ 0x00426c2f, 24 bytes
00426c2f  8b 44 24 08              mov eax, dword ptr [esp + 8]
00426c33  6a 00                    push 0
00426c35  ff 70 04                 push dword ptr [eax + 4]
00426c38  ff 30                    push dword ptr [eax]
00426c3a  ff 74 24 10              push dword ptr [esp + 0x10]
00426c3e  e8 fc 57 00 00           call 0x42c43f
00426c43  83 c4 10                 add esp, 0x10
00426c46  c3                       ret
