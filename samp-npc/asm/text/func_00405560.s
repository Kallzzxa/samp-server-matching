; FUN_00405560 @ 0x00405560, 136 bytes
00405560  8b 54 24 04              mov edx, dword ptr [esp + 4]
00405564  53                       push ebx
00405565  8b 5c 24 0c              mov ebx, dword ptr [esp + 0xc]
00405569  8b cb                    mov ecx, ebx
0040556b  c1 e9 05                 shr ecx, 5
0040556e  56                       push esi
0040556f  83 e3 1f                 and ebx, 0x1f
00405572  85 c9                    test ecx, ecx
00405574  57                       push edi
00405575  74 22                    je 0x405599
00405577  b8 03 00 00 00           mov eax, 3
0040557c  2b c1                    sub eax, ecx
0040557e  78 13                    js 0x405593
00405580  8d 34 08                 lea esi, [eax + ecx]
00405583  8d 34 b2                 lea esi, [edx + esi*4]
00405586  8b 3c 82                 mov edi, dword ptr [edx + eax*4]
00405589  89 3e                    mov dword ptr [esi], edi
0040558b  48                       dec eax
0040558c  83 ee 04                 sub esi, 4
0040558f  85 c0                    test eax, eax
00405591  7d f3                    jge 0x405586
00405593  33 c0                    xor eax, eax
00405595  8b fa                    mov edi, edx
00405597  f3 ab                    rep stosd dword ptr es:[edi], eax
00405599  85 db                    test ebx, ebx
0040559b  74 47                    je 0x4055e4
0040559d  8b 02                    mov eax, dword ptr [edx]
0040559f  8b 7a 04                 mov edi, dword ptr [edx + 4]
004055a2  8b f0                    mov esi, eax
004055a4  8b cb                    mov ecx, ebx
004055a6  d3 e6                    shl esi, cl
004055a8  55                       push ebp
004055a9  8b ef                    mov ebp, edi
004055ab  89 32                    mov dword ptr [edx], esi
004055ad  be 20 00 00 00           mov esi, 0x20
004055b2  2b f3                    sub esi, ebx
004055b4  8b ce                    mov ecx, esi
004055b6  d3 e8                    shr eax, cl
004055b8  8b cb                    mov ecx, ebx
004055ba  d3 e5                    shl ebp, cl
004055bc  8b ce                    mov ecx, esi
004055be  d3 ef                    shr edi, cl
004055c0  8b cb                    mov ecx, ebx
004055c2  0b e8                    or ebp, eax
004055c4  8b 42 08                 mov eax, dword ptr [edx + 8]
004055c7  89 6a 04                 mov dword ptr [edx + 4], ebp
004055ca  8b e8                    mov ebp, eax
004055cc  d3 e5                    shl ebp, cl
004055ce  8b ce                    mov ecx, esi
004055d0  8b 72 0c                 mov esi, dword ptr [edx + 0xc]
004055d3  d3 e8                    shr eax, cl
004055d5  8b cb                    mov ecx, ebx
004055d7  d3 e6                    shl esi, cl
004055d9  0b ef                    or ebp, edi
004055db  89 6a 08                 mov dword ptr [edx + 8], ebp
004055de  5d                       pop ebp
004055df  0b f0                    or esi, eax
004055e1  89 72 0c                 mov dword ptr [edx + 0xc], esi
004055e4  5f                       pop edi
004055e5  5e                       pop esi
004055e6  5b                       pop ebx
004055e7  c3                       ret
