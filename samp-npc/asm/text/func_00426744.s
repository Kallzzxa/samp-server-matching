; __fflush_lk @ 0x00426744, 46 bytes
00426744  56                       push esi
00426745  8b 74 24 08              mov esi, dword ptr [esp + 8]
00426749  56                       push esi
0042674a  e8 98 ff ff ff           call 0x4266e7
0042674f  85 c0                    test eax, eax
00426751  59                       pop ecx
00426752  74 05                    je 0x426759
00426754  83 c8 ff                 or eax, 0xffffffff
00426757  5e                       pop esi
00426758  c3                       ret
00426759  f6 46 0d 40              test byte ptr [esi + 0xd], 0x40
0042675d  74 0f                    je 0x42676e
0042675f  ff 76 10                 push dword ptr [esi + 0x10]
00426762  e8 41 5a 00 00           call 0x42c1a8
00426767  59                       pop ecx
00426768  f7 d8                    neg eax
0042676a  1b c0                    sbb eax, eax
0042676c  5e                       pop esi
0042676d  c3                       ret
0042676e  33 c0                    xor eax, eax
00426770  5e                       pop esi
00426771  c3                       ret
