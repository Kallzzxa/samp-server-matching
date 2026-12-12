; __IsZeroMan @ 0x00431157, 25 bytes
00431157  33 c0                    xor eax, eax
00431159  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0043115d  83 3c 81 00              cmp dword ptr [ecx + eax*4], 0
00431161  75 0a                    jne 0x43116d
00431163  40                       inc eax
00431164  83 f8 03                 cmp eax, 3
00431167  7c f0                    jl 0x431159
00431169  33 c0                    xor eax, eax
0043116b  40                       inc eax
0043116c  c3                       ret
0043116d  33 c0                    xor eax, eax
0043116f  c3                       ret
