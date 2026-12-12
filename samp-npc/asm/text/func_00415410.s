; FUN_00415410 @ 0x00415410, 30 bytes
00415410  8b 44 24 04              mov eax, dword ptr [esp + 4]
00415414  50                       push eax
00415415  ff 15 ac 51 43 00        call dword ptr [0x4351ac]
0041541b  85 c0                    test eax, eax
0041541d  74 15                    je 0x415434
0041541f  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
00415422  8b 01                    mov eax, dword ptr [ecx]
00415424  85 c0                    test eax, eax
00415426  74 0c                    je 0x415434
00415428  8b 00                    mov eax, dword ptr [eax]
0041542a  89 44 24 04              mov dword ptr [esp + 4], eax
