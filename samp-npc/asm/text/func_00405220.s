; FUN_00405220 @ 0x00405220, 134 bytes
00405220  51                       push ecx
00405221  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00405225  55                       push ebp
00405226  8b c8                    mov ecx, eax
00405228  83 e0 1f                 and eax, 0x1f
0040522b  56                       push esi
0040522c  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
00405230  c1 e9 05                 shr ecx, 5
00405233  85 c9                    test ecx, ecx
00405235  8b e8                    mov ebp, eax
00405237  57                       push edi
00405238  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
0040523c  74 25                    je 0x405263
0040523e  b8 0f 00 00 00           mov eax, 0xf
00405243  2b c1                    sub eax, ecx
00405245  78 16                    js 0x40525d
00405247  8d 14 08                 lea edx, [eax + ecx]
0040524a  8d 14 96                 lea edx, [esi + edx*4]
0040524d  8d 49 00                 lea ecx, [ecx]
00405250  8b 3c 86                 mov edi, dword ptr [esi + eax*4]
00405253  89 3a                    mov dword ptr [edx], edi
00405255  48                       dec eax
00405256  83 ea 04                 sub edx, 4
00405259  85 c0                    test eax, eax
0040525b  7d f3                    jge 0x405250
0040525d  33 c0                    xor eax, eax
0040525f  8b fe                    mov edi, esi
00405261  f3 ab                    rep stosd dword ptr es:[edi], eax
00405263  85 ed                    test ebp, ebp
00405265  74 3a                    je 0x4052a1
00405267  53                       push ebx
00405268  bb 20 00 00 00           mov ebx, 0x20
0040526d  33 ff                    xor edi, edi
0040526f  33 d2                    xor edx, edx
00405271  2b dd                    sub ebx, ebp
00405273  eb 0b                    jmp 0x405280
00405275  8b 6c 24 1c              mov ebp, dword ptr [esp + 0x1c]
00405279  8d a4 24 00 00 00 00     lea esp, [esp]
00405280  8b 04 96                 mov eax, dword ptr [esi + edx*4]
00405283  8b c8                    mov ecx, eax
00405285  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
00405289  8b cd                    mov ecx, ebp
0040528b  8b e8                    mov ebp, eax
0040528d  d3 e5                    shl ebp, cl
0040528f  8b cb                    mov ecx, ebx
00405291  d3 e8                    shr eax, cl
00405293  0b ef                    or ebp, edi
00405295  89 2c 96                 mov dword ptr [esi + edx*4], ebp
00405298  42                       inc edx
00405299  83 fa 10                 cmp edx, 0x10
0040529c  8b f8                    mov edi, eax
0040529e  72 d5                    jb 0x405275
004052a0  5b                       pop ebx
004052a1  5f                       pop edi
004052a2  5e                       pop esi
004052a3  5d                       pop ebp
004052a4  59                       pop ecx
004052a5  c3                       ret
