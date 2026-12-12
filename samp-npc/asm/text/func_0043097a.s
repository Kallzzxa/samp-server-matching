; FUN_0043097a @ 0x0043097a, 28 bytes
0043097a  56                       push esi
0043097b  ff 74 24 0c              push dword ptr [esp + 0xc]
0043097f  33 f6                    xor esi, esi
00430981  ff 74 24 0c              push dword ptr [esp + 0xc]
00430985  46                       inc esi
00430986  ff 15 94 50 43 00        call dword ptr [0x435094]
0043098c  85 c0                    test eax, eax
0043098e  74 02                    je 0x430992
00430990  33 f6                    xor esi, esi
00430992  8b c6                    mov eax, esi
00430994  5e                       pop esi
00430995  c3                       ret
