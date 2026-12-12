; __ShrMan @ 0x00431170, 123 bytes
00431170  55                       push ebp
00431171  8b ec                    mov ebp, esp
00431173  83 ec 0c                 sub esp, 0xc
00431176  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00431179  53                       push ebx
0043117a  56                       push esi
0043117b  57                       push edi
0043117c  6a 20                    push 0x20
0043117e  5e                       pop esi
0043117f  99                       cdq
00431180  8b ce                    mov ecx, esi
00431182  f7 f9                    idiv ecx
00431184  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
00431187  83 cf ff                 or edi, 0xffffffff
0043118a  89 75 0c                 mov dword ptr [ebp + 0xc], esi
0043118d  8b ca                    mov ecx, edx
0043118f  d3 e7                    shl edi, cl
00431191  89 45 f8                 mov dword ptr [ebp - 8], eax
00431194  33 c0                    xor eax, eax
00431196  29 55 0c                 sub dword ptr [ebp + 0xc], edx
00431199  f7 d7                    not edi
0043119b  89 45 fc                 mov dword ptr [ebp - 4], eax
0043119e  8b 34 83                 mov esi, dword ptr [ebx + eax*4]
004311a1  8b ce                    mov ecx, esi
004311a3  23 cf                    and ecx, edi
004311a5  89 4d f4                 mov dword ptr [ebp - 0xc], ecx
004311a8  8b ca                    mov ecx, edx
004311aa  d3 ee                    shr esi, cl
004311ac  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
004311af  0b 75 fc                 or esi, dword ptr [ebp - 4]
004311b2  89 34 83                 mov dword ptr [ebx + eax*4], esi
004311b5  8b 75 f4                 mov esi, dword ptr [ebp - 0xc]
004311b8  d3 e6                    shl esi, cl
004311ba  40                       inc eax
004311bb  83 f8 03                 cmp eax, 3
004311be  89 75 fc                 mov dword ptr [ebp - 4], esi
004311c1  7c db                    jl 0x43119e
004311c3  6a 02                    push 2
004311c5  58                       pop eax
004311c6  8b c8                    mov ecx, eax
004311c8  2b 4d f8                 sub ecx, dword ptr [ebp - 8]
004311cb  8d 0c 8b                 lea ecx, [ebx + ecx*4]
004311ce  3b 45 f8                 cmp eax, dword ptr [ebp - 8]
004311d1  7c 07                    jl 0x4311da
004311d3  8b 11                    mov edx, dword ptr [ecx]
004311d5  89 14 83                 mov dword ptr [ebx + eax*4], edx
004311d8  eb 04                    jmp 0x4311de
004311da  83 24 83 00              and dword ptr [ebx + eax*4], 0
004311de  48                       dec eax
004311df  83 e9 04                 sub ecx, 4
004311e2  85 c0                    test eax, eax
004311e4  7d e8                    jge 0x4311ce
004311e6  5f                       pop edi
004311e7  5e                       pop esi
004311e8  5b                       pop ebx
004311e9  c9                       leave
004311ea  c3                       ret
