; FUN_00410220 @ 0x00410220, 20 bytes
00410220  56                       push esi
00410221  8b f1                    mov esi, ecx
00410223  e8 c8 f0 ff ff           call 0x40f2f0
00410228  33 c0                    xor eax, eax
0041022a  89 46 10                 mov dword ptr [esi + 0x10], eax
0041022d  89 46 14                 mov dword ptr [esi + 0x14], eax
00410230  8b c6                    mov eax, esi
00410232  5e                       pop esi
00410233  c3                       ret
