; FUN_00415630 @ 0x00415630, 61 bytes
00415630  83 ec 14                 sub esp, 0x14
00415633  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00415637  8d 04 24                 lea eax, [esp]
0041563a  50                       push eax
0041563b  8d 4c 24 08              lea ecx, [esp + 8]
0041563f  51                       push ecx
00415640  52                       push edx
00415641  c7 44 24 0c 10 00 00 00  mov dword ptr [esp + 0xc], 0x10
00415649  ff 15 98 51 43 00        call dword ptr [0x435198]
0041564f  85 c0                    test eax, eax
00415651  74 09                    je 0x41565c
00415653  66 33 c0                 xor ax, ax
00415656  83 c4 14                 add esp, 0x14
00415659  c2 04 00                 ret 4
0041565c  8b 44 24 06              mov eax, dword ptr [esp + 6]
00415660  50                       push eax
00415661  ff 15 dc 51 43 00        call dword ptr [0x4351dc]
00415667  83 c4 14                 add esp, 0x14
0041566a  c2 04 00                 ret 4
