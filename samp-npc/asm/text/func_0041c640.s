; FUN_0041c640 @ 0x0041c640, 85 bytes
0041c640  8b 54 24 04              mov edx, dword ptr [esp + 4]
0041c644  8b 42 08                 mov eax, dword ptr [edx + 8]
0041c647  53                       push ebx
0041c648  56                       push esi
0041c649  8b 30                    mov esi, dword ptr [eax]
0041c64b  89 72 08                 mov dword ptr [edx + 8], esi
0041c64e  8b 30                    mov esi, dword ptr [eax]
0041c650  8a 5e 15                 mov bl, byte ptr [esi + 0x15]
0041c653  84 db                    test bl, bl
0041c655  75 03                    jne 0x41c65a
0041c657  89 56 04                 mov dword ptr [esi + 4], edx
0041c65a  8b 72 04                 mov esi, dword ptr [edx + 4]
0041c65d  89 70 04                 mov dword ptr [eax + 4], esi
0041c660  8b 49 04                 mov ecx, dword ptr [ecx + 4]
0041c663  3b 51 04                 cmp edx, dword ptr [ecx + 4]
0041c666  75 0d                    jne 0x41c675
0041c668  89 41 04                 mov dword ptr [ecx + 4], eax
0041c66b  5e                       pop esi
0041c66c  89 10                    mov dword ptr [eax], edx
0041c66e  89 42 04                 mov dword ptr [edx + 4], eax
0041c671  5b                       pop ebx
0041c672  c2 04 00                 ret 4
0041c675  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0041c678  3b 11                    cmp edx, dword ptr [ecx]
0041c67a  75 0c                    jne 0x41c688
0041c67c  89 01                    mov dword ptr [ecx], eax
0041c67e  5e                       pop esi
0041c67f  89 10                    mov dword ptr [eax], edx
0041c681  89 42 04                 mov dword ptr [edx + 4], eax
0041c684  5b                       pop ebx
0041c685  c2 04 00                 ret 4
0041c688  89 41 08                 mov dword ptr [ecx + 8], eax
0041c68b  5e                       pop esi
0041c68c  89 10                    mov dword ptr [eax], edx
0041c68e  89 42 04                 mov dword ptr [edx + 4], eax
0041c691  5b                       pop ebx
0041c692  c2 04 00                 ret 4
