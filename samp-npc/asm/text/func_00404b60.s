; FUN_00404b60 @ 0x00404b60, 64 bytes
00404b60  56                       push esi
00404b61  8b f1                    mov esi, ecx
00404b63  8b 46 04                 mov eax, dword ptr [esi + 4]
00404b66  8b 48 2a                 mov ecx, dword ptr [eax + 0x2a]
00404b69  3b 4e 08                 cmp ecx, dword ptr [esi + 8]
00404b6c  74 09                    je 0x404b77
00404b6e  8b 50 2a                 mov edx, dword ptr [eax + 0x2a]
00404b71  80 7a 29 01              cmp byte ptr [edx + 0x29], 1
00404b75  75 1e                    jne 0x404b95
00404b77  57                       push edi
00404b78  8b 78 2a                 mov edi, dword ptr [eax + 0x2a]
00404b7b  6a 2e                    push 0x2e
00404b7d  e8 a5 fc 01 00           call 0x424827
00404b82  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00404b85  89 41 2a                 mov dword ptr [ecx + 0x2a], eax
00404b88  8b 56 04                 mov edx, dword ptr [esi + 4]
00404b8b  8b 42 2a                 mov eax, dword ptr [edx + 0x2a]
00404b8e  83 c4 04                 add esp, 4
00404b91  89 78 2a                 mov dword ptr [eax + 0x2a], edi
00404b94  5f                       pop edi
00404b95  8b 46 04                 mov eax, dword ptr [esi + 4]
00404b98  8b 48 2a                 mov ecx, dword ptr [eax + 0x2a]
00404b9b  89 4e 04                 mov dword ptr [esi + 4], ecx
00404b9e  5e                       pop esi
00404b9f  c3                       ret
