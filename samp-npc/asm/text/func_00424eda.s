; FUN_00424eda @ 0x00424eda, 40 bytes
00424eda  8b 44 24 08              mov eax, dword ptr [esp + 8]
00424ede  56                       push esi
00424edf  8b 74 24 08              mov esi, dword ptr [esp + 8]
00424ee3  89 06                    mov dword ptr [esi], eax
00424ee5  e8 29 48 00 00           call 0x429713
00424eea  8b 80 88 00 00 00        mov eax, dword ptr [eax + 0x88]
00424ef0  89 46 04                 mov dword ptr [esi + 4], eax
00424ef3  e8 1b 48 00 00           call 0x429713
00424ef8  89 b0 88 00 00 00        mov dword ptr [eax + 0x88], esi
00424efe  8b c6                    mov eax, esi
00424f00  5e                       pop esi
00424f01  c3                       ret
