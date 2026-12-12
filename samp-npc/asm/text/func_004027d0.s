; FUN_004027d0 @ 0x004027d0, 84 bytes
004027d0  a0 60 34 44 00           mov al, byte ptr [0x443460]
004027d5  84 c0                    test al, al
004027d7  56                       push esi
004027d8  8b f1                    mov esi, ecx
004027da  74 34                    je 0x402810
004027dc  57                       push edi
004027dd  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
004027e1  57                       push edi
004027e2  e8 39 ff ff ff           call 0x402720
004027e7  84 c0                    test al, al
004027e9  75 1b                    jne 0x402806
004027eb  57                       push edi
004027ec  e8 cf fe ff ff           call 0x4026c0
004027f1  84 c0                    test al, al
004027f3  74 0a                    je 0x4027ff
004027f5  66 8b 46 06              mov ax, word ptr [esi + 6]
004027f9  66 3b 47 06              cmp ax, word ptr [edi + 6]
004027fd  77 07                    ja 0x402806
004027ff  5f                       pop edi
00402800  33 c0                    xor eax, eax
00402802  5e                       pop esi
00402803  c2 04 00                 ret 4
00402806  5f                       pop edi
00402807  b8 01 00 00 00           mov eax, 1
0040280c  5e                       pop esi
0040280d  c2 04 00                 ret 4
00402810  66 8b 4e 06              mov cx, word ptr [esi + 6]
00402814  8b 54 24 08              mov edx, dword ptr [esp + 8]
00402818  66 39 4a 06              cmp word ptr [edx + 6], cx
0040281c  5e                       pop esi
0040281d  1b c0                    sbb eax, eax
0040281f  f7 d8                    neg eax
00402821  c2 04 00                 ret 4
