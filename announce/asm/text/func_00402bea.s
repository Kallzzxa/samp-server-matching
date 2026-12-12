; FUN_00402bea @ 0x00402bea, 70 bytes
00402bea  83 3d 64 ab 40 00 03     cmp dword ptr [0x40ab64], 3
00402bf1  56                       push esi
00402bf2  8b 74 24 08              mov esi, dword ptr [esp + 8]
00402bf6  75 13                    jne 0x402c0b
00402bf8  3b 35 50 ab 40 00        cmp esi, dword ptr [0x40ab50]
00402bfe  77 0b                    ja 0x402c0b
00402c00  56                       push esi
00402c01  e8 46 18 00 00           call 0x40444c
00402c06  85 c0                    test eax, eax
00402c08  59                       pop ecx
00402c09  75 23                    jne 0x402c2e
00402c0b  85 f6                    test esi, esi
00402c0d  75 01                    jne 0x402c10
00402c0f  46                       inc esi
00402c10  83 3d 64 ab 40 00 01     cmp dword ptr [0x40ab64], 1
00402c17  74 06                    je 0x402c1f
00402c19  83 c6 0f                 add esi, 0xf
00402c1c  83 e6 f0                 and esi, 0xfffffff0
00402c1f  56                       push esi
00402c20  6a 00                    push 0
00402c22  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00402c28  ff 15 3c 70 40 00        call dword ptr [0x40703c]
00402c2e  5e                       pop esi
00402c2f  c3                       ret
