; FUN_0040e430 @ 0x0040e430, 39 bytes
0040e430  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0040e434  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040e438  3b 41 01                 cmp eax, dword ptr [ecx + 1]
0040e43b  7d 15                    jge 0x40e452
0040e43d  8b 84 81 d1 00 00 00     mov eax, dword ptr [ecx + eax*4 + 0xd1]
0040e444  83 78 01 20              cmp dword ptr [eax + 1], 0x20
0040e448  7d 08                    jge 0x40e452
0040e44a  b8 01 00 00 00           mov eax, 1
0040e44f  c2 08 00                 ret 8
0040e452  33 c0                    xor eax, eax
0040e454  c2 08 00                 ret 8
