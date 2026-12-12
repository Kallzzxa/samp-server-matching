; ___addl @ 0x0043311b, 33 bytes
0043311b  8b 54 24 04              mov edx, dword ptr [esp + 4]
0043311f  56                       push esi
00433120  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
00433124  8d 0c 32                 lea ecx, [edx + esi]
00433127  33 c0                    xor eax, eax
00433129  3b ca                    cmp ecx, edx
0043312b  72 04                    jb 0x433131
0043312d  3b ce                    cmp ecx, esi
0043312f  73 03                    jae 0x433134
00433131  33 c0                    xor eax, eax
00433133  40                       inc eax
00433134  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00433138  89 0a                    mov dword ptr [edx], ecx
0043313a  5e                       pop esi
0043313b  c3                       ret
