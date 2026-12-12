; FUN_004049d0 @ 0x004049d0, 26 bytes
004049d0  ff 41 14                 inc dword ptr [ecx + 0x14]
004049d3  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
004049d6  c6 80 16 01 00 00 01     mov byte ptr [eax + 0x116], 1
004049dd  8b 51 0c                 mov edx, dword ptr [ecx + 0xc]
004049e0  8b 82 17 01 00 00        mov eax, dword ptr [edx + 0x117]
004049e6  89 41 0c                 mov dword ptr [ecx + 0xc], eax
004049e9  c3                       ret
