; FUN_004011f0 @ 0x004011f0, 341 bytes
004011f0  81 ec 40 02 00 00        sub esp, 0x240
004011f6  53                       push ebx
004011f7  55                       push ebp
004011f8  8b d9                    mov ebx, ecx
004011fa  56                       push esi
004011fb  8b b4 24 50 02 00 00     mov esi, dword ptr [esp + 0x250]
00401202  57                       push edi
00401203  8d 7b 04                 lea edi, [ebx + 4]
00401206  33 c0                    xor eax, eax
00401208  89 7c 24 10              mov dword ptr [esp + 0x10], edi
0040120c  b9 81 11 00 00           mov ecx, 0x1181
00401211  f3 ab                    rep stosd dword ptr es:[edi], eax
00401213  66 ab                    stosw word ptr es:[edi], ax
00401215  8b 84 24 58 02 00 00     mov eax, dword ptr [esp + 0x258]
0040121c  8d 54 24 50              lea edx, [esp + 0x50]
00401220  89 73 06                 mov dword ptr [ebx + 6], esi
00401223  2b d0                    sub edx, eax
00401225  8a 08                    mov cl, byte ptr [eax]
00401227  88 0c 02                 mov byte ptr [edx + eax], cl
0040122a  40                       inc eax
0040122b  84 c9                    test cl, cl
0040122d  75 f6                    jne 0x401225
0040122f  8b 84 24 60 02 00 00     mov eax, dword ptr [esp + 0x260]
00401236  85 c0                    test eax, eax
00401238  74 12                    je 0x40124c
0040123a  8d 93 0a 45 00 00        lea edx, [ebx + 0x450a]
00401240  2b d0                    sub edx, eax
00401242  8a 08                    mov cl, byte ptr [eax]
00401244  88 0c 02                 mov byte ptr [edx + eax], cl
00401247  40                       inc eax
00401248  84 c9                    test cl, cl
0040124a  75 f6                    jne 0x401242
0040124c  83 fe 02                 cmp esi, 2
0040124f  75 19                    jne 0x40126a
00401251  8b 84 24 5c 02 00 00     mov eax, dword ptr [esp + 0x25c]
00401258  8d 93 0a 05 00 00        lea edx, [ebx + 0x50a]
0040125e  2b d0                    sub edx, eax
00401260  8a 08                    mov cl, byte ptr [eax]
00401262  88 0c 02                 mov byte ptr [edx + eax], cl
00401265  40                       inc eax
00401266  84 c9                    test cl, cl
00401268  75 f6                    jne 0x401260
0040126a  8d 44 24 50              lea eax, [esp + 0x50]
0040126e  6a 2f                    push 0x2f
00401270  50                       push eax
00401271  e8 1a 08 00 00           call 0x401a90
00401276  83 c4 08                 add esp, 8
00401279  85 c0                    test eax, eax
0040127b  75 26                    jne 0x4012a3
0040127d  8d 7c 24 50              lea edi, [esp + 0x50]
00401281  4f                       dec edi
00401282  8a 47 01                 mov al, byte ptr [edi + 1]
00401285  47                       inc edi
00401286  84 c0                    test al, al
00401288  75 f8                    jne 0x401282
0040128a  66 8b 0d 2c 71 40 00     mov cx, word ptr [0x40712c]
00401291  8d 54 24 50              lea edx, [esp + 0x50]
00401295  6a 2f                    push 0x2f
00401297  52                       push edx
00401298  66 89 0f                 mov word ptr [edi], cx
0040129b  e8 f0 07 00 00           call 0x401a90
004012a0  83 c4 08                 add esp, 8
004012a3  8d 4c 24 50              lea ecx, [esp + 0x50]
004012a7  2b c1                    sub eax, ecx
004012a9  8b c8                    mov ecx, eax
004012ab  8b d1                    mov edx, ecx
004012ad  c1 e9 02                 shr ecx, 2
004012b0  8d 6b 0a                 lea ebp, [ebx + 0xa]
004012b3  8d 74 24 50              lea esi, [esp + 0x50]
004012b7  8b fd                    mov edi, ebp
004012b9  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004012bb  8b ca                    mov ecx, edx
004012bd  83 e1 03                 and ecx, 3
004012c0  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004012c2  c6 44 18 0a 00           mov byte ptr [eax + ebx + 0xa], 0
004012c7  8d 44 24 50              lea eax, [esp + 0x50]
004012cb  6a 2f                    push 0x2f
004012cd  50                       push eax
004012ce  e8 bd 07 00 00           call 0x401a90
004012d3  83 c4 08                 add esp, 8
004012d6  81 c3 0a 01 00 00        add ebx, 0x10a
004012dc  8d 64 24 00              lea esp, [esp]
004012e0  8a 08                    mov cl, byte ptr [eax]
004012e2  40                       inc eax
004012e3  88 0b                    mov byte ptr [ebx], cl
004012e5  43                       inc ebx
004012e6  84 c9                    test cl, cl
004012e8  75 f6                    jne 0x4012e0
004012ea  6a 3a                    push 0x3a
004012ec  55                       push ebp
004012ed  e8 9e 07 00 00           call 0x401a90
004012f2  83 c4 08                 add esp, 8
004012f5  85 c0                    test eax, eax
004012f7  74 36                    je 0x40132f
004012f9  8d 48 01                 lea ecx, [eax + 1]
004012fc  8d 74 24 14              lea esi, [esp + 0x14]
00401300  2b f1                    sub esi, ecx
00401302  8a 11                    mov dl, byte ptr [ecx]
00401304  88 14 0e                 mov byte ptr [esi + ecx], dl
00401307  41                       inc ecx
00401308  84 d2                    test dl, dl
0040130a  75 f6                    jne 0x401302
0040130c  8d 4c 24 14              lea ecx, [esp + 0x14]
00401310  51                       push ecx
00401311  88 10                    mov byte ptr [eax], dl
00401313  e8 8e 08 00 00           call 0x401ba6
00401318  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040131c  83 c4 04                 add esp, 4
0040131f  5f                       pop edi
00401320  5e                       pop esi
00401321  5d                       pop ebp
00401322  66 89 02                 mov word ptr [edx], ax
00401325  5b                       pop ebx
00401326  81 c4 40 02 00 00        add esp, 0x240
0040132c  c2 10 00                 ret 0x10
0040132f  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00401333  5f                       pop edi
00401334  5e                       pop esi
00401335  5d                       pop ebp
00401336  66 c7 00 50 00           mov word ptr [eax], 0x50
0040133b  5b                       pop ebx
0040133c  81 c4 40 02 00 00        add esp, 0x240
00401342  c2 10 00                 ret 0x10
