; parse_cmdline @ 0x0042f3ef, 364 bytes
0042f3ef  55                       push ebp
0042f3f0  8b ec                    mov ebp, esp
0042f3f2  51                       push ecx
0042f3f3  53                       push ebx
0042f3f4  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0042f3f7  33 d2                    xor edx, edx
0042f3f9  39 55 08                 cmp dword ptr [ebp + 8], edx
0042f3fc  57                       push edi
0042f3fd  89 16                    mov dword ptr [esi], edx
0042f3ff  8b f9                    mov edi, ecx
0042f401  c7 03 01 00 00 00        mov dword ptr [ebx], 1
0042f407  74 09                    je 0x42f412
0042f409  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042f40c  83 45 08 04              add dword ptr [ebp + 8], 4
0042f410  89 39                    mov dword ptr [ecx], edi
0042f412  80 38 22                 cmp byte ptr [eax], 0x22
0042f415  75 0e                    jne 0x42f425
0042f417  33 c9                    xor ecx, ecx
0042f419  85 d2                    test edx, edx
0042f41b  0f 94 c1                 sete cl
0042f41e  40                       inc eax
0042f41f  8b d1                    mov edx, ecx
0042f421  b1 22                    mov cl, 0x22
0042f423  eb 2d                    jmp 0x42f452
0042f425  ff 06                    inc dword ptr [esi]
0042f427  85 ff                    test edi, edi
0042f429  74 05                    je 0x42f430
0042f42b  8a 08                    mov cl, byte ptr [eax]
0042f42d  88 0f                    mov byte ptr [edi], cl
0042f42f  47                       inc edi
0042f430  8a 08                    mov cl, byte ptr [eax]
0042f432  0f b6 d9                 movzx ebx, cl
0042f435  40                       inc eax
0042f436  f6 83 e1 71 47 00 04     test byte ptr [ebx + 0x4771e1], 4
0042f43d  74 0c                    je 0x42f44b
0042f43f  ff 06                    inc dword ptr [esi]
0042f441  85 ff                    test edi, edi
0042f443  74 05                    je 0x42f44a
0042f445  8a 18                    mov bl, byte ptr [eax]
0042f447  88 1f                    mov byte ptr [edi], bl
0042f449  47                       inc edi
0042f44a  40                       inc eax
0042f44b  84 c9                    test cl, cl
0042f44d  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0042f450  74 32                    je 0x42f484
0042f452  85 d2                    test edx, edx
0042f454  75 bc                    jne 0x42f412
0042f456  80 f9 20                 cmp cl, 0x20
0042f459  74 05                    je 0x42f460
0042f45b  80 f9 09                 cmp cl, 9
0042f45e  75 b2                    jne 0x42f412
0042f460  85 ff                    test edi, edi
0042f462  74 04                    je 0x42f468
0042f464  c6 47 ff 00              mov byte ptr [edi - 1], 0
0042f468  83 65 fc 00              and dword ptr [ebp - 4], 0
0042f46c  80 38 00                 cmp byte ptr [eax], 0
0042f46f  0f 84 d6 00 00 00        je 0x42f54b
0042f475  8a 08                    mov cl, byte ptr [eax]
0042f477  80 f9 20                 cmp cl, 0x20
0042f47a  74 05                    je 0x42f481
0042f47c  80 f9 09                 cmp cl, 9
0042f47f  75 06                    jne 0x42f487
0042f481  40                       inc eax
0042f482  eb f1                    jmp 0x42f475
0042f484  48                       dec eax
0042f485  eb e1                    jmp 0x42f468
0042f487  80 38 00                 cmp byte ptr [eax], 0
0042f48a  0f 84 bb 00 00 00        je 0x42f54b
0042f490  83 7d 08 00              cmp dword ptr [ebp + 8], 0
0042f494  74 09                    je 0x42f49f
0042f496  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042f499  83 45 08 04              add dword ptr [ebp + 8], 4
0042f49d  89 39                    mov dword ptr [ecx], edi
0042f49f  ff 03                    inc dword ptr [ebx]
0042f4a1  33 db                    xor ebx, ebx
0042f4a3  43                       inc ebx
0042f4a4  33 d2                    xor edx, edx
0042f4a6  eb 02                    jmp 0x42f4aa
0042f4a8  40                       inc eax
0042f4a9  42                       inc edx
0042f4aa  80 38 5c                 cmp byte ptr [eax], 0x5c
0042f4ad  74 f9                    je 0x42f4a8
0042f4af  80 38 22                 cmp byte ptr [eax], 0x22
0042f4b2  75 26                    jne 0x42f4da
0042f4b4  f6 c2 01                 test dl, 1
0042f4b7  75 1f                    jne 0x42f4d8
0042f4b9  83 7d fc 00              cmp dword ptr [ebp - 4], 0
0042f4bd  74 0c                    je 0x42f4cb
0042f4bf  8d 48 01                 lea ecx, [eax + 1]
0042f4c2  80 39 22                 cmp byte ptr [ecx], 0x22
0042f4c5  75 04                    jne 0x42f4cb
0042f4c7  8b c1                    mov eax, ecx
0042f4c9  eb 02                    jmp 0x42f4cd
0042f4cb  33 db                    xor ebx, ebx
0042f4cd  33 c9                    xor ecx, ecx
0042f4cf  39 4d fc                 cmp dword ptr [ebp - 4], ecx
0042f4d2  0f 94 c1                 sete cl
0042f4d5  89 4d fc                 mov dword ptr [ebp - 4], ecx
0042f4d8  d1 ea                    shr edx, 1
0042f4da  85 d2                    test edx, edx
0042f4dc  74 0d                    je 0x42f4eb
0042f4de  85 ff                    test edi, edi
0042f4e0  74 04                    je 0x42f4e6
0042f4e2  c6 07 5c                 mov byte ptr [edi], 0x5c
0042f4e5  47                       inc edi
0042f4e6  ff 06                    inc dword ptr [esi]
0042f4e8  4a                       dec edx
0042f4e9  75 f3                    jne 0x42f4de
0042f4eb  8a 08                    mov cl, byte ptr [eax]
0042f4ed  84 c9                    test cl, cl
0042f4ef  74 48                    je 0x42f539
0042f4f1  83 7d fc 00              cmp dword ptr [ebp - 4], 0
0042f4f5  75 0a                    jne 0x42f501
0042f4f7  80 f9 20                 cmp cl, 0x20
0042f4fa  74 3d                    je 0x42f539
0042f4fc  80 f9 09                 cmp cl, 9
0042f4ff  74 38                    je 0x42f539
0042f501  85 db                    test ebx, ebx
0042f503  74 2e                    je 0x42f533
0042f505  85 ff                    test edi, edi
0042f507  74 19                    je 0x42f522
0042f509  0f b6 d1                 movzx edx, cl
0042f50c  f6 82 e1 71 47 00 04     test byte ptr [edx + 0x4771e1], 4
0042f513  74 06                    je 0x42f51b
0042f515  88 0f                    mov byte ptr [edi], cl
0042f517  47                       inc edi
0042f518  40                       inc eax
0042f519  ff 06                    inc dword ptr [esi]
0042f51b  8a 08                    mov cl, byte ptr [eax]
0042f51d  88 0f                    mov byte ptr [edi], cl
0042f51f  47                       inc edi
0042f520  eb 0f                    jmp 0x42f531
0042f522  0f b6 c9                 movzx ecx, cl
0042f525  f6 81 e1 71 47 00 04     test byte ptr [ecx + 0x4771e1], 4
0042f52c  74 03                    je 0x42f531
0042f52e  40                       inc eax
0042f52f  ff 06                    inc dword ptr [esi]
0042f531  ff 06                    inc dword ptr [esi]
0042f533  40                       inc eax
0042f534  e9 68 ff ff ff           jmp 0x42f4a1
0042f539  85 ff                    test edi, edi
0042f53b  74 04                    je 0x42f541
0042f53d  c6 07 00                 mov byte ptr [edi], 0
0042f540  47                       inc edi
0042f541  ff 06                    inc dword ptr [esi]
0042f543  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0042f546  e9 21 ff ff ff           jmp 0x42f46c
0042f54b  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042f54e  85 c0                    test eax, eax
0042f550  74 03                    je 0x42f555
0042f552  83 20 00                 and dword ptr [eax], 0
0042f555  ff 03                    inc dword ptr [ebx]
0042f557  5f                       pop edi
0042f558  5b                       pop ebx
0042f559  c9                       leave
0042f55a  c3                       ret
