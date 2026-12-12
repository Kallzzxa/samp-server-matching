; FUN_00401210 @ 0x00401210, 22 bytes
00401210  8b 41 08                 mov eax, dword ptr [ecx + 8]
00401213  85 c0                    test eax, eax
00401215  74 0e                    je 0x401225
00401217  8d 50 ff                 lea edx, [eax - 1]
0040121a  83 e2 07                 and edx, 7
0040121d  2b c2                    sub eax, edx
0040121f  83 c0 07                 add eax, 7
00401222  89 41 08                 mov dword ptr [ecx + 8], eax
00401225  c3                       ret
