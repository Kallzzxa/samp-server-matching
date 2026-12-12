; FUN_0041e570 @ 0x0041e570, 91 bytes
0041e570  56                       push esi
0041e571  8b 74 24 08              mov esi, dword ptr [esp + 8]
0041e575  8d 4e 2c                 lea ecx, [esi + 0x2c]
0041e578  57                       push edi
0041e579  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0041e57d  33 c0                    xor eax, eax
0041e57f  8b d1                    mov edx, ecx
0041e581  39 3a                    cmp dword ptr [edx], edi
0041e583  74 0b                    je 0x41e590
0041e585  40                       inc eax
0041e586  83 c2 04                 add edx, 4
0041e589  83 f8 04                 cmp eax, 4
0041e58c  7c f3                    jl 0x41e581
0041e58e  eb 05                    jmp 0x41e595
0041e590  83 f8 04                 cmp eax, 4
0041e593  7c 25                    jl 0x41e5ba
0041e595  33 c0                    xor eax, eax
0041e597  83 39 00                 cmp dword ptr [ecx], 0
0041e59a  74 11                    je 0x41e5ad
0041e59c  40                       inc eax
0041e59d  83 c1 04                 add ecx, 4
0041e5a0  83 f8 04                 cmp eax, 4
0041e5a3  7c f2                    jl 0x41e597
0041e5a5  5f                       pop edi
0041e5a6  5e                       pop esi
0041e5a7  b8 14 00 00 00           mov eax, 0x14
0041e5ac  c3                       ret
0041e5ad  83 f8 04                 cmp eax, 4
0041e5b0  7c 08                    jl 0x41e5ba
0041e5b2  5f                       pop edi
0041e5b3  5e                       pop esi
0041e5b4  b8 14 00 00 00           mov eax, 0x14
0041e5b9  c3                       ret
0041e5ba  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041e5be  89 7c 86 2c              mov dword ptr [esi + eax*4 + 0x2c], edi
0041e5c2  5f                       pop edi
0041e5c3  89 4c 86 3c              mov dword ptr [esi + eax*4 + 0x3c], ecx
0041e5c7  5e                       pop esi
0041e5c8  33 c0                    xor eax, eax
0041e5ca  c3                       ret
