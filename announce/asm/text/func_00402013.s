; FUN_00402013 @ 0x00402013, 37 bytes
00402013  83 3d e8 96 40 00 01     cmp dword ptr [0x4096e8], 1
0040201a  75 05                    jne 0x402021
0040201c  e8 11 12 00 00           call 0x403232
00402021  ff 74 24 04              push dword ptr [esp + 4]
00402025  e8 91 10 00 00           call 0x4030bb
0040202a  68 ff 00 00 00           push 0xff
0040202f  ff 15 50 90 40 00        call dword ptr [0x409050]
00402035  59                       pop ecx
00402036  59                       pop ecx
00402037  c3                       ret
