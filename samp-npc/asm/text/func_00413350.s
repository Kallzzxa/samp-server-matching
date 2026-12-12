; FUN_00413350 @ 0x00413350, 18 bytes
00413350  8b d1                    mov edx, ecx
00413352  57                       push edi
00413353  33 c0                    xor eax, eax
00413355  b9 00 01 00 00           mov ecx, 0x100
0041335a  8b fa                    mov edi, edx
0041335c  f3 ab                    rep stosd dword ptr es:[edi], eax
0041335e  8b c2                    mov eax, edx
00413360  5f                       pop edi
00413361  c3                       ret
