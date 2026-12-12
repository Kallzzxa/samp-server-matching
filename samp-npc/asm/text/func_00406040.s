; FUN_00406040 @ 0x00406040, 60 bytes
00406040  56                       push esi
00406041  8d b1 e9 07 00 00        lea esi, [ecx + 0x7e9]
00406047  8b ce                    mov ecx, esi
00406049  e8 72 eb ff ff           call 0x404bc0
0040604e  85 c0                    test eax, eax
00406050  74 22                    je 0x406074
00406052  8b 40 21                 mov eax, dword ptr [eax + 0x21]
00406055  85 c0                    test eax, eax
00406057  74 09                    je 0x406062
00406059  50                       push eax
0040605a  e8 3f e8 01 00           call 0x42489e
0040605f  83 c4 04                 add esp, 4
00406062  8b ce                    mov ecx, esi
00406064  e8 77 eb ff ff           call 0x404be0
00406069  8b ce                    mov ecx, esi
0040606b  e8 50 eb ff ff           call 0x404bc0
00406070  85 c0                    test eax, eax
00406072  75 de                    jne 0x406052
00406074  8b ce                    mov ecx, esi
00406076  5e                       pop esi
00406077  e9 84 eb ff ff           jmp 0x404c00
