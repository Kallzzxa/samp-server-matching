; FUN_0042bfa8 @ 0x0042bfa8, 22 bytes
0042bfa8  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042bfac  25 00 00 f0 7f           and eax, 0x7ff00000
0042bfb1  3d 00 00 f0 7f           cmp eax, 0x7ff00000
0042bfb6  74 01                    je 0x42bfb9
0042bfb8  c3                       ret
0042bfb9  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042bfbd  c3                       ret
