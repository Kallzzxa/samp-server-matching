; FUN_0041b9a0 @ 0x0041b9a0, 67 bytes
0041b9a0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041b9a4  8b 08                    mov ecx, dword ptr [eax]
0041b9a6  8b 41 10                 mov eax, dword ptr [ecx + 0x10]
0041b9a9  8b 54 24 08              mov edx, dword ptr [esp + 8]
0041b9ad  03 c1                    add eax, ecx
0041b9af  03 c2                    add eax, edx
0041b9b1  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0041b9b5  85 d2                    test edx, edx
0041b9b7  57                       push edi
0041b9b8  8b f8                    mov edi, eax
0041b9ba  74 1a                    je 0x41b9d6
0041b9bc  56                       push esi
0041b9bd  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
0041b9c1  8a 0e                    mov cl, byte ptr [esi]
0041b9c3  4a                       dec edx
0041b9c4  84 c9                    test cl, cl
0041b9c6  74 0d                    je 0x41b9d5
0041b9c8  0f be c9                 movsx ecx, cl
0041b9cb  89 08                    mov dword ptr [eax], ecx
0041b9cd  83 c0 04                 add eax, 4
0041b9d0  46                       inc esi
0041b9d1  85 d2                    test edx, edx
0041b9d3  75 ec                    jne 0x41b9c1
0041b9d5  5e                       pop esi
0041b9d6  c7 00 00 00 00 00        mov dword ptr [eax], 0
0041b9dc  2b c7                    sub eax, edi
0041b9de  c1 f8 02                 sar eax, 2
0041b9e1  5f                       pop edi
0041b9e2  c3                       ret
