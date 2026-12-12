; FUN_0041c5e0 @ 0x0041c5e0, 93 bytes
0041c5e0  8b 01                    mov eax, dword ptr [ecx]
0041c5e2  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041c5e5  84 d2                    test dl, dl
0041c5e7  74 06                    je 0x41c5ef
0041c5e9  8b 40 08                 mov eax, dword ptr [eax + 8]
0041c5ec  89 01                    mov dword ptr [ecx], eax
0041c5ee  c3                       ret
0041c5ef  8b 10                    mov edx, dword ptr [eax]
0041c5f1  53                       push ebx
0041c5f2  8a 5a 15                 mov bl, byte ptr [edx + 0x15]
0041c5f5  84 db                    test bl, bl
0041c5f7  75 1a                    jne 0x41c613
0041c5f9  8b 42 08                 mov eax, dword ptr [edx + 8]
0041c5fc  8a 58 15                 mov bl, byte ptr [eax + 0x15]
0041c5ff  84 db                    test bl, bl
0041c601  75 0c                    jne 0x41c60f
0041c603  8b d0                    mov edx, eax
0041c605  8b 42 08                 mov eax, dword ptr [edx + 8]
0041c608  8a 58 15                 mov bl, byte ptr [eax + 0x15]
0041c60b  84 db                    test bl, bl
0041c60d  74 f4                    je 0x41c603
0041c60f  89 11                    mov dword ptr [ecx], edx
0041c611  5b                       pop ebx
0041c612  c3                       ret
0041c613  8b 40 04                 mov eax, dword ptr [eax + 4]
0041c616  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041c619  84 d2                    test dl, dl
0041c61b  75 1e                    jne 0x41c63b
0041c61d  8d 49 00                 lea ecx, [ecx]
0041c620  8b 11                    mov edx, dword ptr [ecx]
0041c622  3b 10                    cmp edx, dword ptr [eax]
0041c624  75 0c                    jne 0x41c632
0041c626  89 01                    mov dword ptr [ecx], eax
0041c628  8b 40 04                 mov eax, dword ptr [eax + 4]
0041c62b  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041c62e  84 d2                    test dl, dl
0041c630  74 ee                    je 0x41c620
0041c632  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041c635  84 d2                    test dl, dl
0041c637  75 02                    jne 0x41c63b
0041c639  89 01                    mov dword ptr [ecx], eax
0041c63b  5b                       pop ebx
0041c63c  c3                       ret
