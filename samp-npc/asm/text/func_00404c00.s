; FUN_00404c00 @ 0x00404c00, 101 bytes
00404c00  56                       push esi
00404c01  8b f1                    mov esi, ecx
00404c03  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404c06  8b 41 2a                 mov eax, dword ptr [ecx + 0x2a]
00404c09  89 46 0c                 mov dword ptr [esi + 0xc], eax
00404c0c  8b 41 2a                 mov eax, dword ptr [ecx + 0x2a]
00404c0f  3b c1                    cmp eax, ecx
00404c11  ba 01 00 00 00           mov edx, 1
00404c16  74 2f                    je 0x404c47
00404c18  8b 40 2a                 mov eax, dword ptr [eax + 0x2a]
00404c1b  42                       inc edx
00404c1c  3b c1                    cmp eax, ecx
00404c1e  75 f8                    jne 0x404c18
00404c20  83 fa 08                 cmp edx, 8
00404c23  7e 22                    jle 0x404c47
00404c25  53                       push ebx
00404c26  57                       push edi
00404c27  8d 5a f8                 lea ebx, [edx - 8]
00404c2a  8d 9b 00 00 00 00        lea ebx, [ebx]
00404c30  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00404c33  8b 78 2a                 mov edi, dword ptr [eax + 0x2a]
00404c36  50                       push eax
00404c37  e8 62 fc 01 00           call 0x42489e
00404c3c  83 c4 04                 add esp, 4
00404c3f  4b                       dec ebx
00404c40  89 7e 0c                 mov dword ptr [esi + 0xc], edi
00404c43  75 eb                    jne 0x404c30
00404c45  5f                       pop edi
00404c46  5b                       pop ebx
00404c47  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
00404c4a  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404c4d  89 51 2a                 mov dword ptr [ecx + 0x2a], edx
00404c50  8b 46 08                 mov eax, dword ptr [esi + 8]
00404c53  89 46 0c                 mov dword ptr [esi + 0xc], eax
00404c56  89 06                    mov dword ptr [esi], eax
00404c58  89 46 04                 mov dword ptr [esi + 4], eax
00404c5b  33 c0                    xor eax, eax
00404c5d  89 46 14                 mov dword ptr [esi + 0x14], eax
00404c60  89 46 10                 mov dword ptr [esi + 0x10], eax
00404c63  5e                       pop esi
00404c64  c3                       ret
