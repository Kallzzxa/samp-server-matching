; _strncpy @ 0x00425280, 292 bytes
00425280  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00425284  57                       push edi
00425285  85 c9                    test ecx, ecx
00425287  0f 84 92 00 00 00        je 0x42531f
0042528d  56                       push esi
0042528e  53                       push ebx
0042528f  8b d9                    mov ebx, ecx
00425291  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00425295  f7 c6 03 00 00 00        test esi, 3
0042529b  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0042529f  75 0b                    jne 0x4252ac
004252a1  c1 e9 02                 shr ecx, 2
004252a4  0f 85 85 00 00 00        jne 0x42532f
004252aa  eb 27                    jmp 0x4252d3
004252ac  8a 06                    mov al, byte ptr [esi]
004252ae  83 c6 01                 add esi, 1
004252b1  88 07                    mov byte ptr [edi], al
004252b3  83 c7 01                 add edi, 1
004252b6  83 e9 01                 sub ecx, 1
004252b9  74 2b                    je 0x4252e6
004252bb  84 c0                    test al, al
004252bd  74 2f                    je 0x4252ee
004252bf  f7 c6 03 00 00 00        test esi, 3
004252c5  75 e5                    jne 0x4252ac
004252c7  8b d9                    mov ebx, ecx
004252c9  c1 e9 02                 shr ecx, 2
004252cc  75 61                    jne 0x42532f
004252ce  83 e3 03                 and ebx, 3
004252d1  74 13                    je 0x4252e6
004252d3  8a 06                    mov al, byte ptr [esi]
004252d5  83 c6 01                 add esi, 1
004252d8  88 07                    mov byte ptr [edi], al
004252da  83 c7 01                 add edi, 1
004252dd  84 c0                    test al, al
004252df  74 37                    je 0x425318
004252e1  83 eb 01                 sub ebx, 1
004252e4  75 ed                    jne 0x4252d3
004252e6  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
004252ea  5b                       pop ebx
004252eb  5e                       pop esi
004252ec  5f                       pop edi
004252ed  c3                       ret
004252ee  f7 c7 03 00 00 00        test edi, 3
004252f4  74 16                    je 0x42530c
004252f6  88 07                    mov byte ptr [edi], al
004252f8  83 c7 01                 add edi, 1
004252fb  83 e9 01                 sub ecx, 1
004252fe  0f 84 98 00 00 00        je 0x42539c
00425304  f7 c7 03 00 00 00        test edi, 3
0042530a  75 ea                    jne 0x4252f6
0042530c  8b d9                    mov ebx, ecx
0042530e  c1 e9 02                 shr ecx, 2
00425311  75 74                    jne 0x425387
00425313  88 07                    mov byte ptr [edi], al
00425315  83 c7 01                 add edi, 1
00425318  83 eb 01                 sub ebx, 1
0042531b  75 f6                    jne 0x425313
0042531d  5b                       pop ebx
0042531e  5e                       pop esi
0042531f  8b 44 24 08              mov eax, dword ptr [esp + 8]
00425323  5f                       pop edi
00425324  c3                       ret
00425325  89 17                    mov dword ptr [edi], edx
00425327  83 c7 04                 add edi, 4
0042532a  83 e9 01                 sub ecx, 1
0042532d  74 9f                    je 0x4252ce
0042532f  ba ff fe fe 7e           mov edx, 0x7efefeff
00425334  8b 06                    mov eax, dword ptr [esi]
00425336  03 d0                    add edx, eax
00425338  83 f0 ff                 xor eax, 0xffffffff
0042533b  33 c2                    xor eax, edx
0042533d  8b 16                    mov edx, dword ptr [esi]
0042533f  83 c6 04                 add esi, 4
00425342  a9 00 01 01 81           test eax, 0x81010100
00425347  74 dc                    je 0x425325
00425349  84 d2                    test dl, dl
0042534b  74 2c                    je 0x425379
0042534d  84 f6                    test dh, dh
0042534f  74 1e                    je 0x42536f
00425351  f7 c2 00 00 ff 00        test edx, 0xff0000
00425357  74 0c                    je 0x425365
00425359  f7 c2 00 00 00 ff        test edx, 0xff000000
0042535f  75 c4                    jne 0x425325
00425361  89 17                    mov dword ptr [edi], edx
00425363  eb 18                    jmp 0x42537d
00425365  81 e2 ff ff 00 00        and edx, 0xffff
0042536b  89 17                    mov dword ptr [edi], edx
0042536d  eb 0e                    jmp 0x42537d
0042536f  81 e2 ff 00 00 00        and edx, 0xff
00425375  89 17                    mov dword ptr [edi], edx
00425377  eb 04                    jmp 0x42537d
00425379  33 d2                    xor edx, edx
0042537b  89 17                    mov dword ptr [edi], edx
0042537d  83 c7 04                 add edi, 4
00425380  33 c0                    xor eax, eax
00425382  83 e9 01                 sub ecx, 1
00425385  74 0c                    je 0x425393
00425387  33 c0                    xor eax, eax
00425389  89 07                    mov dword ptr [edi], eax
0042538b  83 c7 04                 add edi, 4
0042538e  83 e9 01                 sub ecx, 1
00425391  75 f6                    jne 0x425389
00425393  83 e3 03                 and ebx, 3
00425396  0f 85 77 ff ff ff        jne 0x425313
0042539c  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
004253a0  5b                       pop ebx
004253a1  5e                       pop esi
004253a2  5f                       pop edi
004253a3  c3                       ret
