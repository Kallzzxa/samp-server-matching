; FUN_004010f0 @ 0x004010f0, 127 bytes
004010f0  53                       push ebx
004010f1  8b d9                    mov ebx, ecx
004010f3  8a 4c 24 10              mov cl, byte ptr [esp + 0x10]
004010f7  56                       push esi
004010f8  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
004010fc  33 d2                    xor edx, edx
004010fe  3a ca                    cmp cl, dl
00401100  8d 04 f5 00 00 00 00     lea eax, [esi*8]
00401107  89 03                    mov dword ptr [ebx], eax
00401109  89 53 08                 mov dword ptr [ebx + 8], edx
0040110c  88 4b 10                 mov byte ptr [ebx + 0x10], cl
0040110f  89 43 04                 mov dword ptr [ebx + 4], eax
00401112  74 4d                    je 0x401161
00401114  3b f2                    cmp esi, edx
00401116  76 3f                    jbe 0x401157
00401118  81 fe 00 01 00 00        cmp esi, 0x100
0040111e  73 0c                    jae 0x40112c
00401120  8d 43 11                 lea eax, [ebx + 0x11]
00401123  c7 43 04 00 08 00 00     mov dword ptr [ebx + 4], 0x800
0040112a  eb 09                    jmp 0x401135
0040112c  56                       push esi
0040112d  e8 49 34 02 00           call 0x42457b
00401132  83 c4 04                 add esp, 4
00401135  8b ce                    mov ecx, esi
00401137  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
0040113b  57                       push edi
0040113c  8b d1                    mov edx, ecx
0040113e  c1 e9 02                 shr ecx, 2
00401141  89 43 0c                 mov dword ptr [ebx + 0xc], eax
00401144  8b f8                    mov edi, eax
00401146  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401148  8b ca                    mov ecx, edx
0040114a  83 e1 03                 and ecx, 3
0040114d  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040114f  5f                       pop edi
00401150  5e                       pop esi
00401151  8b c3                    mov eax, ebx
00401153  5b                       pop ebx
00401154  c2 0c 00                 ret 0xc
00401157  5e                       pop esi
00401158  89 53 0c                 mov dword ptr [ebx + 0xc], edx
0040115b  8b c3                    mov eax, ebx
0040115d  5b                       pop ebx
0040115e  c2 0c 00                 ret 0xc
00401161  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00401165  89 43 0c                 mov dword ptr [ebx + 0xc], eax
00401168  5e                       pop esi
00401169  8b c3                    mov eax, ebx
0040116b  5b                       pop ebx
0040116c  c2 0c 00                 ret 0xc
