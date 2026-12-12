; FUN_00402830 @ 0x00402830, 84 bytes
00402830  a0 60 34 44 00           mov al, byte ptr [0x443460]
00402835  84 c0                    test al, al
00402837  56                       push esi
00402838  8b f1                    mov esi, ecx
0040283a  74 34                    je 0x402870
0040283c  57                       push edi
0040283d  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
00402841  57                       push edi
00402842  e8 09 ff ff ff           call 0x402750
00402847  84 c0                    test al, al
00402849  75 1b                    jne 0x402866
0040284b  57                       push edi
0040284c  e8 6f fe ff ff           call 0x4026c0
00402851  84 c0                    test al, al
00402853  74 0a                    je 0x40285f
00402855  66 8b 46 06              mov ax, word ptr [esi + 6]
00402859  66 3b 47 06              cmp ax, word ptr [edi + 6]
0040285d  72 07                    jb 0x402866
0040285f  5f                       pop edi
00402860  33 c0                    xor eax, eax
00402862  5e                       pop esi
00402863  c2 04 00                 ret 4
00402866  5f                       pop edi
00402867  b8 01 00 00 00           mov eax, 1
0040286c  5e                       pop esi
0040286d  c2 04 00                 ret 4
00402870  66 8b 4e 06              mov cx, word ptr [esi + 6]
00402874  8b 54 24 08              mov edx, dword ptr [esp + 8]
00402878  66 3b 4a 06              cmp cx, word ptr [edx + 6]
0040287c  5e                       pop esi
0040287d  1b c0                    sbb eax, eax
0040287f  f7 d8                    neg eax
00402881  c2 04 00                 ret 4
