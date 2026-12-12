; __RoundMan @ 0x004310ca, 114 bytes
004310ca  55                       push ebp
004310cb  8b ec                    mov ebp, esp
004310cd  51                       push ecx
004310ce  83 65 fc 00              and dword ptr [ebp - 4], 0
004310d2  53                       push ebx
004310d3  56                       push esi
004310d4  57                       push edi
004310d5  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
004310d8  4f                       dec edi
004310d9  6a 20                    push 0x20
004310db  8d 47 01                 lea eax, [edi + 1]
004310de  59                       pop ecx
004310df  99                       cdq
004310e0  f7 f9                    idiv ecx
004310e2  6a 1f                    push 0x1f
004310e4  5e                       pop esi
004310e5  2b f2                    sub esi, edx
004310e7  33 d2                    xor edx, edx
004310e9  42                       inc edx
004310ea  8b ce                    mov ecx, esi
004310ec  d3 e2                    shl edx, cl
004310ee  8b d8                    mov ebx, eax
004310f0  8b 45 08                 mov eax, dword ptr [ebp + 8]
004310f3  85 14 98                 test dword ptr [eax + ebx*4], edx
004310f6  74 21                    je 0x431119
004310f8  8d 4f 01                 lea ecx, [edi + 1]
004310fb  51                       push ecx
004310fc  50                       push eax
004310fd  e8 49 ff ff ff           call 0x43104b
00431102  85 c0                    test eax, eax
00431104  59                       pop ecx
00431105  59                       pop ecx
00431106  75 0e                    jne 0x431116
00431108  57                       push edi
00431109  ff 75 08                 push dword ptr [ebp + 8]
0043110c  e8 6c ff ff ff           call 0x43107d
00431111  59                       pop ecx
00431112  59                       pop ecx
00431113  89 45 fc                 mov dword ptr [ebp - 4], eax
00431116  8b 45 08                 mov eax, dword ptr [ebp + 8]
00431119  83 ca ff                 or edx, 0xffffffff
0043111c  8b ce                    mov ecx, esi
0043111e  d3 e2                    shl edx, cl
00431120  6a 03                    push 3
00431122  59                       pop ecx
00431123  21 14 98                 and dword ptr [eax + ebx*4], edx
00431126  43                       inc ebx
00431127  3b d9                    cmp ebx, ecx
00431129  7d 09                    jge 0x431134
0043112b  8d 3c 98                 lea edi, [eax + ebx*4]
0043112e  2b cb                    sub ecx, ebx
00431130  33 c0                    xor eax, eax
00431132  f3 ab                    rep stosd dword ptr es:[edi], eax
00431134  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00431137  5f                       pop edi
00431138  5e                       pop esi
00431139  5b                       pop ebx
0043113a  c9                       leave
0043113b  c3                       ret
