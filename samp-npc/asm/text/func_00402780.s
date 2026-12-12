; FUN_00402780 @ 0x00402780, 76 bytes
00402780  a0 60 34 44 00           mov al, byte ptr [0x443460]
00402785  84 c0                    test al, al
00402787  56                       push esi
00402788  8b f1                    mov esi, ecx
0040278a  74 2a                    je 0x4027b6
0040278c  57                       push edi
0040278d  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
00402791  57                       push edi
00402792  e8 29 ff ff ff           call 0x4026c0
00402797  84 c0                    test al, al
00402799  74 14                    je 0x4027af
0040279b  66 8b 46 06              mov ax, word ptr [esi + 6]
0040279f  66 3b 47 06              cmp ax, word ptr [edi + 6]
004027a3  75 0a                    jne 0x4027af
004027a5  5f                       pop edi
004027a6  b8 01 00 00 00           mov eax, 1
004027ab  5e                       pop esi
004027ac  c2 04 00                 ret 4
004027af  5f                       pop edi
004027b0  33 c0                    xor eax, eax
004027b2  5e                       pop esi
004027b3  c2 04 00                 ret 4
004027b6  66 8b 46 06              mov ax, word ptr [esi + 6]
004027ba  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
004027be  66 2b 41 06              sub ax, word ptr [ecx + 6]
004027c2  5e                       pop esi
004027c3  66 f7 d8                 neg ax
004027c6  1b c0                    sbb eax, eax
004027c8  40                       inc eax
004027c9  c2 04 00                 ret 4
