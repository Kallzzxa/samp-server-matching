; cvtdate @ 0x0042e40f, 440 bytes
0042e40f  55                       push ebp
0042e410  8b ec                    mov ebp, esp
0042e412  51                       push ecx
0042e413  51                       push ecx
0042e414  53                       push ebx
0042e415  56                       push esi
0042e416  57                       push edi
0042e417  8b 7d 10                 mov edi, dword ptr [ebp + 0x10]
0042e41a  8b f0                    mov esi, eax
0042e41c  8b c7                    mov eax, edi
0042e41e  6a 04                    push 4
0042e420  99                       cdq
0042e421  5b                       pop ebx
0042e422  f7 fb                    idiv ebx
0042e424  83 7d 0c 01              cmp dword ptr [ebp + 0xc], 1
0042e428  0f 85 e9 00 00 00        jne 0x42e517
0042e42e  85 d2                    test edx, edx
0042e430  89 55 f8                 mov dword ptr [ebp - 8], edx
0042e433  75 0c                    jne 0x42e441
0042e435  8b c7                    mov eax, edi
0042e437  6a 64                    push 0x64
0042e439  99                       cdq
0042e43a  5b                       pop ebx
0042e43b  f7 fb                    idiv ebx
0042e43d  85 d2                    test edx, edx
0042e43f  75 1f                    jne 0x42e460
0042e441  8d 87 6c 07 00 00        lea eax, [edi + 0x76c]
0042e447  99                       cdq
0042e448  bb 90 01 00 00           mov ebx, 0x190
0042e44d  f7 fb                    idiv ebx
0042e44f  85 d2                    test edx, edx
0042e451  74 0d                    je 0x42e460
0042e453  8b c6                    mov eax, esi
0042e455  c1 e0 02                 shl eax, 2
0042e458  8b b0 68 2f 44 00        mov esi, dword ptr [eax + 0x442f68]
0042e45e  eb 0b                    jmp 0x42e46b
0042e460  8b c6                    mov eax, esi
0042e462  c1 e0 02                 shl eax, 2
0042e465  8b b0 34 2f 44 00        mov esi, dword ptr [eax + 0x442f34]
0042e46b  89 45 0c                 mov dword ptr [ebp + 0xc], eax
0042e46e  8d 87 2b 01 00 00        lea eax, [edi + 0x12b]
0042e474  99                       cdq
0042e475  8d 5f ff                 lea ebx, [edi - 1]
0042e478  bf 90 01 00 00           mov edi, 0x190
0042e47d  f7 ff                    idiv edi
0042e47f  6a 64                    push 0x64
0042e481  5f                       pop edi
0042e482  46                       inc esi
0042e483  6a 04                    push 4
0042e485  89 45 fc                 mov dword ptr [ebp - 4], eax
0042e488  8b c3                    mov eax, ebx
0042e48a  99                       cdq
0042e48b  f7 ff                    idiv edi
0042e48d  8b 55 fc                 mov edx, dword ptr [ebp - 4]
0042e490  5f                       pop edi
0042e491  6a 07                    push 7
0042e493  2b d0                    sub edx, eax
0042e495  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042e498  48                       dec eax
0042e499  8b da                    mov ebx, edx
0042e49b  99                       cdq
0042e49c  f7 ff                    idiv edi
0042e49e  8b 7d 10                 mov edi, dword ptr [ebp + 0x10]
0042e4a1  8b d7                    mov edx, edi
0042e4a3  69 d2 6d 01 00 00        imul edx, edx, 0x16d
0042e4a9  03 c6                    add eax, esi
0042e4ab  03 c3                    add eax, ebx
0042e4ad  8d 84 02 25 9c ff ff     lea eax, [edx + eax - 0x63db]
0042e4b4  99                       cdq
0042e4b5  5b                       pop ebx
0042e4b6  f7 fb                    idiv ebx
0042e4b8  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
0042e4bb  6b c0 07                 imul eax, eax, 7
0042e4be  2b c2                    sub eax, edx
0042e4c0  03 45 18                 add eax, dword ptr [ebp + 0x18]
0042e4c3  3b 55 18                 cmp edx, dword ptr [ebp + 0x18]
0042e4c6  7f 06                    jg 0x42e4ce
0042e4c8  8d 74 06 f9              lea esi, [esi + eax - 7]
0042e4cc  eb 02                    jmp 0x42e4d0
0042e4ce  03 f0                    add esi, eax
0042e4d0  83 7d 14 05              cmp dword ptr [ebp + 0x14], 5
0042e4d4  75 76                    jne 0x42e54c
0042e4d6  83 7d f8 00              cmp dword ptr [ebp - 8], 0
0042e4da  75 0c                    jne 0x42e4e8
0042e4dc  8b c7                    mov eax, edi
0042e4de  6a 64                    push 0x64
0042e4e0  99                       cdq
0042e4e1  5b                       pop ebx
0042e4e2  f7 fb                    idiv ebx
0042e4e4  85 d2                    test edx, edx
0042e4e6  75 1d                    jne 0x42e505
0042e4e8  8d 87 6c 07 00 00        lea eax, [edi + 0x76c]
0042e4ee  99                       cdq
0042e4ef  bb 90 01 00 00           mov ebx, 0x190
0042e4f4  f7 fb                    idiv ebx
0042e4f6  85 d2                    test edx, edx
0042e4f8  74 0b                    je 0x42e505
0042e4fa  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042e4fd  8b 80 6c 2f 44 00        mov eax, dword ptr [eax + 0x442f6c]
0042e503  eb 09                    jmp 0x42e50e
0042e505  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042e508  8b 80 38 2f 44 00        mov eax, dword ptr [eax + 0x442f38]
0042e50e  3b f0                    cmp esi, eax
0042e510  7e 3a                    jle 0x42e54c
0042e512  83 ee 07                 sub esi, 7
0042e515  eb 35                    jmp 0x42e54c
0042e517  85 d2                    test edx, edx
0042e519  75 0c                    jne 0x42e527
0042e51b  8b c7                    mov eax, edi
0042e51d  6a 64                    push 0x64
0042e51f  99                       cdq
0042e520  5b                       pop ebx
0042e521  f7 fb                    idiv ebx
0042e523  85 d2                    test edx, edx
0042e525  75 1b                    jne 0x42e542
0042e527  8d 87 6c 07 00 00        lea eax, [edi + 0x76c]
0042e52d  99                       cdq
0042e52e  bb 90 01 00 00           mov ebx, 0x190
0042e533  f7 fb                    idiv ebx
0042e535  85 d2                    test edx, edx
0042e537  74 09                    je 0x42e542
0042e539  8b 34 b5 68 2f 44 00     mov esi, dword ptr [esi*4 + 0x442f68]
0042e540  eb 07                    jmp 0x42e549
0042e542  8b 34 b5 34 2f 44 00     mov esi, dword ptr [esi*4 + 0x442f34]
0042e549  03 75 1c                 add esi, dword ptr [ebp + 0x1c]
0042e54c  6b c9 3c                 imul ecx, ecx, 0x3c
0042e54f  03 4d 20                 add ecx, dword ptr [ebp + 0x20]
0042e552  6b c9 3c                 imul ecx, ecx, 0x3c
0042e555  83 7d 08 01              cmp dword ptr [ebp + 8], 1
0042e559  75 20                    jne 0x42e57b
0042e55b  03 4d 24                 add ecx, dword ptr [ebp + 0x24]
0042e55e  89 35 4c 2b 44 00        mov dword ptr [0x442b4c], esi
0042e564  69 c9 e8 03 00 00        imul ecx, ecx, 0x3e8
0042e56a  03 4d 28                 add ecx, dword ptr [ebp + 0x28]
0042e56d  89 3d 48 2b 44 00        mov dword ptr [0x442b48], edi
0042e573  89 0d 50 2b 44 00        mov dword ptr [0x442b50], ecx
0042e579  eb 47                    jmp 0x42e5c2
0042e57b  03 0d b8 2a 44 00        add ecx, dword ptr [0x442ab8]
0042e581  89 35 58 2b 44 00        mov dword ptr [0x442b58], esi
0042e587  03 4d 24                 add ecx, dword ptr [ebp + 0x24]
0042e58a  69 c9 e8 03 00 00        imul ecx, ecx, 0x3e8
0042e590  03 4d 28                 add ecx, dword ptr [ebp + 0x28]
0042e593  89 0d 5c 2b 44 00        mov dword ptr [0x442b5c], ecx
0042e599  79 09                    jns 0x42e5a4
0042e59b  81 c1 00 5c 26 05        add ecx, 0x5265c00
0042e5a1  4e                       dec esi
0042e5a2  eb 0c                    jmp 0x42e5b0
0042e5a4  b8 00 5c 26 05           mov eax, 0x5265c00
0042e5a9  3b c8                    cmp ecx, eax
0042e5ab  7c 0f                    jl 0x42e5bc
0042e5ad  2b c8                    sub ecx, eax
0042e5af  46                       inc esi
0042e5b0  89 0d 5c 2b 44 00        mov dword ptr [0x442b5c], ecx
0042e5b6  89 35 58 2b 44 00        mov dword ptr [0x442b58], esi
0042e5bc  89 3d 54 2b 44 00        mov dword ptr [0x442b54], edi
0042e5c2  5f                       pop edi
0042e5c3  5e                       pop esi
0042e5c4  5b                       pop ebx
0042e5c5  c9                       leave
0042e5c6  c3                       ret
