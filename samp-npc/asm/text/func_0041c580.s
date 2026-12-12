; FUN_0041c580 @ 0x0041c580, 87 bytes
0041c580  8b 01                    mov eax, dword ptr [ecx]
0041c582  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041c585  84 d2                    test dl, dl
0041c587  75 4d                    jne 0x41c5d6
0041c589  8b 50 08                 mov edx, dword ptr [eax + 8]
0041c58c  53                       push ebx
0041c58d  8a 5a 15                 mov bl, byte ptr [edx + 0x15]
0041c590  84 db                    test bl, bl
0041c592  75 1b                    jne 0x41c5af
0041c594  8b 02                    mov eax, dword ptr [edx]
0041c596  8a 58 15                 mov bl, byte ptr [eax + 0x15]
0041c599  84 db                    test bl, bl
0041c59b  75 0e                    jne 0x41c5ab
0041c59d  8d 49 00                 lea ecx, [ecx]
0041c5a0  8b d0                    mov edx, eax
0041c5a2  8b 02                    mov eax, dword ptr [edx]
0041c5a4  8a 58 15                 mov bl, byte ptr [eax + 0x15]
0041c5a7  84 db                    test bl, bl
0041c5a9  74 f5                    je 0x41c5a0
0041c5ab  89 11                    mov dword ptr [ecx], edx
0041c5ad  5b                       pop ebx
0041c5ae  c3                       ret
0041c5af  8b 40 04                 mov eax, dword ptr [eax + 4]
0041c5b2  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041c5b5  84 d2                    test dl, dl
0041c5b7  75 1a                    jne 0x41c5d3
0041c5b9  8d a4 24 00 00 00 00     lea esp, [esp]
0041c5c0  8b 11                    mov edx, dword ptr [ecx]
0041c5c2  3b 50 08                 cmp edx, dword ptr [eax + 8]
0041c5c5  75 0c                    jne 0x41c5d3
0041c5c7  89 01                    mov dword ptr [ecx], eax
0041c5c9  8b 40 04                 mov eax, dword ptr [eax + 4]
0041c5cc  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041c5cf  84 d2                    test dl, dl
0041c5d1  74 ed                    je 0x41c5c0
0041c5d3  89 01                    mov dword ptr [ecx], eax
0041c5d5  5b                       pop ebx
0041c5d6  c3                       ret
