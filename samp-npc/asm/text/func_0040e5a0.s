; FUN_0040e5a0 @ 0x0040e5a0, 189 bytes
0040e5a0  56                       push esi
0040e5a1  8b f1                    mov esi, ecx
0040e5a3  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040e5a6  85 c0                    test eax, eax
0040e5a8  75 2d                    jne 0x40e5d7
0040e5aa  6a 40                    push 0x40
0040e5ac  e8 76 62 01 00           call 0x424827
0040e5b1  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040e5b5  89 06                    mov dword ptr [esi], eax
0040e5b7  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
0040e5be  c7 46 08 01 00 00 00     mov dword ptr [esi + 8], 1
0040e5c5  8b 11                    mov edx, dword ptr [ecx]
0040e5c7  83 c4 04                 add esp, 4
0040e5ca  89 10                    mov dword ptr [eax], edx
0040e5cc  c7 46 0c 10 00 00 00     mov dword ptr [esi + 0xc], 0x10
0040e5d3  5e                       pop esi
0040e5d4  c2 04 00                 ret 4
0040e5d7  8b 46 08                 mov eax, dword ptr [esi + 8]
0040e5da  8b 54 24 08              mov edx, dword ptr [esp + 8]
0040e5de  8b 0e                    mov ecx, dword ptr [esi]
0040e5e0  8b 12                    mov edx, dword ptr [edx]
0040e5e2  89 14 81                 mov dword ptr [ecx + eax*4], edx
0040e5e5  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040e5e8  57                       push edi
0040e5e9  8b 7e 08                 mov edi, dword ptr [esi + 8]
0040e5ec  47                       inc edi
0040e5ed  8b cf                    mov ecx, edi
0040e5ef  3b c8                    cmp ecx, eax
0040e5f1  89 7e 08                 mov dword ptr [esi + 8], edi
0040e5f4  75 07                    jne 0x40e5fd
0040e5f6  c7 46 08 00 00 00 00     mov dword ptr [esi + 8], 0
0040e5fd  8b 4e 08                 mov ecx, dword ptr [esi + 8]
0040e600  3b 4e 04                 cmp ecx, dword ptr [esi + 4]
0040e603  75 53                    jne 0x40e658
0040e605  8d 14 c5 00 00 00 00     lea edx, [eax*8]
0040e60c  52                       push edx
0040e60d  e8 15 62 01 00           call 0x424827
0040e612  8b f8                    mov edi, eax
0040e614  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040e617  83 c4 04                 add esp, 4
0040e61a  33 c9                    xor ecx, ecx
0040e61c  85 c0                    test eax, eax
0040e61e  76 19                    jbe 0x40e639
0040e620  8b 46 04                 mov eax, dword ptr [esi + 4]
0040e623  03 c1                    add eax, ecx
0040e625  33 d2                    xor edx, edx
0040e627  f7 76 0c                 div dword ptr [esi + 0xc]
0040e62a  8b 06                    mov eax, dword ptr [esi]
0040e62c  41                       inc ecx
0040e62d  8b 14 90                 mov edx, dword ptr [eax + edx*4]
0040e630  89 54 8f fc              mov dword ptr [edi + ecx*4 - 4], edx
0040e634  3b 4e 0c                 cmp ecx, dword ptr [esi + 0xc]
0040e637  72 e7                    jb 0x40e620
0040e639  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040e63c  8b 0e                    mov ecx, dword ptr [esi]
0040e63e  89 46 08                 mov dword ptr [esi + 8], eax
0040e641  03 c0                    add eax, eax
0040e643  51                       push ecx
0040e644  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
0040e64b  89 46 0c                 mov dword ptr [esi + 0xc], eax
0040e64e  e8 4b 62 01 00           call 0x42489e
0040e653  83 c4 04                 add esp, 4
0040e656  89 3e                    mov dword ptr [esi], edi
0040e658  5f                       pop edi
0040e659  5e                       pop esi
0040e65a  c2 04 00                 ret 4
