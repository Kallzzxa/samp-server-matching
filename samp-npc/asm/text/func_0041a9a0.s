; FUN_0041a9a0 @ 0x0041a9a0, 25 bytes
0041a9a0  56                       push esi
0041a9a1  57                       push edi
0041a9a2  8b f9                    mov edi, ecx
0041a9a4  33 f6                    xor esi, esi
0041a9a6  56                       push esi
0041a9a7  8b cf                    mov ecx, edi
0041a9a9  e8 d2 ff ff ff           call 0x41a980
0041a9ae  46                       inc esi
0041a9af  66 81 fe d0 07           cmp si, 0x7d0
0041a9b4  72 f0                    jb 0x41a9a6
0041a9b6  5f                       pop edi
0041a9b7  5e                       pop esi
0041a9b8  c3                       ret
