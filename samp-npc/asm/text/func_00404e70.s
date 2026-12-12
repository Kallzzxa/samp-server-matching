; FUN_00404e70 @ 0x00404e70, 28 bytes
00404e70  8b 54 24 04              mov edx, dword ptr [esp + 4]
00404e74  33 c0                    xor eax, eax
00404e76  56                       push esi
00404e77  8b 0c 82                 mov ecx, dword ptr [edx + eax*4]
00404e7a  85 c9                    test ecx, ecx
00404e7c  8d 71 ff                 lea esi, [ecx - 1]
00404e7f  89 34 82                 mov dword ptr [edx + eax*4], esi
00404e82  75 06                    jne 0x404e8a
00404e84  40                       inc eax
00404e85  83 f8 04                 cmp eax, 4
00404e88  72 ed                    jb 0x404e77
00404e8a  5e                       pop esi
00404e8b  c3                       ret
