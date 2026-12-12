; FUN_0040da20 @ 0x0040da20, 33 bytes
0040da20  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0040da24  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040da28  8b 11                    mov edx, dword ptr [ecx]
0040da2a  8b 00                    mov eax, dword ptr [eax]
0040da2c  8b 4a 13                 mov ecx, dword ptr [edx + 0x13]
0040da2f  3b c1                    cmp eax, ecx
0040da31  73 04                    jae 0x40da37
0040da33  83 c8 ff                 or eax, 0xffffffff
0040da36  c3                       ret
0040da37  33 d2                    xor edx, edx
0040da39  3b c1                    cmp eax, ecx
0040da3b  0f 95 c2                 setne dl
0040da3e  8b c2                    mov eax, edx
0040da40  c3                       ret
