; FUN_0040da50 @ 0x0040da50, 31 bytes
0040da50  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040da54  81 c1 63 04 00 00        add ecx, 0x463
0040da5a  85 c0                    test eax, eax
0040da5c  74 09                    je 0x40da67
0040da5e  89 44 24 04              mov dword ptr [esp + 4], eax
0040da62  e9 e9 c8 00 00           jmp 0x41a350
0040da67  e8 f4 c8 00 00           call 0x41a360
0040da6c  c2 04 00                 ret 4
