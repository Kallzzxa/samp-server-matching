; FUN_00401230 @ 0x00401230, 185 bytes
00401230  8b 54 24 08              mov edx, dword ptr [esp + 8]
00401234  85 d2                    test edx, edx
00401236  56                       push esi
00401237  8b f1                    mov esi, ecx
00401239  7e 0b                    jle 0x401246
0040123b  8b 46 08                 mov eax, dword ptr [esi + 8]
0040123e  8b 0e                    mov ecx, dword ptr [esi]
00401240  03 c2                    add eax, edx
00401242  3b c1                    cmp eax, ecx
00401244  7e 06                    jle 0x40124c
00401246  32 c0                    xor al, al
00401248  5e                       pop esi
00401249  c2 0c 00                 ret 0xc
0040124c  53                       push ebx
0040124d  8b 5c 24 0c              mov ebx, dword ptr [esp + 0xc]
00401251  55                       push ebp
00401252  8d 4a 07                 lea ecx, [edx + 7]
00401255  c1 f9 03                 sar ecx, 3
00401258  8b e9                    mov ebp, ecx
0040125a  57                       push edi
0040125b  c1 e9 02                 shr ecx, 2
0040125e  33 c0                    xor eax, eax
00401260  8b fb                    mov edi, ebx
00401262  f3 ab                    rep stosd dword ptr es:[edi], eax
00401264  8b cd                    mov ecx, ebp
00401266  83 e1 03                 and ecx, 3
00401269  f3 aa                    rep stosb byte ptr es:[edi], al
0040126b  8b 6e 08                 mov ebp, dword ptr [esi + 8]
0040126e  83 e5 07                 and ebp, 7
00401271  8b fb                    mov edi, ebx
00401273  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401276  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00401279  8a 1f                    mov bl, byte ptr [edi]
0040127b  c1 f9 03                 sar ecx, 3
0040127e  8a 04 01                 mov al, byte ptr [ecx + eax]
00401281  8b cd                    mov ecx, ebp
00401283  d2 e0                    shl al, cl
00401285  0a c3                    or al, bl
00401287  85 ed                    test ebp, ebp
00401289  88 07                    mov byte ptr [edi], al
0040128b  7e 22                    jle 0x4012af
0040128d  b9 08 00 00 00           mov ecx, 8
00401292  2b cd                    sub ecx, ebp
00401294  3b d1                    cmp edx, ecx
00401296  7e 17                    jle 0x4012af
00401298  8b 56 08                 mov edx, dword ptr [esi + 8]
0040129b  8b 5e 0c                 mov ebx, dword ptr [esi + 0xc]
0040129e  c1 fa 03                 sar edx, 3
004012a1  8a 54 1a 01              mov dl, byte ptr [edx + ebx + 1]
004012a5  d2 ea                    shr dl, cl
004012a7  0a d0                    or dl, al
004012a9  88 17                    mov byte ptr [edi], dl
004012ab  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
004012af  83 ea 08                 sub edx, 8
004012b2  89 54 24 18              mov dword ptr [esp + 0x18], edx
004012b6  79 1f                    jns 0x4012d7
004012b8  8a 44 24 1c              mov al, byte ptr [esp + 0x1c]
004012bc  84 c0                    test al, al
004012be  74 0a                    je 0x4012ca
004012c0  8a 07                    mov al, byte ptr [edi]
004012c2  8a ca                    mov cl, dl
004012c4  f6 d9                    neg cl
004012c6  d2 e8                    shr al, cl
004012c8  88 07                    mov byte ptr [edi], al
004012ca  8b 4e 08                 mov ecx, dword ptr [esi + 8]
004012cd  8d 42 08                 lea eax, [edx + 8]
004012d0  03 c8                    add ecx, eax
004012d2  89 4e 08                 mov dword ptr [esi + 8], ecx
004012d5  eb 04                    jmp 0x4012db
004012d7  83 46 08 08              add dword ptr [esi + 8], 8
004012db  47                       inc edi
004012dc  85 d2                    test edx, edx
004012de  7f 93                    jg 0x401273
004012e0  5f                       pop edi
004012e1  5d                       pop ebp
004012e2  5b                       pop ebx
004012e3  b0 01                    mov al, 1
004012e5  5e                       pop esi
004012e6  c2 0c 00                 ret 0xc
