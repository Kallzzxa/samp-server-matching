; FUN_0041c1d0 @ 0x0041c1d0, 131 bytes
0041c1d0  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c1d6  8b 41 04                 mov eax, dword ptr [ecx + 4]
0041c1d9  83 ec 10                 sub esp, 0x10
0041c1dc  85 c0                    test eax, eax
0041c1de  75 06                    jne 0x41c1e6
0041c1e0  33 c0                    xor eax, eax
0041c1e2  83 c4 10                 add esp, 0x10
0041c1e5  c3                       ret
0041c1e6  56                       push esi
0041c1e7  57                       push edi
0041c1e8  8d 44 24 0c              lea eax, [esp + 0xc]
0041c1ec  50                       push eax
0041c1ed  e8 ce a0 ff ff           call 0x4162c0
0041c1f2  8b 74 24 20              mov esi, dword ptr [esp + 0x20]
0041c1f6  8b 56 04                 mov edx, dword ptr [esi + 4]
0041c1f9  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
0041c1fd  8d 4c 24 08              lea ecx, [esp + 8]
0041c201  51                       push ecx
0041c202  52                       push edx
0041c203  57                       push edi
0041c204  e8 67 39 00 00           call 0x41fb70
0041c209  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041c20d  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0041c211  8d 54 24 14              lea edx, [esp + 0x14]
0041c215  89 08                    mov dword ptr [eax], ecx
0041c217  8b 46 08                 mov eax, dword ptr [esi + 8]
0041c21a  52                       push edx
0041c21b  50                       push eax
0041c21c  57                       push edi
0041c21d  e8 4e 39 00 00           call 0x41fb70
0041c222  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
0041c226  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0041c22a  8d 44 24 20              lea eax, [esp + 0x20]
0041c22e  89 11                    mov dword ptr [ecx], edx
0041c230  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
0041c233  50                       push eax
0041c234  51                       push ecx
0041c235  57                       push edi
0041c236  e8 35 39 00 00           call 0x41fb70
0041c23b  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
0041c23f  8b 54 24 38              mov edx, dword ptr [esp + 0x38]
0041c243  83 c4 24                 add esp, 0x24
0041c246  5f                       pop edi
0041c247  89 10                    mov dword ptr [eax], edx
0041c249  b8 01 00 00 00           mov eax, 1
0041c24e  5e                       pop esi
0041c24f  83 c4 10                 add esp, 0x10
0041c252  c3                       ret
