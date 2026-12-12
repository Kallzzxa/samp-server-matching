; FUN_00425072 @ 0x00425072, 35 bytes
00425072  33 c0                    xor eax, eax
00425074  64 8b 0d 00 00 00 00     mov ecx, dword ptr fs:[0]
0042507b  81 79 04 e8 4f 42 00     cmp dword ptr [ecx + 4], 0x424fe8
00425082  75 10                    jne 0x425094
00425084  8b 51 0c                 mov edx, dword ptr [ecx + 0xc]
00425087  8b 52 0c                 mov edx, dword ptr [edx + 0xc]
0042508a  39 51 08                 cmp dword ptr [ecx + 8], edx
0042508d  75 05                    jne 0x425094
0042508f  b8 01 00 00 00           mov eax, 1
00425094  c3                       ret
