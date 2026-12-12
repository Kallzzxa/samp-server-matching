; FUN_00402d10 @ 0x00402d10, 32 bytes
00402d10  56                       push esi
00402d11  8b f1                    mov esi, ecx
00402d13  e8 d8 f3 ff ff           call 0x4020f0
00402d18  3b 86 5d 24 00 00        cmp eax, dword ptr [esi + 0x245d]
00402d1e  76 08                    jbe 0x402d28
00402d20  8b 86 59 24 00 00        mov eax, dword ptr [esi + 0x2459]
00402d26  5e                       pop esi
00402d27  c3                       ret
00402d28  8b 86 55 24 00 00        mov eax, dword ptr [esi + 0x2455]
00402d2e  5e                       pop esi
00402d2f  c3                       ret
