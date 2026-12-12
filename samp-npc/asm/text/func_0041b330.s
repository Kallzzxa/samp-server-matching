; FUN_0041b330 @ 0x0041b330, 133 bytes
0041b330  53                       push ebx
0041b331  8b 5c 24 08              mov ebx, dword ptr [esp + 8]
0041b335  8b 0b                    mov ecx, dword ptr [ebx]
0041b337  56                       push esi
0041b338  57                       push edi
0041b339  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
0041b33d  33 c0                    xor eax, eax
0041b33f  85 ff                    test edi, edi
0041b341  75 57                    jne 0x41b39a
0041b343  bf 74 1d 44 00           mov edi, 0x441d74
0041b348  8b 14 87                 mov edx, dword ptr [edi + eax*4]
0041b34b  40                       inc eax
0041b34c  85 d2                    test edx, edx
0041b34e  75 f8                    jne 0x41b348
0041b350  48                       dec eax
0041b351  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0041b355  8b 32                    mov esi, dword ptr [edx]
0041b357  3b c6                    cmp eax, esi
0041b359  7e 02                    jle 0x41b35d
0041b35b  8b c6                    mov eax, esi
0041b35d  2b f0                    sub esi, eax
0041b35f  89 32                    mov dword ptr [edx], esi
0041b361  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0041b365  2b f0                    sub esi, eax
0041b367  85 c0                    test eax, eax
0041b369  74 11                    je 0x41b37c
0041b36b  55                       push ebp
0041b36c  8b e8                    mov ebp, eax
0041b36e  8b ff                    mov edi, edi
0041b370  8a 07                    mov al, byte ptr [edi]
0041b372  88 01                    mov byte ptr [ecx], al
0041b374  41                       inc ecx
0041b375  83 c7 04                 add edi, 4
0041b378  4d                       dec ebp
0041b379  75 f5                    jne 0x41b370
0041b37b  5d                       pop ebp
0041b37c  85 f6                    test esi, esi
0041b37e  7e 14                    jle 0x41b394
0041b380  8b 02                    mov eax, dword ptr [edx]
0041b382  4e                       dec esi
0041b383  85 c0                    test eax, eax
0041b385  74 0d                    je 0x41b394
0041b387  c6 01 20                 mov byte ptr [ecx], 0x20
0041b38a  8b 3a                    mov edi, dword ptr [edx]
0041b38c  41                       inc ecx
0041b38d  4f                       dec edi
0041b38e  85 f6                    test esi, esi
0041b390  89 3a                    mov dword ptr [edx], edi
0041b392  7f ec                    jg 0x41b380
0041b394  5f                       pop edi
0041b395  5e                       pop esi
0041b396  89 0b                    mov dword ptr [ebx], ecx
0041b398  5b                       pop ebx
0041b399  c3                       ret
0041b39a  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
0041b39e  85 d2                    test edx, edx
0041b3a0  7c a6                    jl 0x41b348
0041b3a2  33 c0                    xor eax, eax
0041b3a4  85 d2                    test edx, edx
0041b3a6  7e a9                    jle 0x41b351
0041b3a8  83 3c 87 00              cmp dword ptr [edi + eax*4], 0
0041b3ac  74 a3                    je 0x41b351
0041b3ae  40                       inc eax
0041b3af  3b c2                    cmp eax, edx
0041b3b1  7c f5                    jl 0x41b3a8
0041b3b3  eb 9c                    jmp 0x41b351
