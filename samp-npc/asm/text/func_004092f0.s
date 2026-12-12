; FUN_004092f0 @ 0x004092f0, 90 bytes
004092f0  8b 54 24 04              mov edx, dword ptr [esp + 4]
004092f4  56                       push esi
004092f5  6a 00                    push 0
004092f7  6a 00                    push 0
004092f9  83 ec 08                 sub esp, 8
004092fc  8b c4                    mov eax, esp
004092fe  89 10                    mov dword ptr [eax], edx
00409300  66 8b 54 24 1c           mov dx, word ptr [esp + 0x1c]
00409305  66 89 50 04              mov word ptr [eax + 4], dx
00409309  e8 82 e4 ff ff           call 0x407790
0040930e  8b d0                    mov edx, eax
00409310  85 d2                    test edx, edx
00409312  74 2f                    je 0x409343
00409314  33 c0                    xor eax, eax
00409316  33 c9                    xor ecx, ecx
00409318  8d b2 10 07 00 00        lea esi, [edx + 0x710]
0040931e  8b ff                    mov edi, edi
00409320  66 8b 16                 mov dx, word ptr [esi]
00409323  66 81 fa ff ff           cmp dx, 0xffff
00409328  74 0e                    je 0x409338
0040932a  0f b7 d2                 movzx edx, dx
0040932d  03 c2                    add eax, edx
0040932f  41                       inc ecx
00409330  83 c6 06                 add esi, 6
00409333  83 f9 05                 cmp ecx, 5
00409336  7c e8                    jl 0x409320
00409338  85 c9                    test ecx, ecx
0040933a  7e 07                    jle 0x409343
0040933c  99                       cdq
0040933d  f7 f9                    idiv ecx
0040933f  5e                       pop esi
00409340  c2 08 00                 ret 8
00409343  83 c8 ff                 or eax, 0xffffffff
00409346  5e                       pop esi
00409347  c2 08 00                 ret 8
