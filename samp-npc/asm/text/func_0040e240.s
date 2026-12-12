; FUN_0040e240 @ 0x0040e240, 136 bytes
0040e240  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040e244  8b 48 01                 mov ecx, dword ptr [eax + 1]
0040e247  8b 54 24 04              mov edx, dword ptr [esp + 4]
0040e24b  49                       dec ecx
0040e24c  3b d1                    cmp edx, ecx
0040e24e  56                       push esi
0040e24f  8b f2                    mov esi, edx
0040e251  7d 21                    jge 0x40e274
0040e253  8d 4c 50 05              lea ecx, [eax + edx*2 + 5]
0040e257  57                       push edi
0040e258  eb 06                    jmp 0x40e260
0040e25a  8d 9b 00 00 00 00        lea ebx, [ebx]
0040e260  66 8b 79 02              mov di, word ptr [ecx + 2]
0040e264  66 89 39                 mov word ptr [ecx], di
0040e267  8b 78 01                 mov edi, dword ptr [eax + 1]
0040e26a  46                       inc esi
0040e26b  83 c1 02                 add ecx, 2
0040e26e  4f                       dec edi
0040e26f  3b f7                    cmp esi, edi
0040e271  7c ed                    jl 0x40e260
0040e273  5f                       pop edi
0040e274  80 38 00                 cmp byte ptr [eax], 0
0040e277  8b 48 01                 mov ecx, dword ptr [eax + 1]
0040e27a  74 21                    je 0x40e29d
0040e27c  49                       dec ecx
0040e27d  3b d1                    cmp edx, ecx
0040e27f  7d 40                    jge 0x40e2c1
0040e281  8d 4c 90 45              lea ecx, [eax + edx*4 + 0x45]
0040e285  8b 71 04                 mov esi, dword ptr [ecx + 4]
0040e288  89 31                    mov dword ptr [ecx], esi
0040e28a  8b 70 01                 mov esi, dword ptr [eax + 1]
0040e28d  42                       inc edx
0040e28e  83 c1 04                 add ecx, 4
0040e291  4e                       dec esi
0040e292  3b d6                    cmp edx, esi
0040e294  7c ef                    jl 0x40e285
0040e296  ff 48 01                 dec dword ptr [eax + 1]
0040e299  5e                       pop esi
0040e29a  c2 08 00                 ret 8
0040e29d  49                       dec ecx
0040e29e  3b d1                    cmp edx, ecx
0040e2a0  7d 1f                    jge 0x40e2c1
0040e2a2  8d 8c 90 d1 00 00 00     lea ecx, [eax + edx*4 + 0xd1]
0040e2a9  8d a4 24 00 00 00 00     lea esp, [esp]
0040e2b0  8b 71 04                 mov esi, dword ptr [ecx + 4]
0040e2b3  89 31                    mov dword ptr [ecx], esi
0040e2b5  8b 70 01                 mov esi, dword ptr [eax + 1]
0040e2b8  42                       inc edx
0040e2b9  83 c1 04                 add ecx, 4
0040e2bc  4e                       dec esi
0040e2bd  3b d6                    cmp edx, esi
0040e2bf  7c ef                    jl 0x40e2b0
0040e2c1  ff 48 01                 dec dword ptr [eax + 1]
0040e2c4  5e                       pop esi
0040e2c5  c2 08 00                 ret 8
