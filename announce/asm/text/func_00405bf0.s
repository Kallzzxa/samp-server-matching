; FUN_00405bf0 @ 0x00405bf0, 34 bytes
00405bf0  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00405bf4  f7 41 04 06 00 00 00     test dword ptr [ecx + 4], 6
00405bfb  b8 01 00 00 00           mov eax, 1
00405c00  74 0f                    je 0x405c11
00405c02  8b 44 24 08              mov eax, dword ptr [esp + 8]
00405c06  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00405c0a  89 02                    mov dword ptr [edx], eax
00405c0c  b8 03 00 00 00           mov eax, 3
00405c11  c3                       ret
