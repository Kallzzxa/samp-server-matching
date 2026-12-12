; FUN_00404600 @ 0x00404600, 25 bytes
00404600  8b 81 1a 0c 00 00        mov eax, dword ptr [ecx + 0xc1a]
00404606  3b 44 24 04              cmp eax, dword ptr [esp + 4]
0040460a  75 0a                    jne 0x404616
0040460c  c7 81 1a 0c 00 00 00 00 00 00 mov dword ptr [ecx + 0xc1a], 0
00404616  c2 04 00                 ret 4
