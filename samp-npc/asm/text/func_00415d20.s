; FUN_00415d20 @ 0x00415d20, 14 bytes
00415d20  8b 44 24 04              mov eax, dword ptr [esp + 4]
00415d24  8b 11                    mov edx, dword ptr [ecx]
00415d26  8d 04 80                 lea eax, [eax + eax*4]
00415d29  03 c2                    add eax, edx
00415d2b  c2 04 00                 ret 4
