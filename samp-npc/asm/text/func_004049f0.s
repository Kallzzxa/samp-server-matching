; FUN_004049f0 @ 0x004049f0, 29 bytes
004049f0  8b 01                    mov eax, dword ptr [ecx]
004049f2  3b 41 0c                 cmp eax, dword ptr [ecx + 0xc]
004049f5  74 13                    je 0x404a0a
004049f7  8a 90 16 01 00 00        mov dl, byte ptr [eax + 0x116]
004049fd  84 d2                    test dl, dl
004049ff  74 09                    je 0x404a0a
00404a01  8b 90 17 01 00 00        mov edx, dword ptr [eax + 0x117]
00404a07  89 11                    mov dword ptr [ecx], edx
00404a09  c3                       ret
00404a0a  33 c0                    xor eax, eax
00404a0c  c3                       ret
