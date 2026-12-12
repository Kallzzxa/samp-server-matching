; FUN_00405020 @ 0x00405020, 212 bytes
00405020  8b 54 24 04              mov edx, dword ptr [esp + 4]
00405024  53                       push ebx
00405025  56                       push esi
00405026  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
0040502a  8b ce                    mov ecx, esi
0040502c  c1 e9 05                 shr ecx, 5
0040502f  83 e6 1f                 and esi, 0x1f
00405032  85 c9                    test ecx, ecx
00405034  57                       push edi
00405035  74 22                    je 0x405059
00405037  b8 07 00 00 00           mov eax, 7
0040503c  2b c1                    sub eax, ecx
0040503e  78 13                    js 0x405053
00405040  8d 3c 08                 lea edi, [eax + ecx]
00405043  8d 3c ba                 lea edi, [edx + edi*4]
00405046  8b 1c 82                 mov ebx, dword ptr [edx + eax*4]
00405049  89 1f                    mov dword ptr [edi], ebx
0040504b  48                       dec eax
0040504c  83 ef 04                 sub edi, 4
0040504f  85 c0                    test eax, eax
00405051  7d f3                    jge 0x405046
00405053  33 c0                    xor eax, eax
00405055  8b fa                    mov edi, edx
00405057  f3 ab                    rep stosd dword ptr es:[edi], eax
00405059  85 f6                    test esi, esi
0040505b  0f 84 8f 00 00 00        je 0x4050f0
00405061  8b 3a                    mov edi, dword ptr [edx]
00405063  8b 5a 04                 mov ebx, dword ptr [edx + 4]
00405066  8b c7                    mov eax, edi
00405068  55                       push ebp
00405069  8b ce                    mov ecx, esi
0040506b  d3 e0                    shl eax, cl
0040506d  8b eb                    mov ebp, ebx
0040506f  89 02                    mov dword ptr [edx], eax
00405071  b8 20 00 00 00           mov eax, 0x20
00405076  2b c6                    sub eax, esi
00405078  8b c8                    mov ecx, eax
0040507a  d3 ef                    shr edi, cl
0040507c  8b ce                    mov ecx, esi
0040507e  d3 e5                    shl ebp, cl
00405080  8b c8                    mov ecx, eax
00405082  d3 eb                    shr ebx, cl
00405084  8b ce                    mov ecx, esi
00405086  0b ef                    or ebp, edi
00405088  8b 7a 08                 mov edi, dword ptr [edx + 8]
0040508b  89 6a 04                 mov dword ptr [edx + 4], ebp
0040508e  8b ef                    mov ebp, edi
00405090  d3 e5                    shl ebp, cl
00405092  8b c8                    mov ecx, eax
00405094  d3 ef                    shr edi, cl
00405096  8b ce                    mov ecx, esi
00405098  0b eb                    or ebp, ebx
0040509a  8b 5a 0c                 mov ebx, dword ptr [edx + 0xc]
0040509d  89 6a 08                 mov dword ptr [edx + 8], ebp
004050a0  8b eb                    mov ebp, ebx
004050a2  d3 e5                    shl ebp, cl
004050a4  8b c8                    mov ecx, eax
004050a6  d3 eb                    shr ebx, cl
004050a8  8b ce                    mov ecx, esi
004050aa  0b ef                    or ebp, edi
004050ac  8b 7a 10                 mov edi, dword ptr [edx + 0x10]
004050af  89 6a 0c                 mov dword ptr [edx + 0xc], ebp
004050b2  8b ef                    mov ebp, edi
004050b4  d3 e5                    shl ebp, cl
004050b6  8b c8                    mov ecx, eax
004050b8  d3 ef                    shr edi, cl
004050ba  8b ce                    mov ecx, esi
004050bc  0b eb                    or ebp, ebx
004050be  8b 5a 14                 mov ebx, dword ptr [edx + 0x14]
004050c1  89 6a 10                 mov dword ptr [edx + 0x10], ebp
004050c4  8b eb                    mov ebp, ebx
004050c6  d3 e5                    shl ebp, cl
004050c8  8b c8                    mov ecx, eax
004050ca  d3 eb                    shr ebx, cl
004050cc  8b ce                    mov ecx, esi
004050ce  0b ef                    or ebp, edi
004050d0  8b 7a 18                 mov edi, dword ptr [edx + 0x18]
004050d3  89 6a 14                 mov dword ptr [edx + 0x14], ebp
004050d6  8b ef                    mov ebp, edi
004050d8  d3 e5                    shl ebp, cl
004050da  8b c8                    mov ecx, eax
004050dc  8b 42 1c                 mov eax, dword ptr [edx + 0x1c]
004050df  d3 ef                    shr edi, cl
004050e1  8b ce                    mov ecx, esi
004050e3  d3 e0                    shl eax, cl
004050e5  0b eb                    or ebp, ebx
004050e7  89 6a 18                 mov dword ptr [edx + 0x18], ebp
004050ea  5d                       pop ebp
004050eb  0b c7                    or eax, edi
004050ed  89 42 1c                 mov dword ptr [edx + 0x1c], eax
004050f0  5f                       pop edi
004050f1  5e                       pop esi
004050f2  5b                       pop ebx
004050f3  c3                       ret
