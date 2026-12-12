; FUN_00419770 @ 0x00419770, 27 bytes
00419770  56                       push esi
00419771  57                       push edi
00419772  8b f9                    mov edi, ecx
00419774  33 f6                    xor esi, esi
00419776  6a 00                    push 0
00419778  56                       push esi
00419779  8b cf                    mov ecx, edi
0041977b  e8 b0 ff ff ff           call 0x419730
00419780  46                       inc esi
00419781  66 81 fe e8 03           cmp si, 0x3e8
00419786  72 ee                    jb 0x419776
00419788  5f                       pop edi
00419789  5e                       pop esi
0041978a  c3                       ret
