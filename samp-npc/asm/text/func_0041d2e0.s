; FUN_0041d2e0 @ 0x0041d2e0, 183 bytes
0041d2e0  53                       push ebx
0041d2e1  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
0041d2e5  56                       push esi
0041d2e6  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
0041d2ea  57                       push edi
0041d2eb  8b f9                    mov edi, ecx
0041d2ed  8b 47 04                 mov eax, dword ptr [edi + 4]
0041d2f0  3b 30                    cmp esi, dword ptr [eax]
0041d2f2  75 38                    jne 0x41d32c
0041d2f4  3b d8                    cmp ebx, eax
0041d2f6  75 34                    jne 0x41d32c
0041d2f8  8b 40 04                 mov eax, dword ptr [eax + 4]
0041d2fb  50                       push eax
0041d2fc  8b cf                    mov ecx, edi
0041d2fe  e8 9d f3 ff ff           call 0x41c6a0
0041d303  8b 47 04                 mov eax, dword ptr [edi + 4]
0041d306  89 40 04                 mov dword ptr [eax + 4], eax
0041d309  8b 47 04                 mov eax, dword ptr [edi + 4]
0041d30c  c7 47 08 00 00 00 00     mov dword ptr [edi + 8], 0
0041d313  89 00                    mov dword ptr [eax], eax
0041d315  8b 47 04                 mov eax, dword ptr [edi + 4]
0041d318  89 40 08                 mov dword ptr [eax + 8], eax
0041d31b  8b 4f 04                 mov ecx, dword ptr [edi + 4]
0041d31e  8b 11                    mov edx, dword ptr [ecx]
0041d320  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041d324  5f                       pop edi
0041d325  5e                       pop esi
0041d326  89 10                    mov dword ptr [eax], edx
0041d328  5b                       pop ebx
0041d329  c2 0c 00                 ret 0xc
0041d32c  3b f3                    cmp esi, ebx
0041d32e  74 5b                    je 0x41d38b
0041d330  8a 46 15                 mov al, byte ptr [esi + 0x15]
0041d333  84 c0                    test al, al
0041d335  8b ce                    mov ecx, esi
0041d337  75 41                    jne 0x41d37a
0041d339  8b 46 08                 mov eax, dword ptr [esi + 8]
0041d33c  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041d33f  84 d2                    test dl, dl
0041d341  75 1a                    jne 0x41d35d
0041d343  8b f0                    mov esi, eax
0041d345  8b 06                    mov eax, dword ptr [esi]
0041d347  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041d34a  84 d2                    test dl, dl
0041d34c  75 2c                    jne 0x41d37a
0041d34e  8b ff                    mov edi, edi
0041d350  8b f0                    mov esi, eax
0041d352  8b 06                    mov eax, dword ptr [esi]
0041d354  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041d357  84 d2                    test dl, dl
0041d359  74 f5                    je 0x41d350
0041d35b  eb 1d                    jmp 0x41d37a
0041d35d  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d360  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041d363  84 d2                    test dl, dl
0041d365  75 11                    jne 0x41d378
0041d367  3b 70 08                 cmp esi, dword ptr [eax + 8]
0041d36a  75 0c                    jne 0x41d378
0041d36c  8b f0                    mov esi, eax
0041d36e  8b 40 04                 mov eax, dword ptr [eax + 4]
0041d371  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041d374  84 d2                    test dl, dl
0041d376  74 ef                    je 0x41d367
0041d378  8b f0                    mov esi, eax
0041d37a  51                       push ecx
0041d37b  8d 44 24 18              lea eax, [esp + 0x18]
0041d37f  50                       push eax
0041d380  8b cf                    mov ecx, edi
0041d382  e8 79 fc ff ff           call 0x41d000
0041d387  3b f3                    cmp esi, ebx
0041d389  75 a5                    jne 0x41d330
0041d38b  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041d38f  5f                       pop edi
0041d390  89 30                    mov dword ptr [eax], esi
0041d392  5e                       pop esi
0041d393  5b                       pop ebx
0041d394  c2 0c 00                 ret 0xc
