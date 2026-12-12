; FUN_00404ce0 @ 0x00404ce0, 59 bytes
00404ce0  56                       push esi
00404ce1  8b f1                    mov esi, ecx
00404ce3  8b 46 04                 mov eax, dword ptr [esi + 4]
00404ce6  8b 48 05                 mov ecx, dword ptr [eax + 5]
00404ce9  3b c8                    cmp ecx, eax
00404ceb  89 4e 08                 mov dword ptr [esi + 8], ecx
00404cee  74 1d                    je 0x404d0d
00404cf0  57                       push edi
00404cf1  8b 46 08                 mov eax, dword ptr [esi + 8]
00404cf4  8b 78 05                 mov edi, dword ptr [eax + 5]
00404cf7  50                       push eax
00404cf8  e8 a1 fb 01 00           call 0x42489e
00404cfd  89 7e 08                 mov dword ptr [esi + 8], edi
00404d00  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00404d03  8b c7                    mov eax, edi
00404d05  83 c4 04                 add esp, 4
00404d08  3b c1                    cmp eax, ecx
00404d0a  75 e5                    jne 0x404cf1
00404d0c  5f                       pop edi
00404d0d  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404d10  51                       push ecx
00404d11  e8 88 fb 01 00           call 0x42489e
00404d16  83 c4 04                 add esp, 4
00404d19  5e                       pop esi
00404d1a  c3                       ret
