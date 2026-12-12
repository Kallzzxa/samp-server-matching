; FUN_00415690 @ 0x00415690, 23 bytes
00415690  8b 44 24 08              mov eax, dword ptr [esp + 8]
00415694  8b 54 24 04              mov edx, dword ptr [esp + 4]
00415698  89 41 0c                 mov dword ptr [ecx + 0xc], eax
0041569b  8b 02                    mov eax, dword ptr [edx]
0041569d  89 41 10                 mov dword ptr [ecx + 0x10], eax
004156a0  c6 41 14 01              mov byte ptr [ecx + 0x14], 1
004156a4  c2 08 00                 ret 8
