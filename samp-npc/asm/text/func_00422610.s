; FUN_00422610 @ 0x00422610, 107 bytes
00422610  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00422614  8b 51 04                 mov edx, dword ptr [ecx + 4]
00422617  83 ec 40                 sub esp, 0x40
0042261a  8d 44 24 48              lea eax, [esp + 0x48]
0042261e  50                       push eax
0042261f  8b 44 24 48              mov eax, dword ptr [esp + 0x48]
00422623  52                       push edx
00422624  50                       push eax
00422625  e8 46 d5 ff ff           call 0x41fb70
0042262a  8b 54 24 54              mov edx, dword ptr [esp + 0x54]
0042262e  8d 4c 24 0c              lea ecx, [esp + 0xc]
00422632  51                       push ecx
00422633  52                       push edx
00422634  e8 07 d6 ff ff           call 0x41fc40
00422639  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0042263d  83 c4 14                 add esp, 0x14
00422640  85 c0                    test eax, eax
00422642  74 31                    je 0x422675
00422644  83 f8 3c                 cmp eax, 0x3c
00422647  73 2c                    jae 0x422675
00422649  8b 44 24 48              mov eax, dword ptr [esp + 0x48]
0042264d  6a 3c                    push 0x3c
0042264f  6a 00                    push 0
00422651  50                       push eax
00422652  8d 4c 24 10              lea ecx, [esp + 0x10]
00422656  51                       push ecx
00422657  e8 64 d7 ff ff           call 0x41fdc0
0042265c  8d 54 24 14              lea edx, [esp + 0x14]
00422660  52                       push edx
00422661  e8 f2 38 00 00           call 0x425f58
00422666  d9 5c 24 5c              fstp dword ptr [esp + 0x5c]
0042266a  8b 44 24 5c              mov eax, dword ptr [esp + 0x5c]
0042266e  83 c4 14                 add esp, 0x14
00422671  83 c4 40                 add esp, 0x40
00422674  c3                       ret
00422675  33 c0                    xor eax, eax
00422677  83 c4 40                 add esp, 0x40
0042267a  c3                       ret
