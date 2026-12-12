; FUN_0041c9c0 @ 0x0041c9c0, 14 bytes
0041c9c0  83 79 24 10              cmp dword ptr [ecx + 0x24], 0x10
0041c9c4  72 04                    jb 0x41c9ca
0041c9c6  8b 41 10                 mov eax, dword ptr [ecx + 0x10]
0041c9c9  c3                       ret
0041c9ca  8d 41 10                 lea eax, [ecx + 0x10]
0041c9cd  c3                       ret
