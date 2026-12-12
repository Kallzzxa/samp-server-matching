; FUN_00404dc0 @ 0x00404dc0, 101 bytes
00404dc0  56                       push esi
00404dc1  8b f1                    mov esi, ecx
00404dc3  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404dc6  8b 41 05                 mov eax, dword ptr [ecx + 5]
00404dc9  89 46 0c                 mov dword ptr [esi + 0xc], eax
00404dcc  8b 41 05                 mov eax, dword ptr [ecx + 5]
00404dcf  3b c1                    cmp eax, ecx
00404dd1  ba 01 00 00 00           mov edx, 1
00404dd6  74 2f                    je 0x404e07
00404dd8  8b 40 05                 mov eax, dword ptr [eax + 5]
00404ddb  42                       inc edx
00404ddc  3b c1                    cmp eax, ecx
00404dde  75 f8                    jne 0x404dd8
00404de0  83 fa 08                 cmp edx, 8
00404de3  7e 22                    jle 0x404e07
00404de5  53                       push ebx
00404de6  57                       push edi
00404de7  8d 5a f8                 lea ebx, [edx - 8]
00404dea  8d 9b 00 00 00 00        lea ebx, [ebx]
00404df0  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00404df3  8b 78 05                 mov edi, dword ptr [eax + 5]
00404df6  50                       push eax
00404df7  e8 a2 fa 01 00           call 0x42489e
00404dfc  83 c4 04                 add esp, 4
00404dff  4b                       dec ebx
00404e00  89 7e 0c                 mov dword ptr [esi + 0xc], edi
00404e03  75 eb                    jne 0x404df0
00404e05  5f                       pop edi
00404e06  5b                       pop ebx
00404e07  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
00404e0a  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404e0d  89 51 05                 mov dword ptr [ecx + 5], edx
00404e10  8b 46 08                 mov eax, dword ptr [esi + 8]
00404e13  89 46 0c                 mov dword ptr [esi + 0xc], eax
00404e16  89 06                    mov dword ptr [esi], eax
00404e18  89 46 04                 mov dword ptr [esi + 4], eax
00404e1b  33 c0                    xor eax, eax
00404e1d  89 46 14                 mov dword ptr [esi + 0x14], eax
00404e20  89 46 10                 mov dword ptr [esi + 0x10], eax
00404e23  5e                       pop esi
00404e24  c3                       ret
