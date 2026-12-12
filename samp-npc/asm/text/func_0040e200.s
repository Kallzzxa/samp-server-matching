; FUN_0040e200 @ 0x0040e200, 36 bytes
0040e200  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040e204  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0040e208  66 8b 00                 mov ax, word ptr [eax]
0040e20b  66 8b 09                 mov cx, word ptr [ecx]
0040e20e  66 3b c1                 cmp ax, cx
0040e211  73 06                    jae 0x40e219
0040e213  b8 ff ff ff ff           mov eax, 0xffffffff
0040e218  c3                       ret
0040e219  33 d2                    xor edx, edx
0040e21b  66 3b c1                 cmp ax, cx
0040e21e  0f 95 c2                 setne dl
0040e221  8b c2                    mov eax, edx
0040e223  c3                       ret
