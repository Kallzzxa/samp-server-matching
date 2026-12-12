; FUN_0040df10 @ 0x0040df10, 214 bytes
0040df10  56                       push esi
0040df11  8b f1                    mov esi, ecx
0040df13  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040df16  85 c0                    test eax, eax
0040df18  75 36                    jne 0x40df50
0040df1a  68 80 00 00 00           push 0x80
0040df1f  e8 03 69 01 00           call 0x424827
0040df24  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040df28  89 06                    mov dword ptr [esi], eax
0040df2a  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
0040df31  c7 46 08 01 00 00 00     mov dword ptr [esi + 8], 1
0040df38  8b 11                    mov edx, dword ptr [ecx]
0040df3a  89 10                    mov dword ptr [eax], edx
0040df3c  8b 49 04                 mov ecx, dword ptr [ecx + 4]
0040df3f  83 c4 04                 add esp, 4
0040df42  89 48 04                 mov dword ptr [eax + 4], ecx
0040df45  c7 46 0c 10 00 00 00     mov dword ptr [esi + 0xc], 0x10
0040df4c  5e                       pop esi
0040df4d  c2 04 00                 ret 4
0040df50  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040df54  8b 56 08                 mov edx, dword ptr [esi + 8]
0040df57  8b 0e                    mov ecx, dword ptr [esi]
0040df59  57                       push edi
0040df5a  8b 38                    mov edi, dword ptr [eax]
0040df5c  89 3c d1                 mov dword ptr [ecx + edx*8], edi
0040df5f  8b 40 04                 mov eax, dword ptr [eax + 4]
0040df62  89 44 d1 04              mov dword ptr [ecx + edx*8 + 4], eax
0040df66  8b 7e 08                 mov edi, dword ptr [esi + 8]
0040df69  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040df6c  47                       inc edi
0040df6d  8b cf                    mov ecx, edi
0040df6f  3b c8                    cmp ecx, eax
0040df71  89 7e 08                 mov dword ptr [esi + 8], edi
0040df74  75 07                    jne 0x40df7d
0040df76  c7 46 08 00 00 00 00     mov dword ptr [esi + 8], 0
0040df7d  8b 4e 08                 mov ecx, dword ptr [esi + 8]
0040df80  3b 4e 04                 cmp ecx, dword ptr [esi + 4]
0040df83  75 5c                    jne 0x40dfe1
0040df85  c1 e0 04                 shl eax, 4
0040df88  50                       push eax
0040df89  e8 99 68 01 00           call 0x424827
0040df8e  8b f8                    mov edi, eax
0040df90  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040df93  83 c4 04                 add esp, 4
0040df96  33 c9                    xor ecx, ecx
0040df98  85 c0                    test eax, eax
0040df9a  76 26                    jbe 0x40dfc2
0040df9c  55                       push ebp
0040df9d  8d 49 00                 lea ecx, [ecx]
0040dfa0  8b 46 04                 mov eax, dword ptr [esi + 4]
0040dfa3  03 c1                    add eax, ecx
0040dfa5  33 d2                    xor edx, edx
0040dfa7  f7 76 0c                 div dword ptr [esi + 0xc]
0040dfaa  8b 06                    mov eax, dword ptr [esi]
0040dfac  41                       inc ecx
0040dfad  8b 2c d0                 mov ebp, dword ptr [eax + edx*8]
0040dfb0  89 6c cf f8              mov dword ptr [edi + ecx*8 - 8], ebp
0040dfb4  8b 54 d0 04              mov edx, dword ptr [eax + edx*8 + 4]
0040dfb8  89 54 cf fc              mov dword ptr [edi + ecx*8 - 4], edx
0040dfbc  3b 4e 0c                 cmp ecx, dword ptr [esi + 0xc]
0040dfbf  72 df                    jb 0x40dfa0
0040dfc1  5d                       pop ebp
0040dfc2  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040dfc5  8b 0e                    mov ecx, dword ptr [esi]
0040dfc7  89 46 08                 mov dword ptr [esi + 8], eax
0040dfca  03 c0                    add eax, eax
0040dfcc  51                       push ecx
0040dfcd  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
0040dfd4  89 46 0c                 mov dword ptr [esi + 0xc], eax
0040dfd7  e8 c2 68 01 00           call 0x42489e
0040dfdc  83 c4 04                 add esp, 4
0040dfdf  89 3e                    mov dword ptr [esi], edi
0040dfe1  5f                       pop edi
0040dfe2  5e                       pop esi
0040dfe3  c2 04 00                 ret 4
