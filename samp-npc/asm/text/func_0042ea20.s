; __raise_exc @ 0x0042ea20, 677 bytes
0042ea20  55                       push ebp
0042ea21  8b ec                    mov ebp, esp
0042ea23  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042ea26  33 c0                    xor eax, eax
0042ea28  89 41 04                 mov dword ptr [ecx + 4], eax
0042ea2b  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042ea2e  89 41 08                 mov dword ptr [ecx + 8], eax
0042ea31  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042ea34  53                       push ebx
0042ea35  33 db                    xor ebx, ebx
0042ea37  89 41 0c                 mov dword ptr [ecx + 0xc], eax
0042ea3a  8a 4d 10                 mov cl, byte ptr [ebp + 0x10]
0042ea3d  56                       push esi
0042ea3e  43                       inc ebx
0042ea3f  f6 c1 10                 test cl, 0x10
0042ea42  57                       push edi
0042ea43  74 0d                    je 0x42ea52
0042ea45  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ea48  09 58 04                 or dword ptr [eax + 4], ebx
0042ea4b  c7 45 10 8f 00 00 c0     mov dword ptr [ebp + 0x10], 0xc000008f
0042ea52  f6 c1 02                 test cl, 2
0042ea55  74 0e                    je 0x42ea65
0042ea57  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ea5a  83 48 04 02              or dword ptr [eax + 4], 2
0042ea5e  c7 45 10 93 00 00 c0     mov dword ptr [ebp + 0x10], 0xc0000093
0042ea65  84 cb                    test bl, cl
0042ea67  74 0e                    je 0x42ea77
0042ea69  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ea6c  83 48 04 04              or dword ptr [eax + 4], 4
0042ea70  c7 45 10 91 00 00 c0     mov dword ptr [ebp + 0x10], 0xc0000091
0042ea77  f6 c1 04                 test cl, 4
0042ea7a  74 0e                    je 0x42ea8a
0042ea7c  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ea7f  83 48 04 08              or dword ptr [eax + 4], 8
0042ea83  c7 45 10 8e 00 00 c0     mov dword ptr [ebp + 0x10], 0xc000008e
0042ea8a  f6 c1 08                 test cl, 8
0042ea8d  74 0e                    je 0x42ea9d
0042ea8f  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ea92  83 48 04 10              or dword ptr [eax + 4], 0x10
0042ea96  c7 45 10 90 00 00 c0     mov dword ptr [ebp + 0x10], 0xc0000090
0042ea9d  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
0042eaa0  8b 0e                    mov ecx, dword ptr [esi]
0042eaa2  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eaa5  c1 e1 04                 shl ecx, 4
0042eaa8  f7 d1                    not ecx
0042eaaa  33 48 08                 xor ecx, dword ptr [eax + 8]
0042eaad  6a 02                    push 2
0042eaaf  83 e1 10                 and ecx, 0x10
0042eab2  31 48 08                 xor dword ptr [eax + 8], ecx
0042eab5  8b 0e                    mov ecx, dword ptr [esi]
0042eab7  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eaba  d1 e1                    shl ecx, 1
0042eabc  f7 d1                    not ecx
0042eabe  33 48 08                 xor ecx, dword ptr [eax + 8]
0042eac1  5f                       pop edi
0042eac2  83 e1 08                 and ecx, 8
0042eac5  31 48 08                 xor dword ptr [eax + 8], ecx
0042eac8  8b 0e                    mov ecx, dword ptr [esi]
0042eaca  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eacd  d1 e9                    shr ecx, 1
0042eacf  f7 d1                    not ecx
0042ead1  33 48 08                 xor ecx, dword ptr [eax + 8]
0042ead4  83 e1 04                 and ecx, 4
0042ead7  31 48 08                 xor dword ptr [eax + 8], ecx
0042eada  8b 0e                    mov ecx, dword ptr [esi]
0042eadc  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eadf  c1 e9 03                 shr ecx, 3
0042eae2  f7 d1                    not ecx
0042eae4  33 48 08                 xor ecx, dword ptr [eax + 8]
0042eae7  23 cf                    and ecx, edi
0042eae9  31 48 08                 xor dword ptr [eax + 8], ecx
0042eaec  8b 0e                    mov ecx, dword ptr [esi]
0042eaee  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eaf1  c1 e9 05                 shr ecx, 5
0042eaf4  f7 d1                    not ecx
0042eaf6  33 48 08                 xor ecx, dword ptr [eax + 8]
0042eaf9  23 cb                    and ecx, ebx
0042eafb  31 48 08                 xor dword ptr [eax + 8], ecx
0042eafe  e8 e4 05 00 00           call 0x42f0e7
0042eb03  84 c3                    test bl, al
0042eb05  74 07                    je 0x42eb0e
0042eb07  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042eb0a  83 49 0c 10              or dword ptr [ecx + 0xc], 0x10
0042eb0e  a8 04                    test al, 4
0042eb10  74 07                    je 0x42eb19
0042eb12  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042eb15  83 49 0c 08              or dword ptr [ecx + 0xc], 8
0042eb19  a8 08                    test al, 8
0042eb1b  74 07                    je 0x42eb24
0042eb1d  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042eb20  83 49 0c 04              or dword ptr [ecx + 0xc], 4
0042eb24  a8 10                    test al, 0x10
0042eb26  74 06                    je 0x42eb2e
0042eb28  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042eb2b  09 79 0c                 or dword ptr [ecx + 0xc], edi
0042eb2e  a8 20                    test al, 0x20
0042eb30  74 06                    je 0x42eb38
0042eb32  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eb35  09 58 0c                 or dword ptr [eax + 0xc], ebx
0042eb38  8b 06                    mov eax, dword ptr [esi]
0042eb3a  b9 00 0c 00 00           mov ecx, 0xc00
0042eb3f  23 c1                    and eax, ecx
0042eb41  74 34                    je 0x42eb77
0042eb43  3d 00 04 00 00           cmp eax, 0x400
0042eb48  74 1f                    je 0x42eb69
0042eb4a  3d 00 08 00 00           cmp eax, 0x800
0042eb4f  74 0c                    je 0x42eb5d
0042eb51  3b c1                    cmp eax, ecx
0042eb53  75 28                    jne 0x42eb7d
0042eb55  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eb58  83 08 03                 or dword ptr [eax], 3
0042eb5b  eb 20                    jmp 0x42eb7d
0042eb5d  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eb60  8b 08                    mov ecx, dword ptr [eax]
0042eb62  83 e1 fe                 and ecx, 0xfffffffe
0042eb65  0b cf                    or ecx, edi
0042eb67  eb 0a                    jmp 0x42eb73
0042eb69  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eb6c  8b 08                    mov ecx, dword ptr [eax]
0042eb6e  83 e1 fd                 and ecx, 0xfffffffd
0042eb71  0b cb                    or ecx, ebx
0042eb73  89 08                    mov dword ptr [eax], ecx
0042eb75  eb 06                    jmp 0x42eb7d
0042eb77  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eb7a  83 20 fc                 and dword ptr [eax], 0xfffffffc
0042eb7d  8b 06                    mov eax, dword ptr [esi]
0042eb7f  b9 00 03 00 00           mov ecx, 0x300
0042eb84  23 c1                    and eax, ecx
0042eb86  74 20                    je 0x42eba8
0042eb88  3d 00 02 00 00           cmp eax, 0x200
0042eb8d  74 0c                    je 0x42eb9b
0042eb8f  3b c1                    cmp eax, ecx
0042eb91  75 22                    jne 0x42ebb5
0042eb93  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eb96  83 20 e3                 and dword ptr [eax], 0xffffffe3
0042eb99  eb 1a                    jmp 0x42ebb5
0042eb9b  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042eb9e  8b 08                    mov ecx, dword ptr [eax]
0042eba0  83 e1 e7                 and ecx, 0xffffffe7
0042eba3  83 c9 04                 or ecx, 4
0042eba6  eb 0b                    jmp 0x42ebb3
0042eba8  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ebab  8b 08                    mov ecx, dword ptr [eax]
0042ebad  83 e1 eb                 and ecx, 0xffffffeb
0042ebb0  83 c9 08                 or ecx, 8
0042ebb3  89 08                    mov dword ptr [eax], ecx
0042ebb5  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ebb8  8b 4d 14                 mov ecx, dword ptr [ebp + 0x14]
0042ebbb  c1 e1 05                 shl ecx, 5
0042ebbe  33 08                    xor ecx, dword ptr [eax]
0042ebc0  81 e1 e0 ff 01 00        and ecx, 0x1ffe0
0042ebc6  31 08                    xor dword ptr [eax], ecx
0042ebc8  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ebcb  09 58 20                 or dword ptr [eax + 0x20], ebx
0042ebce  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ebd1  8b 48 20                 mov ecx, dword ptr [eax + 0x20]
0042ebd4  83 e1 e3                 and ecx, 0xffffffe3
0042ebd7  0b cf                    or ecx, edi
0042ebd9  89 48 20                 mov dword ptr [eax + 0x20], ecx
0042ebdc  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
0042ebdf  dd 00                    fld qword ptr [eax]
0042ebe1  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ebe4  dd 58 10                 fstp qword ptr [eax + 0x10]
0042ebe7  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ebea  09 58 60                 or dword ptr [eax + 0x60], ebx
0042ebed  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ebf0  8b 48 60                 mov ecx, dword ptr [eax + 0x60]
0042ebf3  83 e1 e3                 and ecx, 0xffffffe3
0042ebf6  0b cf                    or ecx, edi
0042ebf8  8b 7d 1c                 mov edi, dword ptr [ebp + 0x1c]
0042ebfb  89 48 60                 mov dword ptr [eax + 0x60], ecx
0042ebfe  dd 07                    fld qword ptr [edi]
0042ec00  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ec03  dd 58 50                 fstp qword ptr [eax + 0x50]
0042ec06  e8 e7 04 00 00           call 0x42f0f2
0042ec0b  8d 45 08                 lea eax, [ebp + 8]
0042ec0e  50                       push eax
0042ec0f  53                       push ebx
0042ec10  6a 00                    push 0
0042ec12  ff 75 10                 push dword ptr [ebp + 0x10]
0042ec15  ff 15 f0 50 43 00        call dword ptr [0x4350f0]
0042ec1b  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ec1e  f6 40 08 10              test byte ptr [eax + 8], 0x10
0042ec22  74 03                    je 0x42ec27
0042ec24  83 26 fe                 and dword ptr [esi], 0xfffffffe
0042ec27  f6 40 08 08              test byte ptr [eax + 8], 8
0042ec2b  74 03                    je 0x42ec30
0042ec2d  83 26 fb                 and dword ptr [esi], 0xfffffffb
0042ec30  f6 40 08 04              test byte ptr [eax + 8], 4
0042ec34  74 03                    je 0x42ec39
0042ec36  83 26 f7                 and dword ptr [esi], 0xfffffff7
0042ec39  f6 40 08 02              test byte ptr [eax + 8], 2
0042ec3d  74 03                    je 0x42ec42
0042ec3f  83 26 ef                 and dword ptr [esi], 0xffffffef
0042ec42  84 58 08                 test byte ptr [eax + 8], bl
0042ec45  74 03                    je 0x42ec4a
0042ec47  83 26 df                 and dword ptr [esi], 0xffffffdf
0042ec4a  8b 08                    mov ecx, dword ptr [eax]
0042ec4c  83 e1 03                 and ecx, 3
0042ec4f  83 e9 00                 sub ecx, 0
0042ec52  ba ff f3 ff ff           mov edx, 0xfffff3ff
0042ec57  74 31                    je 0x42ec8a
0042ec59  49                       dec ecx
0042ec5a  74 1c                    je 0x42ec78
0042ec5c  49                       dec ecx
0042ec5d  74 09                    je 0x42ec68
0042ec5f  49                       dec ecx
0042ec60  75 2a                    jne 0x42ec8c
0042ec62  80 4e 01 0c              or byte ptr [esi + 1], 0xc
0042ec66  eb 24                    jmp 0x42ec8c
0042ec68  8b 0e                    mov ecx, dword ptr [esi]
0042ec6a  81 e1 ff fb ff ff        and ecx, 0xfffffbff
0042ec70  81 c9 00 08 00 00        or ecx, 0x800
0042ec76  eb 0e                    jmp 0x42ec86
0042ec78  8b 0e                    mov ecx, dword ptr [esi]
0042ec7a  81 e1 ff f7 ff ff        and ecx, 0xfffff7ff
0042ec80  81 c9 00 04 00 00        or ecx, 0x400
0042ec86  89 0e                    mov dword ptr [esi], ecx
0042ec88  eb 02                    jmp 0x42ec8c
0042ec8a  21 16                    and dword ptr [esi], edx
0042ec8c  8b 08                    mov ecx, dword ptr [eax]
0042ec8e  c1 e9 02                 shr ecx, 2
0042ec91  83 e1 07                 and ecx, 7
0042ec94  83 e9 00                 sub ecx, 0
0042ec97  74 16                    je 0x42ecaf
0042ec99  49                       dec ecx
0042ec9a  74 07                    je 0x42eca3
0042ec9c  49                       dec ecx
0042ec9d  75 1c                    jne 0x42ecbb
0042ec9f  21 16                    and dword ptr [esi], edx
0042eca1  eb 18                    jmp 0x42ecbb
0042eca3  8b 0e                    mov ecx, dword ptr [esi]
0042eca5  23 ca                    and ecx, edx
0042eca7  81 c9 00 02 00 00        or ecx, 0x200
0042ecad  eb 0a                    jmp 0x42ecb9
0042ecaf  8b 0e                    mov ecx, dword ptr [esi]
0042ecb1  23 ca                    and ecx, edx
0042ecb3  81 c9 00 03 00 00        or ecx, 0x300
0042ecb9  89 0e                    mov dword ptr [esi], ecx
0042ecbb  dd 40 50                 fld qword ptr [eax + 0x50]
0042ecbe  dd 1f                    fstp qword ptr [edi]
0042ecc0  5f                       pop edi
0042ecc1  5e                       pop esi
0042ecc2  5b                       pop ebx
0042ecc3  5d                       pop ebp
0042ecc4  c3                       ret
