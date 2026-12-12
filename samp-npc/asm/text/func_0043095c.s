; FUN_0043095c @ 0x0043095c, 30 bytes
0043095c  83 3d 70 85 47 00 00     cmp dword ptr [0x478570], 0
00430963  75 12                    jne 0x430977
00430965  6a fd                    push -3
00430967  e8 a0 fe ff ff           call 0x43080c
0043096c  59                       pop ecx
0043096d  c7 05 70 85 47 00 01 00 00 00 mov dword ptr [0x478570], 1
00430977  33 c0                    xor eax, eax
00430979  c3                       ret
