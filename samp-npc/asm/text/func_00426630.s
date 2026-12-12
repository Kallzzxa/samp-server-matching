; FUN_00426630 @ 0x00426630, 22 bytes
00426630  83 79 08 00              cmp dword ptr [ecx + 8], 0
00426634  c7 01 d8 69 43 00        mov dword ptr [ecx], 0x4369d8
0042663a  74 09                    je 0x426645
0042663c  ff 71 04                 push dword ptr [ecx + 4]
0042663f  e8 49 df ff ff           call 0x42458d
00426644  59                       pop ecx
00426645  c3                       ret
