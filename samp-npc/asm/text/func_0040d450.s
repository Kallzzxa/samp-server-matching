; FUN_0040d450 @ 0x0040d450, 51 bytes
0040d450  83 ec 20                 sub esp, 0x20
0040d453  56                       push esi
0040d454  8d 44 24 14              lea eax, [esp + 0x14]
0040d458  50                       push eax
0040d459  8b f1                    mov esi, ecx
0040d45b  e8 00 e7 ff ff           call 0x40bb60
0040d460  8d 4c 24 08              lea ecx, [esp + 8]
0040d464  51                       push ecx
0040d465  e8 f6 e6 ff ff           call 0x40bb60
0040d46a  83 c4 08                 add esp, 8
0040d46d  8d 54 24 04              lea edx, [esp + 4]
0040d471  52                       push edx
0040d472  8d 44 24 18              lea eax, [esp + 0x18]
0040d476  50                       push eax
0040d477  8b ce                    mov ecx, esi
0040d479  e8 52 e5 ff ff           call 0x40b9d0
0040d47e  5e                       pop esi
0040d47f  83 c4 20                 add esp, 0x20
0040d482  c3                       ret
