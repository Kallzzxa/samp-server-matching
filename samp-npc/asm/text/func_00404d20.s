; FUN_00404d20 @ 0x00404d20, 64 bytes
00404d20  56                       push esi
00404d21  8b f1                    mov esi, ecx
00404d23  8b 46 04                 mov eax, dword ptr [esi + 4]
00404d26  8b 48 05                 mov ecx, dword ptr [eax + 5]
00404d29  3b 4e 08                 cmp ecx, dword ptr [esi + 8]
00404d2c  74 09                    je 0x404d37
00404d2e  8b 50 05                 mov edx, dword ptr [eax + 5]
00404d31  80 7a 04 01              cmp byte ptr [edx + 4], 1
00404d35  75 1e                    jne 0x404d55
00404d37  57                       push edi
00404d38  8b 78 05                 mov edi, dword ptr [eax + 5]
00404d3b  6a 09                    push 9
00404d3d  e8 e5 fa 01 00           call 0x424827
00404d42  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00404d45  89 41 05                 mov dword ptr [ecx + 5], eax
00404d48  8b 56 04                 mov edx, dword ptr [esi + 4]
00404d4b  8b 42 05                 mov eax, dword ptr [edx + 5]
00404d4e  83 c4 04                 add esp, 4
00404d51  89 78 05                 mov dword ptr [eax + 5], edi
00404d54  5f                       pop edi
00404d55  8b 46 04                 mov eax, dword ptr [esi + 4]
00404d58  8b 48 05                 mov ecx, dword ptr [eax + 5]
00404d5b  89 4e 04                 mov dword ptr [esi + 4], ecx
00404d5e  5e                       pop esi
00404d5f  c3                       ret
