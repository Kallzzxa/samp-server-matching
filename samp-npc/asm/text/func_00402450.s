; FUN_00402450 @ 0x00402450, 245 bytes
00402450  56                       push esi
00402451  8b f1                    mov esi, ecx
00402453  8b 46 04                 mov eax, dword ptr [esi + 4]
00402456  a3 58 34 44 00           mov dword ptr [0x443458], eax
0040245b  57                       push edi
0040245c  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00402460  33 c0                    xor eax, eax
00402462  89 07                    mov dword ptr [edi], eax
00402464  39 46 0c                 cmp dword ptr [esi + 0xc], eax
00402467  c7 46 08 03 00 00 00     mov dword ptr [esi + 8], 3
0040246e  75 12                    jne 0x402482
00402470  89 46 08                 mov dword ptr [esi + 8], eax
00402473  5f                       pop edi
00402474  a3 58 34 44 00           mov dword ptr [0x443458], eax
00402479  b8 58 34 44 00           mov eax, 0x443458
0040247e  5e                       pop esi
0040247f  c2 08 00                 ret 8
00402482  8b 0d 58 34 44 00        mov ecx, dword ptr [0x443458]
00402488  8b 11                    mov edx, dword ptr [ecx]
0040248a  55                       push ebp
0040248b  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0040248f  52                       push edx
00402490  8b cd                    mov ecx, ebp
00402492  e8 39 ff ff ff           call 0x4023d0
00402497  84 c0                    test al, al
00402499  74 15                    je 0x4024b0
0040249b  5d                       pop ebp
0040249c  5f                       pop edi
0040249d  c7 46 08 03 00 00 00     mov dword ptr [esi + 8], 3
004024a4  b8 58 34 44 00           mov eax, 0x443458
004024a9  5e                       pop esi
004024aa  c2 08 00                 ret 8
004024ad  8d 49 00                 lea ecx, [ecx]
004024b0  a1 58 34 44 00           mov eax, dword ptr [0x443458]
004024b5  8b 08                    mov ecx, dword ptr [eax]
004024b7  51                       push ecx
004024b8  8b cd                    mov ecx, ebp
004024ba  e8 51 ff ff ff           call 0x402410
004024bf  84 c0                    test al, al
004024c1  74 19                    je 0x4024dc
004024c3  8b 15 58 34 44 00        mov edx, dword ptr [0x443458]
004024c9  89 17                    mov dword ptr [edi], edx
004024cb  c7 46 08 01 00 00 00     mov dword ptr [esi + 8], 1
004024d2  a1 58 34 44 00           mov eax, dword ptr [0x443458]
004024d7  8b 40 04                 mov eax, dword ptr [eax + 4]
004024da  eb 2b                    jmp 0x402507
004024dc  8b 0d 58 34 44 00        mov ecx, dword ptr [0x443458]
004024e2  8b 11                    mov edx, dword ptr [ecx]
004024e4  52                       push edx
004024e5  8b cd                    mov ecx, ebp
004024e7  e8 04 ff ff ff           call 0x4023f0
004024ec  84 c0                    test al, al
004024ee  a1 58 34 44 00           mov eax, dword ptr [0x443458]
004024f3  74 17                    je 0x40250c
004024f5  89 07                    mov dword ptr [edi], eax
004024f7  c7 46 08 02 00 00 00     mov dword ptr [esi + 8], 2
004024fe  8b 0d 58 34 44 00        mov ecx, dword ptr [0x443458]
00402504  8b 41 08                 mov eax, dword ptr [ecx + 8]
00402507  a3 58 34 44 00           mov dword ptr [0x443458], eax
0040250c  85 c0                    test eax, eax
0040250e  74 19                    je 0x402529
00402510  8b 10                    mov edx, dword ptr [eax]
00402512  52                       push edx
00402513  8b cd                    mov ecx, ebp
00402515  e8 b6 fe ff ff           call 0x4023d0
0040251a  84 c0                    test al, al
0040251c  74 92                    je 0x4024b0
0040251e  5d                       pop ebp
0040251f  5f                       pop edi
00402520  b8 58 34 44 00           mov eax, 0x443458
00402525  5e                       pop esi
00402526  c2 08 00                 ret 8
00402529  5d                       pop ebp
0040252a  c7 46 08 00 00 00 00     mov dword ptr [esi + 8], 0
00402531  5f                       pop edi
00402532  c7 05 58 34 44 00 00 00 00 00 mov dword ptr [0x443458], 0
0040253c  b8 58 34 44 00           mov eax, 0x443458
00402541  5e                       pop esi
00402542  c2 08 00                 ret 8
