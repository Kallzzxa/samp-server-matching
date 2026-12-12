; FUN_00404a20 @ 0x00404a20, 26 bytes
00404a20  ff 41 10                 inc dword ptr [ecx + 0x10]
00404a23  8b 41 08                 mov eax, dword ptr [ecx + 8]
00404a26  c6 80 16 01 00 00 00     mov byte ptr [eax + 0x116], 0
00404a2d  8b 51 08                 mov edx, dword ptr [ecx + 8]
00404a30  8b 82 17 01 00 00        mov eax, dword ptr [edx + 0x117]
00404a36  89 41 08                 mov dword ptr [ecx + 8], eax
00404a39  c3                       ret
