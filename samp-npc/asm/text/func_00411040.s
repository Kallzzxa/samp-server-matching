; FUN_00411040 @ 0x00411040, 31 bytes
00411040  56                       push esi
00411041  8b f1                    mov esi, ecx
00411043  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00411046  85 c0                    test eax, eax
00411048  74 13                    je 0x41105d
0041104a  e8 a1 f2 ff ff           call 0x4102f0
0041104f  c7 46 14 00 00 00 00     mov dword ptr [esi + 0x14], 0
00411056  c7 46 10 00 00 00 00     mov dword ptr [esi + 0x10], 0
0041105d  5e                       pop esi
0041105e  c3                       ret
