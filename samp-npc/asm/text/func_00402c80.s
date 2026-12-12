; FUN_00402c80 @ 0x00402c80, 73 bytes
00402c80  53                       push ebx
00402c81  56                       push esi
00402c82  8b d9                    mov ebx, ecx
00402c84  57                       push edi
00402c85  33 f6                    xor esi, esi
00402c87  8d bb 15 01 00 00        lea edi, [ebx + 0x115]
00402c8d  8d 49 00                 lea ecx, [ecx]
00402c90  8d 44 24 10              lea eax, [esp + 0x10]
00402c94  50                       push eax
00402c95  8b cf                    mov ecx, edi
00402c97  e8 24 fa ff ff           call 0x4026c0
00402c9c  84 c0                    test al, al
00402c9e  75 15                    jne 0x402cb5
00402ca0  46                       inc esi
00402ca1  81 c7 1a 01 00 00        add edi, 0x11a
00402ca7  83 fe 20                 cmp esi, 0x20
00402caa  7c e4                    jl 0x402c90
00402cac  5f                       pop edi
00402cad  5e                       pop esi
00402cae  83 c8 ff                 or eax, 0xffffffff
00402cb1  5b                       pop ebx
00402cb2  c2 08 00                 ret 8
00402cb5  69 f6 1a 01 00 00        imul esi, esi, 0x11a
00402cbb  0f bf 84 1e 1b 01 00 00  movsx eax, word ptr [esi + ebx + 0x11b]
00402cc3  5f                       pop edi
00402cc4  5e                       pop esi
00402cc5  5b                       pop ebx
00402cc6  c2 08 00                 ret 8
