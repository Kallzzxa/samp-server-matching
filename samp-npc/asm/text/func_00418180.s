; FUN_00418180 @ 0x00418180, 296 bytes
00418180  56                       push esi
00418181  57                       push edi
00418182  8b f9                    mov edi, ecx
00418184  8b 0f                    mov ecx, dword ptr [edi]
00418186  8b 01                    mov eax, dword ptr [ecx]
00418188  ff 50 20                 call dword ptr [eax + 0x20]
0041818b  8b f0                    mov esi, eax
0041818d  85 f6                    test esi, esi
0041818f  0f 84 ce 00 00 00        je 0x418263
00418195  56                       push esi
00418196  e8 c5 e2 ff ff           call 0x416460
0041819b  0f b6 c0                 movzx eax, al
0041819e  83 c0 f4                 add eax, -0xc
004181a1  83 c4 04                 add esp, 4
004181a4  3d c7 00 00 00           cmp eax, 0xc7
004181a9  0f 87 9b 00 00 00        ja 0x41824a
004181af  0f b6 88 a8 82 41 00     movzx ecx, byte ptr [eax + 0x4182a8]
004181b6  ff 24 8d 68 82 41 00     jmp dword ptr [ecx*4 + 0x418268]
004181bd  56                       push esi
004181be  8b cf                    mov ecx, edi
004181c0  e8 2b f8 ff ff           call 0x4179f0
004181c5  e9 80 00 00 00           jmp 0x41824a
004181ca  56                       push esi
004181cb  8b cf                    mov ecx, edi
004181cd  e8 3e e9 ff ff           call 0x416b10
004181d2  eb 76                    jmp 0x41824a
004181d4  56                       push esi
004181d5  8b cf                    mov ecx, edi
004181d7  e8 34 e9 ff ff           call 0x416b10
004181dc  eb 6c                    jmp 0x41824a
004181de  56                       push esi
004181df  8b cf                    mov ecx, edi
004181e1  e8 2a e9 ff ff           call 0x416b10
004181e6  eb 62                    jmp 0x41824a
004181e8  56                       push esi
004181e9  8b cf                    mov ecx, edi
004181eb  e8 00 e9 ff ff           call 0x416af0
004181f0  eb 58                    jmp 0x41824a
004181f2  56                       push esi
004181f3  8b cf                    mov ecx, edi
004181f5  e8 f6 e8 ff ff           call 0x416af0
004181fa  eb 4e                    jmp 0x41824a
004181fc  56                       push esi
004181fd  8b cf                    mov ecx, edi
004181ff  e8 ec e8 ff ff           call 0x416af0
00418204  eb 44                    jmp 0x41824a
00418206  56                       push esi
00418207  8b cf                    mov ecx, edi
00418209  e8 02 e9 ff ff           call 0x416b10
0041820e  eb 3a                    jmp 0x41824a
00418210  56                       push esi
00418211  8b cf                    mov ecx, edi
00418213  e8 f8 f5 ff ff           call 0x417810
00418218  eb 30                    jmp 0x41824a
0041821a  56                       push esi
0041821b  8b cf                    mov ecx, edi
0041821d  e8 0e fa ff ff           call 0x417c30
00418222  eb 26                    jmp 0x41824a
00418224  56                       push esi
00418225  8b cf                    mov ecx, edi
00418227  e8 a4 fc ff ff           call 0x417ed0
0041822c  eb 1c                    jmp 0x41824a
0041822e  56                       push esi
0041822f  8b cf                    mov ecx, edi
00418231  e8 1a f4 ff ff           call 0x417650
00418236  eb 12                    jmp 0x41824a
00418238  56                       push esi
00418239  8b cf                    mov ecx, edi
0041823b  e8 50 f3 ff ff           call 0x417590
00418240  eb 08                    jmp 0x41824a
00418242  56                       push esi
00418243  8b cf                    mov ecx, edi
00418245  e8 06 f5 ff ff           call 0x417750
0041824a  8b 0f                    mov ecx, dword ptr [edi]
0041824c  8b 11                    mov edx, dword ptr [ecx]
0041824e  56                       push esi
0041824f  ff 52 24                 call dword ptr [edx + 0x24]
00418252  8b 0f                    mov ecx, dword ptr [edi]
00418254  8b 01                    mov eax, dword ptr [ecx]
00418256  ff 50 20                 call dword ptr [eax + 0x20]
00418259  8b f0                    mov esi, eax
0041825b  85 f6                    test esi, esi
0041825d  0f 85 32 ff ff ff        jne 0x418195
00418263  5f                       pop edi
00418264  5e                       pop esi
00418265  c3                       ret
00418266  8b ff                    mov edi, edi
00418268  bd 81 41 00              dd 0x004181bd
0041826c  06 82 41 00              dd 0x00418206
00418270  de 81 41 00              dd 0x004181de
00418274  e8 81 41 00              dd 0x004181e8
00418278  f2 81 41 00              dd 0x004181f2
0041827c  10 82 41 00              dd 0x00418210
00418280  ca 81 41 00              dd 0x004181ca
00418284  d4 81 41 00              dd 0x004181d4
00418288  fc 81 41 00              dd 0x004181fc
0041828c  4a 82 41 00              dd 0x0041824a
00418290  24 82 41 00              dd 0x00418224
00418294  38 82 41 00              dd 0x00418238
00418298  1a 82 41 00              dd 0x0041821a
0041829c  42 82 41 00              dd 0x00418242
004182a0  2e 82 41 00              dd 0x0041822e
004182a4  4a 82 41 00              dd 0x0041824a
