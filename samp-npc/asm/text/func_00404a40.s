; FUN_00404a40 @ 0x00404a40, 112 bytes
00404a40  56                       push esi
00404a41  8b f1                    mov esi, ecx
00404a43  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404a46  8b 81 17 01 00 00        mov eax, dword ptr [ecx + 0x117]
00404a4c  89 46 0c                 mov dword ptr [esi + 0xc], eax
00404a4f  8b 81 17 01 00 00        mov eax, dword ptr [ecx + 0x117]
00404a55  3b c1                    cmp eax, ecx
00404a57  ba 01 00 00 00           mov edx, 1
00404a5c  74 31                    je 0x404a8f
00404a5e  8b ff                    mov edi, edi
00404a60  8b 80 17 01 00 00        mov eax, dword ptr [eax + 0x117]
00404a66  42                       inc edx
00404a67  3b c1                    cmp eax, ecx
00404a69  75 f5                    jne 0x404a60
00404a6b  83 fa 08                 cmp edx, 8
00404a6e  7e 1f                    jle 0x404a8f
00404a70  53                       push ebx
00404a71  57                       push edi
00404a72  8d 5a f8                 lea ebx, [edx - 8]
00404a75  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00404a78  8b b8 17 01 00 00        mov edi, dword ptr [eax + 0x117]
00404a7e  50                       push eax
00404a7f  e8 1a fe 01 00           call 0x42489e
00404a84  83 c4 04                 add esp, 4
00404a87  4b                       dec ebx
00404a88  89 7e 0c                 mov dword ptr [esi + 0xc], edi
00404a8b  75 e8                    jne 0x404a75
00404a8d  5f                       pop edi
00404a8e  5b                       pop ebx
00404a8f  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
00404a92  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404a95  89 91 17 01 00 00        mov dword ptr [ecx + 0x117], edx
00404a9b  8b 46 08                 mov eax, dword ptr [esi + 8]
00404a9e  89 46 0c                 mov dword ptr [esi + 0xc], eax
00404aa1  89 06                    mov dword ptr [esi], eax
00404aa3  89 46 04                 mov dword ptr [esi + 4], eax
00404aa6  33 c0                    xor eax, eax
00404aa8  89 46 14                 mov dword ptr [esi + 0x14], eax
00404aab  89 46 10                 mov dword ptr [esi + 0x10], eax
00404aae  5e                       pop esi
00404aaf  c3                       ret
