; FUN_00430996 @ 0x00430996, 28 bytes
00430996  56                       push esi
00430997  ff 74 24 0c              push dword ptr [esp + 0xc]
0043099b  33 f6                    xor esi, esi
0043099d  ff 74 24 0c              push dword ptr [esp + 0xc]
004309a1  46                       inc esi
004309a2  ff 15 10 51 43 00        call dword ptr [0x435110]
004309a8  85 c0                    test eax, eax
004309aa  74 02                    je 0x4309ae
004309ac  33 f6                    xor esi, esi
004309ae  8b c6                    mov eax, esi
004309b0  5e                       pop esi
004309b1  c3                       ret
