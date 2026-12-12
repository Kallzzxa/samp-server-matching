; FUN_00404da0 @ 0x00404da0, 20 bytes
00404da0  ff 41 10                 inc dword ptr [ecx + 0x10]
00404da3  8b 41 08                 mov eax, dword ptr [ecx + 8]
00404da6  c6 40 04 00              mov byte ptr [eax + 4], 0
00404daa  8b 51 08                 mov edx, dword ptr [ecx + 8]
00404dad  8b 42 05                 mov eax, dword ptr [edx + 5]
00404db0  89 41 08                 mov dword ptr [ecx + 8], eax
00404db3  c3                       ret
