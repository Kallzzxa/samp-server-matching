; FUN_00403240 @ 0x00403240, 29 bytes
00403240  33 c0                    xor eax, eax
00403242  81 c1 0c 10 00 00        add ecx, 0x100c
00403248  80 39 00                 cmp byte ptr [ecx], 0
0040324b  74 0f                    je 0x40325c
0040324d  40                       inc eax
0040324e  81 c1 1a 01 00 00        add ecx, 0x11a
00403254  83 f8 20                 cmp eax, 0x20
00403257  72 ef                    jb 0x403248
00403259  83 c8 ff                 or eax, 0xffffffff
0040325c  c3                       ret
