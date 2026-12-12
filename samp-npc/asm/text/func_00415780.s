; FUN_00415780 @ 0x00415780, 12 bytes
00415780  8b 01                    mov eax, dword ptr [ecx]
00415782  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00415786  8d 04 c8                 lea eax, [eax + ecx*8]
00415789  c2 04 00                 ret 4
