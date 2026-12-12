; FUN_00415ce0 @ 0x00415ce0, 56 bytes
00415ce0  a1 c8 c1 44 00           mov eax, dword ptr [0x44c1c8]
00415ce5  85 c0                    test eax, eax
00415ce7  7e 2e                    jle 0x415d17
00415ce9  48                       dec eax
00415cea  a3 c8 c1 44 00           mov dword ptr [0x44c1c8], eax
00415cef  75 26                    jne 0x415d17
00415cf1  8b 0d c4 c1 44 00        mov ecx, dword ptr [0x44c1c4]
00415cf7  85 c9                    test ecx, ecx
00415cf9  56                       push esi
00415cfa  8b f1                    mov esi, ecx
00415cfc  74 0e                    je 0x415d0c
00415cfe  e8 ed fe ff ff           call 0x415bf0
00415d03  56                       push esi
00415d04  e8 95 eb 00 00           call 0x42489e
00415d09  83 c4 04                 add esp, 4
00415d0c  c7 05 c4 c1 44 00 00 00 00 00 mov dword ptr [0x44c1c4], 0
00415d16  5e                       pop esi
00415d17  c3                       ret
