; FUN_00406080 @ 0x00406080, 60 bytes
00406080  56                       push esi
00406081  8d b1 b9 03 00 00        lea esi, [ecx + 0x3b9]
00406087  8b ce                    mov ecx, esi
00406089  e8 62 e9 ff ff           call 0x4049f0
0040608e  85 c0                    test eax, eax
00406090  74 22                    je 0x4060b4
00406092  8b 40 0b                 mov eax, dword ptr [eax + 0xb]
00406095  85 c0                    test eax, eax
00406097  74 09                    je 0x4060a2
00406099  50                       push eax
0040609a  e8 ff e7 01 00           call 0x42489e
0040609f  83 c4 04                 add esp, 4
004060a2  8b ce                    mov ecx, esi
004060a4  e8 77 e9 ff ff           call 0x404a20
004060a9  8b ce                    mov ecx, esi
004060ab  e8 40 e9 ff ff           call 0x4049f0
004060b0  85 c0                    test eax, eax
004060b2  75 de                    jne 0x406092
004060b4  8b ce                    mov ecx, esi
004060b6  5e                       pop esi
004060b7  e9 84 e9 ff ff           jmp 0x404a40
