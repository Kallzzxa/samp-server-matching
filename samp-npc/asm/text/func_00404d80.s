; FUN_00404d80 @ 0x00404d80, 23 bytes
00404d80  8b 01                    mov eax, dword ptr [ecx]
00404d82  3b 41 0c                 cmp eax, dword ptr [ecx + 0xc]
00404d85  74 0d                    je 0x404d94
00404d87  8a 50 04                 mov dl, byte ptr [eax + 4]
00404d8a  84 d2                    test dl, dl
00404d8c  74 06                    je 0x404d94
00404d8e  8b 50 05                 mov edx, dword ptr [eax + 5]
00404d91  89 11                    mov dword ptr [ecx], edx
00404d93  c3                       ret
00404d94  33 c0                    xor eax, eax
00404d96  c3                       ret
