; FUN_00402570 @ 0x00402570, 138 bytes
00402570  55                       push ebp
00402571  56                       push esi
00402572  57                       push edi
00402573  8b f9                    mov edi, ecx
00402575  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
00402578  8b 77 04                 mov esi, dword ptr [edi + 4]
0040257b  33 ed                    xor ebp, ebp
0040257d  3b c5                    cmp eax, ebp
0040257f  76 75                    jbe 0x4025f6
00402581  53                       push ebx
00402582  83 7f 0c 01              cmp dword ptr [edi + 0xc], 1
00402586  75 1f                    jne 0x4025a7
00402588  8b 47 04                 mov eax, dword ptr [edi + 4]
0040258b  8b 08                    mov ecx, dword ptr [eax]
0040258d  51                       push ecx
0040258e  e8 0b 23 02 00           call 0x42489e
00402593  8b 57 04                 mov edx, dword ptr [edi + 4]
00402596  52                       push edx
00402597  e8 02 23 02 00           call 0x42489e
0040259c  83 c4 08                 add esp, 8
0040259f  89 6f 04                 mov dword ptr [edi + 4], ebp
004025a2  89 6f 0c                 mov dword ptr [edi + 0xc], ebp
004025a5  eb 49                    jmp 0x4025f0
004025a7  8b 46 04                 mov eax, dword ptr [esi + 4]
004025aa  3b c5                    cmp eax, ebp
004025ac  74 04                    je 0x4025b2
004025ae  8b f0                    mov esi, eax
004025b0  eb 3e                    jmp 0x4025f0
004025b2  8b 46 08                 mov eax, dword ptr [esi + 8]
004025b5  3b c5                    cmp eax, ebp
004025b7  74 04                    je 0x4025bd
004025b9  8b f0                    mov esi, eax
004025bb  eb 33                    jmp 0x4025f0
004025bd  8b 06                    mov eax, dword ptr [esi]
004025bf  50                       push eax
004025c0  8b cf                    mov ecx, edi
004025c2  e8 89 ff ff ff           call 0x402550
004025c7  8b 18                    mov ebx, dword ptr [eax]
004025c9  39 73 04                 cmp dword ptr [ebx + 4], esi
004025cc  75 05                    jne 0x4025d3
004025ce  89 6b 04                 mov dword ptr [ebx + 4], ebp
004025d1  eb 03                    jmp 0x4025d6
004025d3  89 6b 08                 mov dword ptr [ebx + 8], ebp
004025d6  8b 0e                    mov ecx, dword ptr [esi]
004025d8  51                       push ecx
004025d9  e8 c0 22 02 00           call 0x42489e
004025de  56                       push esi
004025df  e8 ba 22 02 00           call 0x42489e
004025e4  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
004025e7  83 c4 08                 add esp, 8
004025ea  48                       dec eax
004025eb  8b f3                    mov esi, ebx
004025ed  89 47 0c                 mov dword ptr [edi + 0xc], eax
004025f0  39 6f 0c                 cmp dword ptr [edi + 0xc], ebp
004025f3  77 8d                    ja 0x402582
004025f5  5b                       pop ebx
004025f6  5f                       pop edi
004025f7  5e                       pop esi
004025f8  5d                       pop ebp
004025f9  c3                       ret
