; FUN_00401e70 @ 0x00401e70, 15 bytes
00401e70  8b 41 08                 mov eax, dword ptr [ecx + 8]
00401e73  56                       push esi
00401e74  8b 30                    mov esi, dword ptr [eax]
00401e76  e8 c5 c4 00 00           call 0x40e340
00401e7b  8b c6                    mov eax, esi
00401e7d  5e                       pop esi
00401e7e  c3                       ret
