; FUN_00415580 @ 0x00415580, 46 bytes
00415580  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00415584  56                       push esi
00415585  50                       push eax
00415586  8b f1                    mov esi, ecx
00415588  ff 15 d0 51 43 00        call dword ptr [0x4351d0]
0041558e  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00415592  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00415596  51                       push ecx
00415597  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0041559b  50                       push eax
0041559c  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
004155a0  52                       push edx
004155a1  50                       push eax
004155a2  51                       push ecx
004155a3  8b ce                    mov ecx, esi
004155a5  e8 46 ff ff ff           call 0x4154f0
004155aa  5e                       pop esi
004155ab  c2 14 00                 ret 0x14
