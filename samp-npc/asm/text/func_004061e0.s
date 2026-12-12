; FUN_004061e0 @ 0x004061e0, 15 bytes
004061e0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004061e4  8b 09                    mov ecx, dword ptr [ecx]
004061e6  8d 04 80                 lea eax, [eax + eax*4]
004061e9  8d 04 41                 lea eax, [ecx + eax*2]
004061ec  c2 04 00                 ret 4
