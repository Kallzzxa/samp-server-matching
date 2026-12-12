; FUN_00426f39 @ 0x00426f39, 22 bytes
00426f39  83 7d e0 00              cmp dword ptr [ebp - 0x20], 0
00426f3d  74 07                    je 0x426f46
00426f3f  56                       push esi
00426f40  e8 6a fa ff ff           call 0x4269af
00426f45  59                       pop ecx
00426f46  6a 02                    push 2
00426f48  e8 18 0a 00 00           call 0x427965
00426f4d  59                       pop ecx
00426f4e  c3                       ret
