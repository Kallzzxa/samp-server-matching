; FUN_0040e700 @ 0x0040e700, 119 bytes
0040e700  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040e704  8b 48 01                 mov ecx, dword ptr [eax + 1]
0040e707  33 d2                    xor edx, edx
0040e709  49                       dec ecx
0040e70a  85 c9                    test ecx, ecx
0040e70c  56                       push esi
0040e70d  7e 16                    jle 0x40e725
0040e70f  8d 48 05                 lea ecx, [eax + 5]
0040e712  66 8b 71 02              mov si, word ptr [ecx + 2]
0040e716  66 89 31                 mov word ptr [ecx], si
0040e719  8b 70 01                 mov esi, dword ptr [eax + 1]
0040e71c  42                       inc edx
0040e71d  83 c1 02                 add ecx, 2
0040e720  4e                       dec esi
0040e721  3b d6                    cmp edx, esi
0040e723  7c ed                    jl 0x40e712
0040e725  8a 08                    mov cl, byte ptr [eax]
0040e727  33 d2                    xor edx, edx
0040e729  84 c9                    test cl, cl
0040e72b  8b 48 01                 mov ecx, dword ptr [eax + 1]
0040e72e  74 21                    je 0x40e751
0040e730  85 c9                    test ecx, ecx
0040e732  7e 3c                    jle 0x40e770
0040e734  8d 48 45                 lea ecx, [eax + 0x45]
0040e737  8b 71 04                 mov esi, dword ptr [ecx + 4]
0040e73a  89 31                    mov dword ptr [ecx], esi
0040e73c  8b 70 01                 mov esi, dword ptr [eax + 1]
0040e73f  42                       inc edx
0040e740  83 c1 04                 add ecx, 4
0040e743  3b d6                    cmp edx, esi
0040e745  7c f0                    jl 0x40e737
0040e747  8b ce                    mov ecx, esi
0040e749  49                       dec ecx
0040e74a  89 48 01                 mov dword ptr [eax + 1], ecx
0040e74d  5e                       pop esi
0040e74e  c2 04 00                 ret 4
0040e751  85 c9                    test ecx, ecx
0040e753  7e 1b                    jle 0x40e770
0040e755  8d 88 cd 00 00 00        lea ecx, [eax + 0xcd]
0040e75b  eb 03                    jmp 0x40e760
0040e75d  8d 49 00                 lea ecx, [ecx]
0040e760  8b 71 04                 mov esi, dword ptr [ecx + 4]
0040e763  89 31                    mov dword ptr [ecx], esi
0040e765  8b 70 01                 mov esi, dword ptr [eax + 1]
0040e768  42                       inc edx
0040e769  83 c1 04                 add ecx, 4
0040e76c  3b d6                    cmp edx, esi
0040e76e  7c f0                    jl 0x40e760
0040e770  ff 48 01                 dec dword ptr [eax + 1]
0040e773  5e                       pop esi
0040e774  c2 04 00                 ret 4
