; FUN_004026c0 @ 0x004026c0, 33 bytes
004026c0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004026c4  8b 11                    mov edx, dword ptr [ecx]
004026c6  3b 10                    cmp edx, dword ptr [eax]
004026c8  75 12                    jne 0x4026dc
004026ca  66 8b 49 04              mov cx, word ptr [ecx + 4]
004026ce  66 3b 48 04              cmp cx, word ptr [eax + 4]
004026d2  75 08                    jne 0x4026dc
004026d4  b8 01 00 00 00           mov eax, 1
004026d9  c2 04 00                 ret 4
004026dc  33 c0                    xor eax, eax
004026de  c2 04 00                 ret 4
