; FUN_00421080 @ 0x00421080, 134 bytes
00421080  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00421084  8b 51 04                 mov edx, dword ptr [ecx + 4]
00421087  83 ec 48                 sub esp, 0x48
0042108a  56                       push esi
0042108b  8b 74 24 50              mov esi, dword ptr [esp + 0x50]
0042108f  8d 44 24 54              lea eax, [esp + 0x54]
00421093  50                       push eax
00421094  52                       push edx
00421095  56                       push esi
00421096  e8 d5 ea ff ff           call 0x41fb70
0042109b  8b 4c 24 60              mov ecx, dword ptr [esp + 0x60]
0042109f  8d 44 24 10              lea eax, [esp + 0x10]
004210a3  50                       push eax
004210a4  51                       push ecx
004210a5  e8 96 eb ff ff           call 0x41fc40
004210aa  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004210ae  83 c4 14                 add esp, 0x14
004210b1  83 f8 40                 cmp eax, 0x40
004210b4  7c 12                    jl 0x4210c8
004210b6  6a 0a                    push 0xa
004210b8  56                       push esi
004210b9  e8 a2 ea ff ff           call 0x41fb60
004210be  83 c4 08                 add esp, 8
004210c1  33 c0                    xor eax, eax
004210c3  5e                       pop esi
004210c4  83 c4 48                 add esp, 0x48
004210c7  c3                       ret
004210c8  8b 54 24 54              mov edx, dword ptr [esp + 0x54]
004210cc  68 ff ff ff 7f           push 0x7fffffff
004210d1  6a 00                    push 0
004210d3  52                       push edx
004210d4  8d 44 24 18              lea eax, [esp + 0x18]
004210d8  50                       push eax
004210d9  e8 e2 ec ff ff           call 0x41fdc0
004210de  8d 4c 24 18              lea ecx, [esp + 0x18]
004210e2  51                       push ecx
004210e3  8d 54 24 20              lea edx, [esp + 0x20]
004210e7  52                       push edx
004210e8  56                       push esi
004210e9  e8 82 d3 ff ff           call 0x41e470
004210ee  83 c4 1c                 add esp, 0x1c
004210f1  85 c0                    test eax, eax
004210f3  74 08                    je 0x4210fd
004210f5  83 c8 ff                 or eax, 0xffffffff
004210f8  5e                       pop esi
004210f9  83 c4 48                 add esp, 0x48
004210fc  c3                       ret
004210fd  8b 44 24 08              mov eax, dword ptr [esp + 8]
00421101  5e                       pop esi
00421102  83 c4 48                 add esp, 0x48
00421105  c3                       ret
