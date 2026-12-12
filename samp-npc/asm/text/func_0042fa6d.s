; FUN_0042fa6d @ 0x0042fa6d, 39 bytes
0042fa6d  e8 a1 9c ff ff           call 0x429713
0042fa72  8b 40 64                 mov eax, dword ptr [eax + 0x64]
0042fa75  3b 05 6c 26 44 00        cmp eax, dword ptr [0x44266c]
0042fa7b  74 05                    je 0x42fa82
0042fa7d  e8 1d 9c ff ff           call 0x42969f
0042fa82  ff 74 24 08              push dword ptr [esp + 8]
0042fa86  ff 74 24 08              push dword ptr [esp + 8]
0042fa8a  50                       push eax
0042fa8b  e8 7d ff ff ff           call 0x42fa0d
0042fa90  83 c4 0c                 add esp, 0xc
0042fa93  c3                       ret
