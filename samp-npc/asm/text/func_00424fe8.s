; FUN_00424fe8 @ 0x00424fe8, 34 bytes
00424fe8  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00424fec  f7 41 04 06 00 00 00     test dword ptr [ecx + 4], 6
00424ff3  b8 01 00 00 00           mov eax, 1
00424ff8  74 0f                    je 0x425009
00424ffa  8b 44 24 08              mov eax, dword ptr [esp + 8]
00424ffe  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00425002  89 02                    mov dword ptr [edx], eax
00425004  b8 03 00 00 00           mov eax, 3
00425009  c3                       ret
