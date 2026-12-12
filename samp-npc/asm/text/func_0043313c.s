; ___add_12 @ 0x0043313c, 94 bytes
0043313c  56                       push esi
0043313d  8b 74 24 08              mov esi, dword ptr [esp + 8]
00433141  57                       push edi
00433142  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00433146  56                       push esi
00433147  ff 37                    push dword ptr [edi]
00433149  ff 36                    push dword ptr [esi]
0043314b  e8 cb ff ff ff           call 0x43311b
00433150  83 c4 0c                 add esp, 0xc
00433153  85 c0                    test eax, eax
00433155  74 17                    je 0x43316e
00433157  8d 46 04                 lea eax, [esi + 4]
0043315a  50                       push eax
0043315b  6a 01                    push 1
0043315d  ff 30                    push dword ptr [eax]
0043315f  e8 b7 ff ff ff           call 0x43311b
00433164  83 c4 0c                 add esp, 0xc
00433167  85 c0                    test eax, eax
00433169  74 03                    je 0x43316e
0043316b  ff 46 08                 inc dword ptr [esi + 8]
0043316e  8d 46 04                 lea eax, [esi + 4]
00433171  50                       push eax
00433172  ff 77 04                 push dword ptr [edi + 4]
00433175  ff 30                    push dword ptr [eax]
00433177  e8 9f ff ff ff           call 0x43311b
0043317c  83 c4 0c                 add esp, 0xc
0043317f  85 c0                    test eax, eax
00433181  74 03                    je 0x433186
00433183  ff 46 08                 inc dword ptr [esi + 8]
00433186  8d 46 08                 lea eax, [esi + 8]
00433189  50                       push eax
0043318a  ff 77 08                 push dword ptr [edi + 8]
0043318d  ff 30                    push dword ptr [eax]
0043318f  e8 87 ff ff ff           call 0x43311b
00433194  83 c4 0c                 add esp, 0xc
00433197  5f                       pop edi
00433198  5e                       pop esi
00433199  c3                       ret
