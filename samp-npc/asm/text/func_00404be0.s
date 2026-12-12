; FUN_00404be0 @ 0x00404be0, 20 bytes
00404be0  ff 41 10                 inc dword ptr [ecx + 0x10]
00404be3  8b 41 08                 mov eax, dword ptr [ecx + 8]
00404be6  c6 40 29 00              mov byte ptr [eax + 0x29], 0
00404bea  8b 51 08                 mov edx, dword ptr [ecx + 8]
00404bed  8b 42 2a                 mov eax, dword ptr [edx + 0x2a]
00404bf0  89 41 08                 mov dword ptr [ecx + 8], eax
00404bf3  c3                       ret
