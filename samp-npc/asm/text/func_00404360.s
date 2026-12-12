; FUN_00404360 @ 0x00404360, 60 bytes
00404360  56                       push esi
00404361  8b 74 24 08              mov esi, dword ptr [esp + 8]
00404365  83 fe 0a                 cmp esi, 0xa
00404368  57                       push edi
00404369  72 05                    jb 0x404370
0040436b  be 09 00 00 00           mov esi, 9
00404370  33 c0                    xor eax, eax
00404372  b9 28 00 00 00           mov ecx, 0x28
00404377  bf c0 35 44 00           mov edi, 0x4435c0
0040437c  f3 ab                    rep stosd dword ptr es:[edi], eax
0040437e  68 c0 35 44 00           push 0x4435c0
00404383  b9 c1 c1 44 00           mov ecx, 0x44c1c1
00404388  e8 23 12 01 00           call 0x4155b0
0040438d  8b c6                    mov eax, esi
0040438f  c1 e0 04                 shl eax, 4
00404392  5f                       pop edi
00404393  05 c0 35 44 00           add eax, 0x4435c0
00404398  5e                       pop esi
00404399  c2 04 00                 ret 4
