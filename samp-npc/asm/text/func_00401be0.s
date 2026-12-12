; FUN_00401be0 @ 0x00401be0, 22 bytes
00401be0  8b c1                    mov eax, ecx
00401be2  83 38 00                 cmp dword ptr [eax], 0
00401be5  74 0e                    je 0x401bf5
00401be7  8b 48 08                 mov ecx, dword ptr [eax + 8]
00401bea  8b 49 08                 mov ecx, dword ptr [ecx + 8]
00401bed  3b 48 04                 cmp ecx, dword ptr [eax + 4]
00401bf0  74 03                    je 0x401bf5
00401bf2  89 48 08                 mov dword ptr [eax + 8], ecx
00401bf5  c3                       ret
