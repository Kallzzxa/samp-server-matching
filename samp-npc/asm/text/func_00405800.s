; FUN_00405800 @ 0x00405800, 386 bytes
00405800  83 ec 10                 sub esp, 0x10
00405803  53                       push ebx
00405804  55                       push ebp
00405805  56                       push esi
00405806  8b e9                    mov ebp, ecx
00405808  57                       push edi
00405809  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
0040580d  e8 de c8 ff ff           call 0x4020f0
00405812  8b 5c 24 24              mov ebx, dword ptr [esp + 0x24]
00405816  89 44 24 18              mov dword ptr [esp + 0x18], eax
0040581a  bf 30 58 43 00           mov edi, 0x435830
0040581f  8b f3                    mov esi, ebx
00405821  b9 0a 00 00 00           mov ecx, 0xa
00405826  33 c0                    xor eax, eax
00405828  f3 a6                    repe cmpsb byte ptr [esi], byte ptr es:[edi]
0040582a  0f 84 48 01 00 00        je 0x405978
00405830  85 db                    test ebx, ebx
00405832  0f 84 40 01 00 00        je 0x405978
00405838  80 3b 00                 cmp byte ptr [ebx], 0
0040583b  0f 84 37 01 00 00        je 0x405978
00405841  8b c3                    mov eax, ebx
00405843  8d 50 01                 lea edx, [eax + 1]
00405846  8a 08                    mov cl, byte ptr [eax]
00405848  40                       inc eax
00405849  84 c9                    test cl, cl
0040584b  75 f9                    jne 0x405846
0040584d  2b c2                    sub eax, edx
0040584f  83 f8 0f                 cmp eax, 0xf
00405852  0f 87 20 01 00 00        ja 0x405978
00405858  81 c5 89 03 00 00        add ebp, 0x389
0040585e  8b cd                    mov ecx, ebp
00405860  33 ff                    xor edi, edi
00405862  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
00405866  e8 25 fa 00 00           call 0x415290
0040586b  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040586f  8b 90 a5 03 00 00        mov edx, dword ptr [eax + 0x3a5]
00405875  85 d2                    test edx, edx
00405877  76 54                    jbe 0x4058cd
00405879  8b 80 a1 03 00 00        mov eax, dword ptr [eax + 0x3a1]
0040587f  89 44 24 10              mov dword ptr [esp + 0x10], eax
00405883  8b e8                    mov ebp, eax
00405885  8b 4d 00                 mov ecx, dword ptr [ebp]
00405888  8b 31                    mov esi, dword ptr [ecx]
0040588a  8b c3                    mov eax, ebx
0040588c  8d 64 24 00              lea esp, [esp]
00405890  8a 18                    mov bl, byte ptr [eax]
00405892  8a cb                    mov cl, bl
00405894  3a 1e                    cmp bl, byte ptr [esi]
00405896  75 1c                    jne 0x4058b4
00405898  84 c9                    test cl, cl
0040589a  74 14                    je 0x4058b0
0040589c  8a 58 01                 mov bl, byte ptr [eax + 1]
0040589f  8a cb                    mov cl, bl
004058a1  3a 5e 01                 cmp bl, byte ptr [esi + 1]
004058a4  75 0e                    jne 0x4058b4
004058a6  83 c0 02                 add eax, 2
004058a9  83 c6 02                 add esi, 2
004058ac  84 c9                    test cl, cl
004058ae  75 e0                    jne 0x405890
004058b0  33 c0                    xor eax, eax
004058b2  eb 05                    jmp 0x4058b9
004058b4  1b c0                    sbb eax, eax
004058b6  83 d8 ff                 sbb eax, -1
004058b9  85 c0                    test eax, eax
004058bb  74 39                    je 0x4058f6
004058bd  8b 5c 24 24              mov ebx, dword ptr [esp + 0x24]
004058c1  47                       inc edi
004058c2  83 c5 04                 add ebp, 4
004058c5  3b fa                    cmp edi, edx
004058c7  72 bc                    jb 0x405885
004058c9  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
004058cd  8b cd                    mov ecx, ebp
004058cf  e8 cc f9 00 00           call 0x4152a0
004058d4  6a 08                    push 8
004058d6  e8 4c ef 01 00           call 0x424827
004058db  6a 10                    push 0x10
004058dd  8b f0                    mov esi, eax
004058df  e8 43 ef 01 00           call 0x424827
004058e4  8b 4c 24 30              mov ecx, dword ptr [esp + 0x30]
004058e8  83 c4 08                 add esp, 8
004058eb  85 c9                    test ecx, ecx
004058ed  89 06                    mov dword ptr [esi], eax
004058ef  75 4d                    jne 0x40593e
004058f1  89 4e 04                 mov dword ptr [esi + 4], ecx
004058f4  eb 51                    jmp 0x405947
004058f6  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
004058fa  85 c0                    test eax, eax
004058fc  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00405900  75 1d                    jne 0x40591f
00405902  8b 04 ba                 mov eax, dword ptr [edx + edi*4]
00405905  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00405909  c7 40 04 00 00 00 00     mov dword ptr [eax + 4], 0
00405910  e8 8b f9 00 00           call 0x4152a0
00405915  5f                       pop edi
00405916  5e                       pop esi
00405917  5d                       pop ebp
00405918  5b                       pop ebx
00405919  83 c4 10                 add esp, 0x10
0040591c  c2 08 00                 ret 8
0040591f  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00405923  03 c8                    add ecx, eax
00405925  8b 04 ba                 mov eax, dword ptr [edx + edi*4]
00405928  89 48 04                 mov dword ptr [eax + 4], ecx
0040592b  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040592f  e8 6c f9 00 00           call 0x4152a0
00405934  5f                       pop edi
00405935  5e                       pop esi
00405936  5d                       pop ebp
00405937  5b                       pop ebx
00405938  83 c4 10                 add esp, 0x10
0040593b  c2 08 00                 ret 8
0040593e  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00405942  03 d1                    add edx, ecx
00405944  89 56 04                 mov dword ptr [esi + 4], edx
00405947  8b cb                    mov ecx, ebx
00405949  8b d0                    mov edx, eax
0040594b  eb 03                    jmp 0x405950
0040594d  8d 49 00                 lea ecx, [ecx]
00405950  8a 01                    mov al, byte ptr [ecx]
00405952  41                       inc ecx
00405953  88 02                    mov byte ptr [edx], al
00405955  42                       inc edx
00405956  84 c0                    test al, al
00405958  75 f6                    jne 0x405950
0040595a  8b cd                    mov ecx, ebp
0040595c  e8 2f f9 00 00           call 0x415290
00405961  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00405965  56                       push esi
00405966  81 c1 a1 03 00 00        add ecx, 0x3a1
0040596c  e8 1f 8d 00 00           call 0x40e690
00405971  8b cd                    mov ecx, ebp
00405973  e8 28 f9 00 00           call 0x4152a0
00405978  5f                       pop edi
00405979  5e                       pop esi
0040597a  5d                       pop ebp
0040597b  5b                       pop ebx
0040597c  83 c4 10                 add esp, 0x10
0040597f  c2 08 00                 ret 8
