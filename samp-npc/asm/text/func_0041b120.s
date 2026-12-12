; FUN_0041b120 @ 0x0041b120, 219 bytes
0041b120  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0041b124  83 ec 20                 sub esp, 0x20
0041b127  53                       push ebx
0041b128  55                       push ebp
0041b129  56                       push esi
0041b12a  33 f6                    xor esi, esi
0041b12c  85 c0                    test eax, eax
0041b12e  57                       push edi
0041b12f  8b f8                    mov edi, eax
0041b131  7d 02                    jge 0x41b135
0041b133  f7 d8                    neg eax
0041b135  99                       cdq
0041b136  b9 0a 00 00 00           mov ecx, 0xa
0041b13b  f7 f9                    idiv ecx
0041b13d  80 c2 30                 add dl, 0x30
0041b140  88 54 34 10              mov byte ptr [esp + esi + 0x10], dl
0041b144  46                       inc esi
0041b145  85 c0                    test eax, eax
0041b147  75 ec                    jne 0x41b135
0041b149  85 ff                    test edi, edi
0041b14b  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
0041b14f  8b 0a                    mov ecx, dword ptr [edx]
0041b151  8b 54 24 44              mov edx, dword ptr [esp + 0x44]
0041b155  7d 10                    jge 0x41b167
0041b157  84 d2                    test dl, dl
0041b159  79 06                    jns 0x41b161
0041b15b  c6 01 2d                 mov byte ptr [ecx], 0x2d
0041b15e  41                       inc ecx
0041b15f  eb 06                    jmp 0x41b167
0041b161  c6 44 34 10 2d           mov byte ptr [esp + esi + 0x10], 0x2d
0041b166  46                       inc esi
0041b167  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
0041b16b  8b 7c 24 40              mov edi, dword ptr [esp + 0x40]
0041b16f  8b ea                    mov ebp, edx
0041b171  83 e5 04                 and ebp, 4
0041b174  75 27                    jne 0x41b19d
0041b176  3b f7                    cmp esi, edi
0041b178  7d 23                    jge 0x41b19d
0041b17a  8d 9b 00 00 00 00        lea ebx, [ebx]
0041b180  83 38 00                 cmp dword ptr [eax], 0
0041b183  74 18                    je 0x41b19d
0041b185  8b da                    mov ebx, edx
0041b187  c1 eb 03                 shr ebx, 3
0041b18a  80 e3 10                 and bl, 0x10
0041b18d  80 cb 20                 or bl, 0x20
0041b190  88 19                    mov byte ptr [ecx], bl
0041b192  8b 18                    mov ebx, dword ptr [eax]
0041b194  41                       inc ecx
0041b195  4f                       dec edi
0041b196  4b                       dec ebx
0041b197  3b f7                    cmp esi, edi
0041b199  89 18                    mov dword ptr [eax], ebx
0041b19b  7c e3                    jl 0x41b180
0041b19d  85 f6                    test esi, esi
0041b19f  74 18                    je 0x41b1b9
0041b1a1  8b 18                    mov ebx, dword ptr [eax]
0041b1a3  4e                       dec esi
0041b1a4  85 db                    test ebx, ebx
0041b1a6  74 11                    je 0x41b1b9
0041b1a8  8a 5c 34 10              mov bl, byte ptr [esp + esi + 0x10]
0041b1ac  88 19                    mov byte ptr [ecx], bl
0041b1ae  8b 18                    mov ebx, dword ptr [eax]
0041b1b0  41                       inc ecx
0041b1b1  4f                       dec edi
0041b1b2  4b                       dec ebx
0041b1b3  85 f6                    test esi, esi
0041b1b5  89 18                    mov dword ptr [eax], ebx
0041b1b7  75 e8                    jne 0x41b1a1
0041b1b9  85 ed                    test ebp, ebp
0041b1bb  74 22                    je 0x41b1df
0041b1bd  85 ff                    test edi, edi
0041b1bf  74 2c                    je 0x41b1ed
0041b1c1  8b 30                    mov esi, dword ptr [eax]
0041b1c3  4f                       dec edi
0041b1c4  85 f6                    test esi, esi
0041b1c6  74 25                    je 0x41b1ed
0041b1c8  8b da                    mov ebx, edx
0041b1ca  c1 eb 03                 shr ebx, 3
0041b1cd  80 e3 10                 and bl, 0x10
0041b1d0  80 cb 20                 or bl, 0x20
0041b1d3  88 19                    mov byte ptr [ecx], bl
0041b1d5  8b 18                    mov ebx, dword ptr [eax]
0041b1d7  41                       inc ecx
0041b1d8  4b                       dec ebx
0041b1d9  85 ff                    test edi, edi
0041b1db  89 18                    mov dword ptr [eax], ebx
0041b1dd  75 e2                    jne 0x41b1c1
0041b1df  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0041b1e3  5f                       pop edi
0041b1e4  5e                       pop esi
0041b1e5  5d                       pop ebp
0041b1e6  89 08                    mov dword ptr [eax], ecx
0041b1e8  5b                       pop ebx
0041b1e9  83 c4 20                 add esp, 0x20
0041b1ec  c3                       ret
0041b1ed  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
0041b1f1  5f                       pop edi
0041b1f2  5e                       pop esi
0041b1f3  5d                       pop ebp
0041b1f4  89 0a                    mov dword ptr [edx], ecx
0041b1f6  5b                       pop ebx
0041b1f7  83 c4 20                 add esp, 0x20
0041b1fa  c3                       ret
