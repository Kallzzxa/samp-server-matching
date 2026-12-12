; FUN_00402a60 @ 0x00402a60, 68 bytes
00402a60  57                       push edi
00402a61  8b 7c 24 08              mov edi, dword ptr [esp + 8]
00402a65  85 ff                    test edi, edi
00402a67  74 2f                    je 0x402a98
00402a69  80 3f 00                 cmp byte ptr [edi], 0
00402a6c  74 2a                    je 0x402a98
00402a6e  56                       push esi
00402a6f  8d 71 04                 lea esi, [ecx + 4]
00402a72  8b ce                    mov ecx, esi
00402a74  e8 17 e7 ff ff           call 0x401190
00402a79  8b c7                    mov eax, edi
00402a7b  8d 50 01                 lea edx, [eax + 1]
00402a7e  8b ff                    mov edi, edi
00402a80  8a 08                    mov cl, byte ptr [eax]
00402a82  40                       inc eax
00402a83  84 c9                    test cl, cl
00402a85  75 f9                    jne 0x402a80
00402a87  2b c2                    sub eax, edx
00402a89  40                       inc eax
00402a8a  50                       push eax
00402a8b  57                       push edi
00402a8c  8b ce                    mov ecx, esi
00402a8e  e8 0d ed ff ff           call 0x4017a0
00402a93  5e                       pop esi
00402a94  5f                       pop edi
00402a95  c2 04 00                 ret 4
00402a98  83 c1 04                 add ecx, 4
00402a9b  e8 f0 e6 ff ff           call 0x401190
00402aa0  5f                       pop edi
00402aa1  c2 04 00                 ret 4
