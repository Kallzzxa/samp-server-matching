; FUN_0041c520 @ 0x0041c520, 89 bytes
0041c520  8b 54 24 04              mov edx, dword ptr [esp + 4]
0041c524  8b 02                    mov eax, dword ptr [edx]
0041c526  53                       push ebx
0041c527  56                       push esi
0041c528  8b 70 08                 mov esi, dword ptr [eax + 8]
0041c52b  89 32                    mov dword ptr [edx], esi
0041c52d  8b 70 08                 mov esi, dword ptr [eax + 8]
0041c530  8a 5e 15                 mov bl, byte ptr [esi + 0x15]
0041c533  84 db                    test bl, bl
0041c535  75 03                    jne 0x41c53a
0041c537  89 56 04                 mov dword ptr [esi + 4], edx
0041c53a  8b 72 04                 mov esi, dword ptr [edx + 4]
0041c53d  89 70 04                 mov dword ptr [eax + 4], esi
0041c540  8b 49 04                 mov ecx, dword ptr [ecx + 4]
0041c543  3b 51 04                 cmp edx, dword ptr [ecx + 4]
0041c546  75 0e                    jne 0x41c556
0041c548  89 41 04                 mov dword ptr [ecx + 4], eax
0041c54b  5e                       pop esi
0041c54c  89 50 08                 mov dword ptr [eax + 8], edx
0041c54f  89 42 04                 mov dword ptr [edx + 4], eax
0041c552  5b                       pop ebx
0041c553  c2 04 00                 ret 4
0041c556  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0041c559  3b 51 08                 cmp edx, dword ptr [ecx + 8]
0041c55c  75 0e                    jne 0x41c56c
0041c55e  89 41 08                 mov dword ptr [ecx + 8], eax
0041c561  5e                       pop esi
0041c562  89 50 08                 mov dword ptr [eax + 8], edx
0041c565  89 42 04                 mov dword ptr [edx + 4], eax
0041c568  5b                       pop ebx
0041c569  c2 04 00                 ret 4
0041c56c  89 01                    mov dword ptr [ecx], eax
0041c56e  5e                       pop esi
0041c56f  89 50 08                 mov dword ptr [eax + 8], edx
0041c572  89 42 04                 mov dword ptr [edx + 4], eax
0041c575  5b                       pop ebx
0041c576  c2 04 00                 ret 4
