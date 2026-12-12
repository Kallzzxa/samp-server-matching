; FUN_0040f250 @ 0x0040f250, 141 bytes
0040f250  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040f253  85 c0                    test eax, eax
0040f255  75 0c                    jne 0x40f263
0040f257  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040f25b  c6 00 00                 mov byte ptr [eax], 0
0040f25e  33 c0                    xor eax, eax
0040f260  c2 08 00                 ret 8
0040f263  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040f266  53                       push ebx
0040f267  8b 19                    mov ebx, dword ptr [ecx]
0040f269  55                       push ebp
0040f26a  8d 68 ff                 lea ebp, [eax - 1]
0040f26d  99                       cdq
0040f26e  56                       push esi
0040f26f  2b c2                    sub eax, edx
0040f271  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0040f275  8b f0                    mov esi, eax
0040f277  57                       push edi
0040f278  d1 fe                    sar esi, 1
0040f27a  8d 0c b3                 lea ecx, [ebx + esi*4]
0040f27d  51                       push ecx
0040f27e  52                       push edx
0040f27f  33 ff                    xor edi, edi
0040f281  e8 7a ef ff ff           call 0x40e200
0040f286  83 c4 08                 add esp, 8
0040f289  85 c0                    test eax, eax
0040f28b  74 30                    je 0x40f2bd
0040f28d  7d 05                    jge 0x40f294
0040f28f  8d 6e ff                 lea ebp, [esi - 1]
0040f292  eb 03                    jmp 0x40f297
0040f294  8d 7e 01                 lea edi, [esi + 1]
0040f297  8b c5                    mov eax, ebp
0040f299  2b c7                    sub eax, edi
0040f29b  99                       cdq
0040f29c  2b c2                    sub eax, edx
0040f29e  8b f0                    mov esi, eax
0040f2a0  d1 fe                    sar esi, 1
0040f2a2  03 f7                    add esi, edi
0040f2a4  3b fd                    cmp edi, ebp
0040f2a6  7f 25                    jg 0x40f2cd
0040f2a8  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040f2ac  8d 04 b3                 lea eax, [ebx + esi*4]
0040f2af  50                       push eax
0040f2b0  51                       push ecx
0040f2b1  e8 4a ef ff ff           call 0x40e200
0040f2b6  83 c4 08                 add esp, 8
0040f2b9  85 c0                    test eax, eax
0040f2bb  75 d0                    jne 0x40f28d
0040f2bd  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040f2c1  5f                       pop edi
0040f2c2  8b c6                    mov eax, esi
0040f2c4  5e                       pop esi
0040f2c5  5d                       pop ebp
0040f2c6  c6 02 01                 mov byte ptr [edx], 1
0040f2c9  5b                       pop ebx
0040f2ca  c2 08 00                 ret 8
0040f2cd  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040f2d1  c6 00 00                 mov byte ptr [eax], 0
0040f2d4  8b c7                    mov eax, edi
0040f2d6  5f                       pop edi
0040f2d7  5e                       pop esi
0040f2d8  5d                       pop ebp
0040f2d9  5b                       pop ebx
0040f2da  c2 08 00                 ret 8
