; FUN_00422c50 @ 0x00422c50, 177 bytes
00422c50  83 ec 08                 sub esp, 8
00422c53  56                       push esi
00422c54  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00422c58  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00422c5b  57                       push edi
00422c5c  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00422c60  8d 44 24 08              lea eax, [esp + 8]
00422c64  50                       push eax
00422c65  51                       push ecx
00422c66  57                       push edi
00422c67  e8 04 cf ff ff           call 0x41fb70
00422c6c  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00422c70  8d 54 24 24              lea edx, [esp + 0x24]
00422c74  52                       push edx
00422c75  50                       push eax
00422c76  e8 c5 cf ff ff           call 0x41fc40
00422c7b  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00422c7e  8b 4c 24 2c              mov ecx, dword ptr [esp + 0x2c]
00422c82  c1 e0 02                 shl eax, 2
00422c85  8d 50 ff                 lea edx, [eax - 1]
00422c88  83 c4 14                 add esp, 0x14
00422c8b  3b ca                    cmp ecx, edx
00422c8d  76 07                    jbe 0x422c96
00422c8f  8d 48 ff                 lea ecx, [eax - 1]
00422c92  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
00422c96  8b 46 04                 mov eax, dword ptr [esi + 4]
00422c99  83 c1 04                 add ecx, 4
00422c9c  c1 e9 02                 shr ecx, 2
00422c9f  8d 4c 88 ff              lea ecx, [eax + ecx*4 - 1]
00422ca3  e8 38 ff ff ff           call 0x422be0
00422ca8  85 c0                    test eax, eax
00422caa  74 11                    je 0x422cbd
00422cac  6a 0a                    push 0xa
00422cae  57                       push edi
00422caf  e8 ac ce ff ff           call 0x41fb60
00422cb4  83 c4 08                 add esp, 8
00422cb7  5f                       pop edi
00422cb8  5e                       pop esi
00422cb9  83 c4 08                 add esp, 8
00422cbc  c3                       ret
00422cbd  8b 56 04                 mov edx, dword ptr [esi + 4]
00422cc0  8d 4c 24 0c              lea ecx, [esp + 0xc]
00422cc4  51                       push ecx
00422cc5  52                       push edx
00422cc6  57                       push edi
00422cc7  e8 a4 ce ff ff           call 0x41fb70
00422ccc  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
00422cd0  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00422cd4  50                       push eax
00422cd5  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00422cd9  33 d2                    xor edx, edx
00422cdb  e8 a0 fc ff ff           call 0x422980
00422ce0  83 c4 10                 add esp, 0x10
00422ce3  85 c0                    test eax, eax
00422ce5  74 10                    je 0x422cf7
00422ce7  50                       push eax
00422ce8  57                       push edi
00422ce9  e8 72 ce ff ff           call 0x41fb60
00422cee  83 c4 08                 add esp, 8
00422cf1  5f                       pop edi
00422cf2  5e                       pop esi
00422cf3  83 c4 08                 add esp, 8
00422cf6  c3                       ret
00422cf7  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00422cfb  5f                       pop edi
00422cfc  5e                       pop esi
00422cfd  83 c4 08                 add esp, 8
00422d00  c3                       ret
