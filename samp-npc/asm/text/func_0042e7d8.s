; FUN_0042e7d8 @ 0x0042e7d8, 263 bytes
0042e7d8  8b 44 24 04              mov eax, dword ptr [esp + 4]
0042e7dc  53                       push ebx
0042e7dd  56                       push esi
0042e7de  8b 30                    mov esi, dword ptr [eax]
0042e7e0  57                       push edi
0042e7e1  33 db                    xor ebx, ebx
0042e7e3  e8 2b af ff ff           call 0x429713
0042e7e8  85 f6                    test esi, esi
0042e7ea  8b f8                    mov edi, eax
0042e7ec  7d 07                    jge 0x42e7f5
0042e7ee  33 c0                    xor eax, eax
0042e7f0  e9 e6 00 00 00           jmp 0x42e8db
0042e7f5  83 7f 44 00              cmp dword ptr [edi + 0x44], 0
0042e7f9  75 14                    jne 0x42e80f
0042e7fb  6a 24                    push 0x24
0042e7fd  e8 79 5d ff ff           call 0x42457b
0042e802  85 c0                    test eax, eax
0042e804  59                       pop ecx
0042e805  89 47 44                 mov dword ptr [edi + 0x44], eax
0042e808  b9 80 6f 47 00           mov ecx, 0x476f80
0042e80d  74 03                    je 0x42e812
0042e80f  8b 4f 44                 mov ecx, dword ptr [edi + 0x44]
0042e812  8b c6                    mov eax, esi
0042e814  99                       cdq
0042e815  bf 80 1f 86 07           mov edi, 0x7861f80
0042e81a  f7 ff                    idiv edi
0042e81c  8b d0                    mov edx, eax
0042e81e  69 d2 80 e0 79 f8        imul edx, edx, 0xf879e080
0042e824  03 f2                    add esi, edx
0042e826  8d 14 85 46 00 00 00     lea edx, [eax*4 + 0x46]
0042e82d  b8 80 33 e1 01           mov eax, 0x1e13380
0042e832  3b f0                    cmp esi, eax
0042e834  7c 1b                    jl 0x42e851
0042e836  2b f0                    sub esi, eax
0042e838  42                       inc edx
0042e839  3b f0                    cmp esi, eax
0042e83b  7c 14                    jl 0x42e851
0042e83d  2b f0                    sub esi, eax
0042e83f  b8 00 85 e2 01           mov eax, 0x1e28500
0042e844  42                       inc edx
0042e845  3b f0                    cmp esi, eax
0042e847  7c 05                    jl 0x42e84e
0042e849  42                       inc edx
0042e84a  2b f0                    sub esi, eax
0042e84c  eb 03                    jmp 0x42e851
0042e84e  33 db                    xor ebx, ebx
0042e850  43                       inc ebx
0042e851  8b c6                    mov eax, esi
0042e853  89 51 14                 mov dword ptr [ecx + 0x14], edx
0042e856  99                       cdq
0042e857  bf 80 51 01 00           mov edi, 0x15180
0042e85c  f7 ff                    idiv edi
0042e85e  bf 38 2f 44 00           mov edi, 0x442f38
0042e863  89 41 1c                 mov dword ptr [ecx + 0x1c], eax
0042e866  69 c0 80 ae fe ff        imul eax, eax, 0xfffeae80
0042e86c  03 f0                    add esi, eax
0042e86e  85 db                    test ebx, ebx
0042e870  75 05                    jne 0x42e877
0042e872  bf 6c 2f 44 00           mov edi, 0x442f6c
0042e877  8b 41 1c                 mov eax, dword ptr [ecx + 0x1c]
0042e87a  33 d2                    xor edx, edx
0042e87c  42                       inc edx
0042e87d  39 47 04                 cmp dword ptr [edi + 4], eax
0042e880  7d 08                    jge 0x42e88a
0042e882  8b d8                    mov ebx, eax
0042e884  42                       inc edx
0042e885  39 1c 97                 cmp dword ptr [edi + edx*4], ebx
0042e888  7c fa                    jl 0x42e884
0042e88a  4a                       dec edx
0042e88b  89 51 10                 mov dword ptr [ecx + 0x10], edx
0042e88e  2b 04 97                 sub eax, dword ptr [edi + edx*4]
0042e891  bf 80 51 01 00           mov edi, 0x15180
0042e896  89 41 0c                 mov dword ptr [ecx + 0xc], eax
0042e899  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0042e89d  8b 00                    mov eax, dword ptr [eax]
0042e89f  99                       cdq
0042e8a0  f7 ff                    idiv edi
0042e8a2  6a 07                    push 7
0042e8a4  5f                       pop edi
0042e8a5  6a 3c                    push 0x3c
0042e8a7  83 c0 04                 add eax, 4
0042e8aa  99                       cdq
0042e8ab  f7 ff                    idiv edi
0042e8ad  8b c6                    mov eax, esi
0042e8af  bf 10 0e 00 00           mov edi, 0xe10
0042e8b4  89 51 18                 mov dword ptr [ecx + 0x18], edx
0042e8b7  99                       cdq
0042e8b8  f7 ff                    idiv edi
0042e8ba  5f                       pop edi
0042e8bb  89 41 08                 mov dword ptr [ecx + 8], eax
0042e8be  69 c0 f0 f1 ff ff        imul eax, eax, 0xfffff1f0
0042e8c4  03 f0                    add esi, eax
0042e8c6  8b c6                    mov eax, esi
0042e8c8  99                       cdq
0042e8c9  f7 ff                    idiv edi
0042e8cb  89 41 04                 mov dword ptr [ecx + 4], eax
0042e8ce  6b c0 3c                 imul eax, eax, 0x3c
0042e8d1  2b f0                    sub esi, eax
0042e8d3  83 61 20 00              and dword ptr [ecx + 0x20], 0
0042e8d7  89 31                    mov dword ptr [ecx], esi
0042e8d9  8b c1                    mov eax, ecx
0042e8db  5f                       pop edi
0042e8dc  5e                       pop esi
0042e8dd  5b                       pop ebx
0042e8de  c3                       ret
