; FUN_00404c70 @ 0x00404c70, 102 bytes
00404c70  56                       push esi
00404c71  57                       push edi
00404c72  6a 09                    push 9
00404c74  8b f1                    mov esi, ecx
00404c76  e8 ac fb 01 00           call 0x424827
00404c7b  6a 09                    push 9
00404c7d  89 46 08                 mov dword ptr [esi + 8], eax
00404c80  89 46 0c                 mov dword ptr [esi + 0xc], eax
00404c83  e8 9f fb 01 00           call 0x424827
00404c88  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404c8b  83 c4 08                 add esp, 8
00404c8e  89 41 05                 mov dword ptr [ecx + 5], eax
00404c91  bf 06 00 00 00           mov edi, 6
00404c96  8b 56 08                 mov edx, dword ptr [esi + 8]
00404c99  8b 42 05                 mov eax, dword ptr [edx + 5]
00404c9c  6a 09                    push 9
00404c9e  89 46 08                 mov dword ptr [esi + 8], eax
00404ca1  e8 81 fb 01 00           call 0x424827
00404ca6  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404ca9  83 c4 04                 add esp, 4
00404cac  4f                       dec edi
00404cad  89 41 05                 mov dword ptr [ecx + 5], eax
00404cb0  75 e4                    jne 0x404c96
00404cb2  8b 56 08                 mov edx, dword ptr [esi + 8]
00404cb5  8b 42 05                 mov eax, dword ptr [edx + 5]
00404cb8  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00404cbb  89 48 05                 mov dword ptr [eax + 5], ecx
00404cbe  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00404cc1  89 46 08                 mov dword ptr [esi + 8], eax
00404cc4  89 06                    mov dword ptr [esi], eax
00404cc6  89 46 04                 mov dword ptr [esi + 4], eax
00404cc9  33 c0                    xor eax, eax
00404ccb  89 46 14                 mov dword ptr [esi + 0x14], eax
00404cce  89 46 10                 mov dword ptr [esi + 0x10], eax
00404cd1  5f                       pop edi
00404cd2  8b c6                    mov eax, esi
00404cd4  5e                       pop esi
00404cd5  c3                       ret
