; FUN_00423a80 @ 0x00423a80, 151 bytes
00423a80  83 ec 2c                 sub esp, 0x2c
00423a83  56                       push esi
00423a84  8d 44 24 08              lea eax, [esp + 8]
00423a88  57                       push edi
00423a89  50                       push eax
00423a8a  e8 72 2f 00 00           call 0x426a01
00423a8f  8d 4c 24 10              lea ecx, [esp + 0x10]
00423a93  51                       push ecx
00423a94  e8 91 39 00 00           call 0x42742a
00423a99  8b f0                    mov esi, eax
00423a9b  b9 09 00 00 00           mov ecx, 9
00423aa0  8d 7c 24 18              lea edi, [esp + 0x18]
00423aa4  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00423aa6  8b 74 24 44              mov esi, dword ptr [esp + 0x44]
00423aaa  8b 46 04                 mov eax, dword ptr [esi + 4]
00423aad  8b 7c 24 40              mov edi, dword ptr [esp + 0x40]
00423ab1  8d 54 24 10              lea edx, [esp + 0x10]
00423ab5  52                       push edx
00423ab6  50                       push eax
00423ab7  57                       push edi
00423ab8  e8 b3 c0 ff ff           call 0x41fb70
00423abd  83 c4 14                 add esp, 0x14
00423ac0  85 c0                    test eax, eax
00423ac2  75 0a                    jne 0x423ace
00423ac4  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00423ac8  8b 54 24 08              mov edx, dword ptr [esp + 8]
00423acc  89 0a                    mov dword ptr [edx], ecx
00423ace  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00423ad1  8d 44 24 08              lea eax, [esp + 8]
00423ad5  50                       push eax
00423ad6  51                       push ecx
00423ad7  57                       push edi
00423ad8  e8 93 c0 ff ff           call 0x41fb70
00423add  83 c4 0c                 add esp, 0xc
00423ae0  85 c0                    test eax, eax
00423ae2  75 0a                    jne 0x423aee
00423ae4  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00423ae8  8b 44 24 08              mov eax, dword ptr [esp + 8]
00423aec  89 10                    mov dword ptr [eax], edx
00423aee  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
00423af1  8d 4c 24 08              lea ecx, [esp + 8]
00423af5  51                       push ecx
00423af6  52                       push edx
00423af7  57                       push edi
00423af8  e8 73 c0 ff ff           call 0x41fb70
00423afd  83 c4 0c                 add esp, 0xc
00423b00  85 c0                    test eax, eax
00423b02  5f                       pop edi
00423b03  5e                       pop esi
00423b04  75 09                    jne 0x423b0f
00423b06  8b 44 24 08              mov eax, dword ptr [esp + 8]
00423b0a  8b 0c 24                 mov ecx, dword ptr [esp]
00423b0d  89 01                    mov dword ptr [ecx], eax
00423b0f  8b 44 24 04              mov eax, dword ptr [esp + 4]
00423b13  83 c4 2c                 add esp, 0x2c
00423b16  c3                       ret
