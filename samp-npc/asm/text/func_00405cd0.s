; FUN_00405cd0 @ 0x00405cd0, 113 bytes
00405cd0  56                       push esi
00405cd1  8b f1                    mov esi, ecx
00405cd3  8b 06                    mov eax, dword ptr [esi]
00405cd5  ff 50 28                 call dword ptr [eax + 0x28]
00405cd8  84 c0                    test al, al
00405cda  74 06                    je 0x405ce2
00405cdc  32 c0                    xor al, al
00405cde  5e                       pop esi
00405cdf  c2 04 00                 ret 4
00405ce2  8a 44 24 08              mov al, byte ptr [esp + 8]
00405ce6  84 c0                    test al, al
00405ce8  57                       push edi
00405ce9  74 2b                    je 0x405d16
00405ceb  8b be d1 07 00 00        mov edi, dword ptr [esi + 0x7d1]
00405cf1  85 ff                    test edi, edi
00405cf3  74 45                    je 0x405d3a
00405cf5  8b cf                    mov ecx, edi
00405cf7  e8 d4 c1 ff ff           call 0x401ed0
00405cfc  57                       push edi
00405cfd  e8 9c eb 01 00           call 0x42489e
00405d02  83 c4 04                 add esp, 4
00405d05  5f                       pop edi
00405d06  c7 86 d1 07 00 00 00 00 00 00 mov dword ptr [esi + 0x7d1], 0
00405d10  b0 01                    mov al, 1
00405d12  5e                       pop esi
00405d13  c2 04 00                 ret 4
00405d16  8b be d5 07 00 00        mov edi, dword ptr [esi + 0x7d5]
00405d1c  85 ff                    test edi, edi
00405d1e  74 1a                    je 0x405d3a
00405d20  8b cf                    mov ecx, edi
00405d22  e8 a9 c1 ff ff           call 0x401ed0
00405d27  57                       push edi
00405d28  e8 71 eb 01 00           call 0x42489e
00405d2d  c7 86 d5 07 00 00 00 00 00 00 mov dword ptr [esi + 0x7d5], 0
00405d37  83 c4 04                 add esp, 4
00405d3a  5f                       pop edi
00405d3b  b0 01                    mov al, 1
00405d3d  5e                       pop esi
00405d3e  c2 04 00                 ret 4
