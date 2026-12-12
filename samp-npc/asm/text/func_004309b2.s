; FUN_004309b2 @ 0x004309b2, 24 bytes
004309b2  56                       push esi
004309b3  ff 74 24 08              push dword ptr [esp + 8]
004309b7  33 f6                    xor esi, esi
004309b9  46                       inc esi
004309ba  ff 15 90 50 43 00        call dword ptr [0x435090]
004309c0  85 c0                    test eax, eax
004309c2  74 02                    je 0x4309c6
004309c4  33 f6                    xor esi, esi
004309c6  8b c6                    mov eax, esi
004309c8  5e                       pop esi
004309c9  c3                       ret
