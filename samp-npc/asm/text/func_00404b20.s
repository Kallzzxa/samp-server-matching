; FUN_00404b20 @ 0x00404b20, 59 bytes
00404b20  56                       push esi
00404b21  8b f1                    mov esi, ecx
00404b23  8b 46 04                 mov eax, dword ptr [esi + 4]
00404b26  8b 48 2a                 mov ecx, dword ptr [eax + 0x2a]
00404b29  3b c8                    cmp ecx, eax
00404b2b  89 4e 08                 mov dword ptr [esi + 8], ecx
00404b2e  74 1d                    je 0x404b4d
00404b30  57                       push edi
00404b31  8b 46 08                 mov eax, dword ptr [esi + 8]
00404b34  8b 78 2a                 mov edi, dword ptr [eax + 0x2a]
00404b37  50                       push eax
00404b38  e8 61 fd 01 00           call 0x42489e
00404b3d  89 7e 08                 mov dword ptr [esi + 8], edi
00404b40  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00404b43  8b c7                    mov eax, edi
00404b45  83 c4 04                 add esp, 4
00404b48  3b c1                    cmp eax, ecx
00404b4a  75 e5                    jne 0x404b31
00404b4c  5f                       pop edi
00404b4d  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404b50  51                       push ecx
00404b51  e8 48 fd 01 00           call 0x42489e
00404b56  83 c4 04                 add esp, 4
00404b59  5e                       pop esi
00404b5a  c3                       ret
