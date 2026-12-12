; FUN_00416a80 @ 0x00416a80, 27 bytes
00416a80  8b 81 de 01 00 00        mov eax, dword ptr [ecx + 0x1de]
00416a86  83 f8 01                 cmp eax, 1
00416a89  74 05                    je 0x416a90
00416a8b  83 f8 02                 cmp eax, 2
00416a8e  75 0a                    jne 0x416a9a
00416a90  c7 81 fa 01 00 00 0b 00 00 00 mov dword ptr [ecx + 0x1fa], 0xb
00416a9a  c3                       ret
