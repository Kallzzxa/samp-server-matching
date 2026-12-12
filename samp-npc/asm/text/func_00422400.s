; FUN_00422400 @ 0x00422400, 87 bytes
00422400  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00422404  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
00422407  83 e8 00                 sub eax, 0
0042240a  74 37                    je 0x422443
0042240c  48                       dec eax
0042240d  74 1d                    je 0x42242c
0042240f  48                       dec eax
00422410  74 03                    je 0x422415
00422412  33 c0                    xor eax, eax
00422414  c3                       ret
00422415  b8 02 00 00 00           mov eax, 2
0042241a  50                       push eax
0042241b  8b 41 08                 mov eax, dword ptr [ecx + 8]
0042241e  8b 49 04                 mov ecx, dword ptr [ecx + 4]
00422421  50                       push eax
00422422  51                       push ecx
00422423  e8 fb 34 00 00           call 0x425923
00422428  83 c4 0c                 add esp, 0xc
0042242b  c3                       ret
0042242c  b8 01 00 00 00           mov eax, 1
00422431  50                       push eax
00422432  8b 41 08                 mov eax, dword ptr [ecx + 8]
00422435  8b 49 04                 mov ecx, dword ptr [ecx + 4]
00422438  50                       push eax
00422439  51                       push ecx
0042243a  e8 e4 34 00 00           call 0x425923
0042243f  83 c4 0c                 add esp, 0xc
00422442  c3                       ret
00422443  33 c0                    xor eax, eax
00422445  50                       push eax
00422446  8b 41 08                 mov eax, dword ptr [ecx + 8]
00422449  8b 49 04                 mov ecx, dword ptr [ecx + 4]
0042244c  50                       push eax
0042244d  51                       push ecx
0042244e  e8 d0 34 00 00           call 0x425923
00422453  83 c4 0c                 add esp, 0xc
00422456  c3                       ret
