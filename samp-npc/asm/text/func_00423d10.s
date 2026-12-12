; FUN_00423d10 @ 0x00423d10, 98 bytes
00423d10  56                       push esi
00423d11  8b 74 24 08              mov esi, dword ptr [esp + 8]
00423d15  68 98 21 44 00           push 0x442198
00423d1a  68 e8 67 43 00           push 0x4367e8
00423d1f  56                       push esi
00423d20  e8 4b a7 ff ff           call 0x41e470
00423d25  83 c4 0c                 add esp, 0xc
00423d28  85 c0                    test eax, eax
00423d2a  75 34                    jne 0x423d60
00423d2c  68 7c 67 47 00           push 0x47677c
00423d31  68 49 64 6c 65           push 0x656c6449
00423d36  56                       push esi
00423d37  e8 f4 a7 ff ff           call 0x41e530
00423d3c  83 c4 0c                 add esp, 0xc
00423d3f  85 c0                    test eax, eax
00423d41  74 0a                    je 0x423d4d
00423d43  c7 05 7c 67 47 00 00 00 00 00 mov dword ptr [0x47677c], 0
00423d4d  68 90 3c 42 00           push 0x423c90
00423d52  68 49 64 6c 65           push 0x656c6449
00423d57  56                       push esi
00423d58  e8 13 a8 ff ff           call 0x41e570
00423d5d  83 c4 0c                 add esp, 0xc
00423d60  6a ff                    push -1
00423d62  68 78 67 43 00           push 0x436778
00423d67  56                       push esi
00423d68  e8 e3 a8 ff ff           call 0x41e650
00423d6d  83 c4 0c                 add esp, 0xc
00423d70  5e                       pop esi
00423d71  c3                       ret
