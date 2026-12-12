; _strncnt @ 0x00433963, 28 bytes
00433963  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00433967  85 c9                    test ecx, ecx
00433969  74 0b                    je 0x433976
0043396b  49                       dec ecx
0043396c  80 38 00                 cmp byte ptr [eax], 0
0043396f  74 06                    je 0x433977
00433971  40                       inc eax
00433972  85 c9                    test ecx, ecx
00433974  75 f5                    jne 0x43396b
00433976  49                       dec ecx
00433977  8b 44 24 04              mov eax, dword ptr [esp + 4]
0043397b  2b c1                    sub eax, ecx
0043397d  48                       dec eax
0043397e  c3                       ret
