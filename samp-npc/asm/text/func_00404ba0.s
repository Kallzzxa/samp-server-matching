; FUN_00404ba0 @ 0x00404ba0, 20 bytes
00404ba0  ff 41 14                 inc dword ptr [ecx + 0x14]
00404ba3  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
00404ba6  c6 40 29 01              mov byte ptr [eax + 0x29], 1
00404baa  8b 51 0c                 mov edx, dword ptr [ecx + 0xc]
00404bad  8b 42 2a                 mov eax, dword ptr [edx + 0x2a]
00404bb0  89 41 0c                 mov dword ptr [ecx + 0xc], eax
00404bb3  c3                       ret
