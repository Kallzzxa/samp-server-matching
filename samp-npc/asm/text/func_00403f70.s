; FUN_00403f70 @ 0x00403f70, 213 bytes
00403f70  8b 81 34 03 00 00        mov eax, dword ptr [ecx + 0x334]
00403f76  85 c0                    test eax, eax
00403f78  0f 84 b9 00 00 00        je 0x404037
00403f7e  80 79 04 01              cmp byte ptr [ecx + 4], 1
00403f82  0f 84 af 00 00 00        je 0x404037
00403f88  53                       push ebx
00403f89  55                       push ebp
00403f8a  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00403f8e  56                       push esi
00403f8f  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
00403f93  85 f6                    test esi, esi
00403f95  57                       push edi
00403f96  74 6d                    je 0x404005
00403f98  33 db                    xor ebx, ebx
00403f9a  33 ff                    xor edi, edi
00403f9c  66 39 79 07              cmp word ptr [ecx + 7], di
00403fa0  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00403fa4  0f 86 80 00 00 00        jbe 0x40402a
00403faa  33 d2                    xor edx, edx
00403fac  8d 64 24 00              lea esp, [esp]
00403fb0  8b 81 34 03 00 00        mov eax, dword ptr [ecx + 0x334]
00403fb6  03 c2                    add eax, edx
00403fb8  80 38 00                 cmp byte ptr [eax], 0
00403fbb  74 2c                    je 0x403fe9
00403fbd  83 b8 62 0c 00 00 08     cmp dword ptr [eax + 0xc62], 8
00403fc4  75 23                    jne 0x403fe9
00403fc6  0f b7 5d 00              movzx ebx, word ptr [ebp]
00403fca  39 5c 24 18              cmp dword ptr [esp + 0x18], ebx
00403fce  7d 0d                    jge 0x403fdd
00403fd0  8b 58 01                 mov ebx, dword ptr [eax + 1]
00403fd3  89 1e                    mov dword ptr [esi], ebx
00403fd5  66 8b 40 05              mov ax, word ptr [eax + 5]
00403fd9  66 89 46 04              mov word ptr [esi + 4], ax
00403fdd  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00403fe1  43                       inc ebx
00403fe2  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00403fe6  83 c6 06                 add esi, 6
00403fe9  0f b7 41 07              movzx eax, word ptr [ecx + 7]
00403fed  47                       inc edi
00403fee  81 c2 69 0c 00 00        add edx, 0xc69
00403ff4  3b f8                    cmp edi, eax
00403ff6  7c b8                    jl 0x403fb0
00403ff8  5f                       pop edi
00403ff9  5e                       pop esi
00403ffa  66 89 5d 00              mov word ptr [ebp], bx
00403ffe  5d                       pop ebp
00403fff  5b                       pop ebx
00404000  32 c0                    xor al, al
00404002  c2 08 00                 ret 8
00404005  0f b7 49 07              movzx ecx, word ptr [ecx + 7]
00404009  33 db                    xor ebx, ebx
0040400b  85 c9                    test ecx, ecx
0040400d  7e 1b                    jle 0x40402a
0040400f  ba 08 00 00 00           mov edx, 8
00404014  80 38 00                 cmp byte ptr [eax], 0
00404017  74 09                    je 0x404022
00404019  39 90 62 0c 00 00        cmp dword ptr [eax + 0xc62], edx
0040401f  75 01                    jne 0x404022
00404021  43                       inc ebx
00404022  05 69 0c 00 00           add eax, 0xc69
00404027  49                       dec ecx
00404028  75 ea                    jne 0x404014
0040402a  5f                       pop edi
0040402b  5e                       pop esi
0040402c  66 89 5d 00              mov word ptr [ebp], bx
00404030  5d                       pop ebp
00404031  5b                       pop ebx
00404032  32 c0                    xor al, al
00404034  c2 08 00                 ret 8
00404037  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0040403b  66 c7 01 00 00           mov word ptr [ecx], 0
00404040  32 c0                    xor al, al
00404042  c2 08 00                 ret 8
