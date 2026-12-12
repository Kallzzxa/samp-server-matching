; FUN_00404bc0 @ 0x00404bc0, 23 bytes
00404bc0  8b 01                    mov eax, dword ptr [ecx]
00404bc2  3b 41 0c                 cmp eax, dword ptr [ecx + 0xc]
00404bc5  74 0d                    je 0x404bd4
00404bc7  8a 50 29                 mov dl, byte ptr [eax + 0x29]
00404bca  84 d2                    test dl, dl
00404bcc  74 06                    je 0x404bd4
00404bce  8b 50 2a                 mov edx, dword ptr [eax + 0x2a]
00404bd1  89 11                    mov dword ptr [ecx], edx
00404bd3  c3                       ret
00404bd4  33 c0                    xor eax, eax
00404bd6  c3                       ret
