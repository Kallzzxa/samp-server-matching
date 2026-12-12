; FUN_00423b70 @ 0x00423b70, 159 bytes
00423b70  83 ec 2c                 sub esp, 0x2c
00423b73  56                       push esi
00423b74  8d 44 24 08              lea eax, [esp + 8]
00423b78  57                       push edi
00423b79  50                       push eax
00423b7a  e8 82 2e 00 00           call 0x426a01
00423b7f  8d 4c 24 10              lea ecx, [esp + 0x10]
00423b83  51                       push ecx
00423b84  e8 a1 38 00 00           call 0x42742a
00423b89  8b f0                    mov esi, eax
00423b8b  b9 09 00 00 00           mov ecx, 9
00423b90  8d 7c 24 18              lea edi, [esp + 0x18]
00423b94  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00423b96  8b 74 24 44              mov esi, dword ptr [esp + 0x44]
00423b9a  8b 46 04                 mov eax, dword ptr [esi + 4]
00423b9d  8b 7c 24 40              mov edi, dword ptr [esp + 0x40]
00423ba1  8d 54 24 10              lea edx, [esp + 0x10]
00423ba5  52                       push edx
00423ba6  50                       push eax
00423ba7  57                       push edi
00423ba8  e8 c3 bf ff ff           call 0x41fb70
00423bad  83 c4 14                 add esp, 0x14
00423bb0  85 c0                    test eax, eax
00423bb2  75 10                    jne 0x423bc4
00423bb4  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
00423bb8  8b 54 24 08              mov edx, dword ptr [esp + 8]
00423bbc  81 c1 6c 07 00 00        add ecx, 0x76c
00423bc2  89 0a                    mov dword ptr [edx], ecx
00423bc4  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00423bc7  8d 44 24 08              lea eax, [esp + 8]
00423bcb  50                       push eax
00423bcc  51                       push ecx
00423bcd  57                       push edi
00423bce  e8 9d bf ff ff           call 0x41fb70
00423bd3  83 c4 0c                 add esp, 0xc
00423bd6  85 c0                    test eax, eax
00423bd8  75 0b                    jne 0x423be5
00423bda  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00423bde  8b 44 24 08              mov eax, dword ptr [esp + 8]
00423be2  42                       inc edx
00423be3  89 10                    mov dword ptr [eax], edx
00423be5  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
00423be8  8d 4c 24 08              lea ecx, [esp + 8]
00423bec  51                       push ecx
00423bed  52                       push edx
00423bee  57                       push edi
00423bef  e8 7c bf ff ff           call 0x41fb70
00423bf4  83 c4 0c                 add esp, 0xc
00423bf7  85 c0                    test eax, eax
00423bf9  5f                       pop edi
00423bfa  5e                       pop esi
00423bfb  75 09                    jne 0x423c06
00423bfd  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00423c01  8b 0c 24                 mov ecx, dword ptr [esp]
00423c04  89 01                    mov dword ptr [ecx], eax
00423c06  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
00423c0a  40                       inc eax
00423c0b  83 c4 2c                 add esp, 0x2c
00423c0e  c3                       ret
