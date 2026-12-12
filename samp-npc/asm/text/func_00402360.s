; FUN_00402360 @ 0x00402360, 21 bytes
00402360  8b 44 24 04              mov eax, dword ptr [esp + 4]
00402364  85 c0                    test eax, eax
00402366  74 0a                    je 0x402372
00402368  8d 44 24 04              lea eax, [esp + 4]
0040236c  50                       push eax
0040236d  e8 2e c2 00 00           call 0x40e5a0
00402372  c2 04 00                 ret 4
