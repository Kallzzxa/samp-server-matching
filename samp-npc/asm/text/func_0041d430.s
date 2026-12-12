; FUN_0041d430 @ 0x0041d430, 82 bytes
0041d430  51                       push ecx
0041d431  56                       push esi
0041d432  57                       push edi
0041d433  8b f9                    mov edi, ecx
0041d435  8d 44 24 10              lea eax, [esp + 0x10]
0041d439  50                       push eax
0041d43a  8d 4c 24 0c              lea ecx, [esp + 0xc]
0041d43e  51                       push ecx
0041d43f  8b cf                    mov ecx, edi
0041d441  e8 0a f5 ff ff           call 0x41c950
0041d446  8b 30                    mov esi, dword ptr [eax]
0041d448  3b 77 04                 cmp esi, dword ptr [edi + 4]
0041d44b  74 2f                    je 0x41d47c
0041d44d  8b 56 10                 mov edx, dword ptr [esi + 0x10]
0041d450  52                       push edx
0041d451  8b cf                    mov ecx, edi
0041d453  e8 58 f0 ff ff           call 0x41c4b0
0041d458  8b 46 10                 mov eax, dword ptr [esi + 0x10]
0041d45b  85 c0                    test eax, eax
0041d45d  74 10                    je 0x41d46f
0041d45f  50                       push eax
0041d460  e8 39 74 00 00           call 0x42489e
0041d465  83 c4 04                 add esp, 4
0041d468  c7 46 10 00 00 00 00     mov dword ptr [esi + 0x10], 0
0041d46f  56                       push esi
0041d470  8d 44 24 14              lea eax, [esp + 0x14]
0041d474  50                       push eax
0041d475  8b cf                    mov ecx, edi
0041d477  e8 84 fb ff ff           call 0x41d000
0041d47c  5f                       pop edi
0041d47d  5e                       pop esi
0041d47e  59                       pop ecx
0041d47f  c2 04 00                 ret 4
