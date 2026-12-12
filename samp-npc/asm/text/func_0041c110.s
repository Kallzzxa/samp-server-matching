; FUN_0041c110 @ 0x0041c110, 185 bytes
0041c110  83 ec 0c                 sub esp, 0xc
0041c113  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c119  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041c11c  56                       push esi
0041c11d  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
0041c121  66 8b 46 04              mov ax, word ptr [esi + 4]
0041c125  57                       push edi
0041c126  33 ff                    xor edi, edi
0041c128  66 3d e8 03              cmp ax, 0x3e8
0041c12c  89 7c 24 08              mov dword ptr [esp + 8], edi
0041c130  89 7c 24 0c              mov dword ptr [esp + 0xc], edi
0041c134  89 7c 24 10              mov dword ptr [esp + 0x10], edi
0041c138  0f 83 83 00 00 00        jae 0x41c1c1
0041c13e  53                       push ebx
0041c13f  0f b7 d8                 movzx ebx, ax
0041c142  39 3c 9a                 cmp dword ptr [edx + ebx*4], edi
0041c145  5b                       pop ebx
0041c146  74 79                    je 0x41c1c1
0041c148  8d 54 24 08              lea edx, [esp + 8]
0041c14c  52                       push edx
0041c14d  8d 54 24 14              lea edx, [esp + 0x14]
0041c151  52                       push edx
0041c152  8d 54 24 14              lea edx, [esp + 0x14]
0041c156  52                       push edx
0041c157  50                       push eax
0041c158  e8 e3 9f ff ff           call 0x416140
0041c15d  85 c0                    test eax, eax
0041c15f  74 60                    je 0x41c1c1
0041c161  8b 4e 08                 mov ecx, dword ptr [esi + 8]
0041c164  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
0041c168  8d 44 24 1c              lea eax, [esp + 0x1c]
0041c16c  50                       push eax
0041c16d  51                       push ecx
0041c16e  57                       push edi
0041c16f  e8 fc 39 00 00           call 0x41fb70
0041c174  0f b7 54 24 14           movzx edx, word ptr [esp + 0x14]
0041c179  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0041c17d  8d 4c 24 28              lea ecx, [esp + 0x28]
0041c181  89 10                    mov dword ptr [eax], edx
0041c183  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
0041c186  51                       push ecx
0041c187  52                       push edx
0041c188  57                       push edi
0041c189  e8 e2 39 00 00           call 0x41fb70
0041c18e  0f bf 44 24 24           movsx eax, word ptr [esp + 0x24]
0041c193  8b 4c 24 34              mov ecx, dword ptr [esp + 0x34]
0041c197  8d 54 24 34              lea edx, [esp + 0x34]
0041c19b  89 01                    mov dword ptr [ecx], eax
0041c19d  8b 46 10                 mov eax, dword ptr [esi + 0x10]
0041c1a0  52                       push edx
0041c1a1  50                       push eax
0041c1a2  57                       push edi
0041c1a3  e8 c8 39 00 00           call 0x41fb70
0041c1a8  0f bf 4c 24 34           movsx ecx, word ptr [esp + 0x34]
0041c1ad  8b 54 24 40              mov edx, dword ptr [esp + 0x40]
0041c1b1  83 c4 24                 add esp, 0x24
0041c1b4  5f                       pop edi
0041c1b5  89 0a                    mov dword ptr [edx], ecx
0041c1b7  b8 01 00 00 00           mov eax, 1
0041c1bc  5e                       pop esi
0041c1bd  83 c4 0c                 add esp, 0xc
0041c1c0  c3                       ret
0041c1c1  5f                       pop edi
0041c1c2  33 c0                    xor eax, eax
0041c1c4  5e                       pop esi
0041c1c5  83 c4 0c                 add esp, 0xc
0041c1c8  c3                       ret
