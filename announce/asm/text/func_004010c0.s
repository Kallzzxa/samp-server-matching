; FUN_004010c0 @ 0x004010c0, 137 bytes
004010c0  81 ec 90 01 00 00        sub esp, 0x190
004010c6  56                       push esi
004010c7  8b f1                    mov esi, ecx
004010c9  57                       push edi
004010ca  33 c0                    xor eax, eax
004010cc  b9 81 11 00 00           mov ecx, 0x1181
004010d1  8d 7e 04                 lea edi, [esi + 4]
004010d4  f3 ab                    rep stosd dword ptr es:[edi], eax
004010d6  66 ab                    stosw word ptr es:[edi], ax
004010d8  33 c0                    xor eax, eax
004010da  b9 84 3f 00 00           mov ecx, 0x3f84
004010df  8d be 0a 46 00 00        lea edi, [esi + 0x460a]
004010e5  f3 ab                    rep stosd dword ptr es:[edi], eax
004010e7  8d 96 1e 44 01 00        lea edx, [esi + 0x1441e]
004010ed  89 86 1e 45 01 00        mov dword ptr [esi + 0x1451e], eax
004010f3  b9 40 00 00 00           mov ecx, 0x40
004010f8  8b fa                    mov edi, edx
004010fa  f3 ab                    rep stosd dword ptr es:[edi], eax
004010fc  8b 84 24 9c 01 00 00     mov eax, dword ptr [esp + 0x19c]
00401103  85 c0                    test eax, eax
00401105  74 16                    je 0x40111d
00401107  c7 86 1e 45 01 00 01 00 00 00 mov dword ptr [esi + 0x1451e], 1
00401111  2b d0                    sub edx, eax
00401113  8a 08                    mov cl, byte ptr [eax]
00401115  88 0c 02                 mov byte ptr [edx + eax], cl
00401118  40                       inc eax
00401119  84 c9                    test cl, cl
0040111b  75 f6                    jne 0x401113
0040111d  8d 44 24 08              lea eax, [esp + 8]
00401121  50                       push eax
00401122  68 02 02 00 00           push 0x202
00401127  c7 86 1a 44 01 00 00 00 00 00 mov dword ptr [esi + 0x1441a], 0
00401131  c7 06 ff ff ff ff        mov dword ptr [esi], 0xffffffff
00401137  e8 9a 08 00 00           call 0x4019d6
0040113c  5f                       pop edi
0040113d  8b c6                    mov eax, esi
0040113f  5e                       pop esi
00401140  81 c4 90 01 00 00        add esp, 0x190
00401146  c2 04 00                 ret 4
