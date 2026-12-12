; __initterm @ 0x00426130, 24 bytes
00426130  56                       push esi
00426131  8b f0                    mov esi, eax
00426133  eb 0b                    jmp 0x426140
00426135  8b 06                    mov eax, dword ptr [esi]
00426137  85 c0                    test eax, eax
00426139  74 02                    je 0x42613d
0042613b  ff d0                    call eax
0042613d  83 c6 04                 add esi, 4
00426140  3b 74 24 08              cmp esi, dword ptr [esp + 8]
00426144  72 ef                    jb 0x426135
00426146  5e                       pop esi
00426147  c3                       ret
