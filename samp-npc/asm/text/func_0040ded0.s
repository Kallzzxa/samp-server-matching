; FUN_0040ded0 @ 0x0040ded0, 11 bytes
0040ded0  8b 51 10                 mov edx, dword ptr [ecx + 0x10]
0040ded3  33 c0                    xor eax, eax
0040ded5  85 d2                    test edx, edx
0040ded7  0f 94 c0                 sete al
0040deda  c3                       ret
