; FUN_00404ab0 @ 0x00404ab0, 102 bytes
00404ab0  56                       push esi
00404ab1  57                       push edi
00404ab2  6a 2e                    push 0x2e
00404ab4  8b f1                    mov esi, ecx
00404ab6  e8 6c fd 01 00           call 0x424827
00404abb  6a 2e                    push 0x2e
00404abd  89 46 08                 mov dword ptr [esi + 8], eax
00404ac0  89 46 0c                 mov dword ptr [esi + 0xc], eax
00404ac3  e8 5f fd 01 00           call 0x424827
00404ac8  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404acb  83 c4 08                 add esp, 8
00404ace  89 41 2a                 mov dword ptr [ecx + 0x2a], eax
00404ad1  bf 06 00 00 00           mov edi, 6
00404ad6  8b 56 08                 mov edx, dword ptr [esi + 8]
00404ad9  8b 42 2a                 mov eax, dword ptr [edx + 0x2a]
00404adc  6a 2e                    push 0x2e
00404ade  89 46 08                 mov dword ptr [esi + 8], eax
00404ae1  e8 41 fd 01 00           call 0x424827
00404ae6  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404ae9  83 c4 04                 add esp, 4
00404aec  4f                       dec edi
00404aed  89 41 2a                 mov dword ptr [ecx + 0x2a], eax
00404af0  75 e4                    jne 0x404ad6
00404af2  8b 56 08                 mov edx, dword ptr [esi + 8]
00404af5  8b 42 2a                 mov eax, dword ptr [edx + 0x2a]
00404af8  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00404afb  89 48 2a                 mov dword ptr [eax + 0x2a], ecx
00404afe  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00404b01  89 46 08                 mov dword ptr [esi + 8], eax
00404b04  89 06                    mov dword ptr [esi], eax
00404b06  89 46 04                 mov dword ptr [esi + 4], eax
00404b09  33 c0                    xor eax, eax
00404b0b  89 46 14                 mov dword ptr [esi + 0x14], eax
00404b0e  89 46 10                 mov dword ptr [esi + 0x10], eax
00404b11  5f                       pop edi
00404b12  8b c6                    mov eax, esi
00404b14  5e                       pop esi
00404b15  c3                       ret
