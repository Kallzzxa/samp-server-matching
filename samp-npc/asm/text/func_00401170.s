; FUN_00401170 @ 0x00401170, 27 bytes
00401170  8a 41 10                 mov al, byte ptr [ecx + 0x10]
00401173  84 c0                    test al, al
00401175  74 13                    je 0x40118a
00401177  81 79 04 00 08 00 00     cmp dword ptr [ecx + 4], 0x800
0040117e  7e 0a                    jle 0x40118a
00401180  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
00401183  50                       push eax
00401184  e8 04 34 02 00           call 0x42458d
00401189  59                       pop ecx
0040118a  c3                       ret
