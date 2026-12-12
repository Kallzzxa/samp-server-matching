; FUN_0042695d @ 0x0042695d, 47 bytes
0042695d  8b 44 24 04              mov eax, dword ptr [esp + 4]
00426961  b9 38 22 44 00           mov ecx, 0x442238
00426966  3b c1                    cmp eax, ecx
00426968  72 17                    jb 0x426981
0042696a  3d 98 24 44 00           cmp eax, 0x442498
0042696f  77 10                    ja 0x426981
00426971  2b c1                    sub eax, ecx
00426973  c1 f8 05                 sar eax, 5
00426976  83 c0 10                 add eax, 0x10
00426979  50                       push eax
0042697a  e8 9b 10 00 00           call 0x427a1a
0042697f  59                       pop ecx
00426980  c3                       ret
00426981  83 c0 20                 add eax, 0x20
00426984  50                       push eax
00426985  ff 15 1c 50 43 00        call dword ptr [0x43501c]
0042698b  c3                       ret
