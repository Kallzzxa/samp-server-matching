; FUN_00403920 @ 0x00403920, 89 bytes
00403920  56                       push esi
00403921  8b f1                    mov esi, ecx
00403923  68 f0 e1 43 00           push 0x43e1f0
00403928  8d 4c 24 0c              lea ecx, [esp + 0xc]
0040392c  e8 8f ed ff ff           call 0x4026c0
00403931  84 c0                    test al, al
00403933  74 0a                    je 0x40393f
00403935  8d 86 2d f2 ff ff        lea eax, [esi - 0xdd3]
0040393b  5e                       pop esi
0040393c  c2 08 00                 ret 8
0040393f  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00403943  66 8b 54 24 0c           mov dx, word ptr [esp + 0xc]
00403948  83 ec 08                 sub esp, 8
0040394b  8b c4                    mov eax, esp
0040394d  89 08                    mov dword ptr [eax], ecx
0040394f  8d 8e 22 f2 ff ff        lea ecx, [esi - 0xdde]
00403955  66 89 50 04              mov word ptr [eax + 4], dx
00403959  e8 a2 f8 ff ff           call 0x403200
0040395e  85 c0                    test eax, eax
00403960  7c 11                    jl 0x403973
00403962  69 c0 1a 01 00 00        imul eax, eax, 0x11a
00403968  8d 84 30 1d 01 00 00     lea eax, [eax + esi + 0x11d]
0040396f  5e                       pop esi
00403970  c2 08 00                 ret 8
00403973  33 c0                    xor eax, eax
00403975  5e                       pop esi
00403976  c2 08 00                 ret 8
