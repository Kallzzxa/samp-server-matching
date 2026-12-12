; FUN_004014c0 @ 0x004014c0, 15 bytes
004014c0  8b 51 08                 mov edx, dword ptr [ecx + 8]
004014c3  8b 44 24 04              mov eax, dword ptr [esp + 4]
004014c7  03 d0                    add edx, eax
004014c9  89 51 08                 mov dword ptr [ecx + 8], edx
004014cc  c2 04 00                 ret 4
