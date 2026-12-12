; FUN_00401160 @ 0x00401160, 139 bytes
00401160  8b 54 24 04              mov edx, dword ptr [esp + 4]
00401164  53                       push ebx
00401165  56                       push esi
00401166  8b c2                    mov eax, edx
00401168  57                       push edi
00401169  8b d9                    mov ebx, ecx
0040116b  8d 70 01                 lea esi, [eax + 1]
0040116e  8b ff                    mov edi, edi
00401170  8a 08                    mov cl, byte ptr [eax]
00401172  40                       inc eax
00401173  84 c9                    test cl, cl
00401175  75 f9                    jne 0x401170
00401177  52                       push edx
00401178  2b c6                    sub eax, esi
0040117a  8d bb 0a 46 00 00        lea edi, [ebx + 0x460a]
00401180  57                       push edi
00401181  8b f0                    mov esi, eax
00401183  e8 98 07 00 00           call 0x401920
00401188  83 c4 08                 add esp, 8
0040118b  85 c0                    test eax, eax
0040118d  74 32                    je 0x4011c1
0040118f  8d 74 30 01              lea esi, [eax + esi + 1]
00401193  6a 0a                    push 0xa
00401195  56                       push esi
00401196  e8 f5 08 00 00           call 0x401a90
0040119b  83 c4 08                 add esp, 8
0040119e  85 c0                    test eax, eax
004011a0  75 15                    jne 0x4011b7
004011a2  8b c7                    mov eax, edi
004011a4  8d 50 01                 lea edx, [eax + 1]
004011a7  8a 08                    mov cl, byte ptr [eax]
004011a9  40                       inc eax
004011aa  84 c9                    test cl, cl
004011ac  75 f9                    jne 0x4011a7
004011ae  2b c2                    sub eax, edx
004011b0  8d 84 18 0a 46 00 00     lea eax, [eax + ebx + 0x460a]
004011b7  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
004011bb  2b c6                    sub eax, esi
004011bd  3b c8                    cmp ecx, eax
004011bf  7d 08                    jge 0x4011c9
004011c1  5f                       pop edi
004011c2  5e                       pop esi
004011c3  32 c0                    xor al, al
004011c5  5b                       pop ebx
004011c6  c2 0c 00                 ret 0xc
004011c9  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004011cd  8b c8                    mov ecx, eax
004011cf  8b d9                    mov ebx, ecx
004011d1  c1 e9 02                 shr ecx, 2
004011d4  8b fa                    mov edi, edx
004011d6  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004011d8  8b cb                    mov ecx, ebx
004011da  83 e1 03                 and ecx, 3
004011dd  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004011df  5f                       pop edi
004011e0  5e                       pop esi
004011e1  c6 04 10 00              mov byte ptr [eax + edx], 0
004011e5  b0 01                    mov al, 1
004011e7  5b                       pop ebx
004011e8  c2 0c 00                 ret 0xc
