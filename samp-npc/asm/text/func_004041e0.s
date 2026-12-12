; FUN_004041e0 @ 0x004041e0, 191 bytes
004041e0  83 ec 08                 sub esp, 8
004041e3  66 a1 48 e2 43 00        mov ax, word ptr [0x43e248]
004041e9  53                       push ebx
004041ea  55                       push ebp
004041eb  8b 2d 44 e2 43 00        mov ebp, dword ptr [0x43e244]
004041f1  56                       push esi
004041f2  57                       push edi
004041f3  8b f1                    mov esi, ecx
004041f5  33 ff                    xor edi, edi
004041f7  66 39 7e 07              cmp word ptr [esi + 7], di
004041fb  66 89 44 24 14           mov word ptr [esp + 0x14], ax
00404200  76 56                    jbe 0x404258
00404202  33 db                    xor ebx, ebx
00404204  8b 96 34 03 00 00        mov edx, dword ptr [esi + 0x334]
0040420a  8d 4c 24 20              lea ecx, [esp + 0x20]
0040420e  51                       push ecx
0040420f  8d 4c 1a 01              lea ecx, [edx + ebx + 1]
00404213  e8 a8 e4 ff ff           call 0x4026c0
00404218  84 c0                    test al, al
0040421a  75 12                    jne 0x40422e
0040421c  68 44 e2 43 00           push 0x43e244
00404221  8d 4c 24 24              lea ecx, [esp + 0x24]
00404225  e8 96 e4 ff ff           call 0x4026c0
0040422a  84 c0                    test al, al
0040422c  74 1b                    je 0x404249
0040422e  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
00404234  8a 0c 18                 mov cl, byte ptr [eax + ebx]
00404237  03 c3                    add eax, ebx
00404239  84 c9                    test cl, cl
0040423b  75 36                    jne 0x404273
0040423d  66 8b 48 0b              mov cx, word ptr [eax + 0xb]
00404241  8b 68 07                 mov ebp, dword ptr [eax + 7]
00404244  66 89 4c 24 14           mov word ptr [esp + 0x14], cx
00404249  0f b7 56 07              movzx edx, word ptr [esi + 7]
0040424d  47                       inc edi
0040424e  81 c3 69 0c 00 00        add ebx, 0xc69
00404254  3b fa                    cmp edi, edx
00404256  72 ac                    jb 0x404204
00404258  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040425c  66 8b 4c 24 14           mov cx, word ptr [esp + 0x14]
00404261  5f                       pop edi
00404262  8b d0                    mov edx, eax
00404264  5e                       pop esi
00404265  89 2a                    mov dword ptr [edx], ebp
00404267  5d                       pop ebp
00404268  66 89 4a 04              mov word ptr [edx + 4], cx
0040426c  5b                       pop ebx
0040426d  83 c4 08                 add esp, 8
00404270  c2 0c 00                 ret 0xc
00404273  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
00404279  69 ff 69 0c 00 00        imul edi, edi, 0xc69
0040427f  8d 4c 07 07              lea ecx, [edi + eax + 7]
00404283  8b 31                    mov esi, dword ptr [ecx]
00404285  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00404289  5f                       pop edi
0040428a  8b d0                    mov edx, eax
0040428c  89 32                    mov dword ptr [edx], esi
0040428e  66 8b 49 04              mov cx, word ptr [ecx + 4]
00404292  5e                       pop esi
00404293  5d                       pop ebp
00404294  66 89 4a 04              mov word ptr [edx + 4], cx
00404298  5b                       pop ebx
00404299  83 c4 08                 add esp, 8
0040429c  c2 0c 00                 ret 0xc
