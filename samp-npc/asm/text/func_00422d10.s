; FUN_00422d10 @ 0x00422d10, 168 bytes
00422d10  83 ec 08                 sub esp, 8
00422d13  53                       push ebx
00422d14  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
00422d18  56                       push esi
00422d19  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00422d1d  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00422d20  57                       push edi
00422d21  8d 44 24 0c              lea eax, [esp + 0xc]
00422d25  50                       push eax
00422d26  51                       push ecx
00422d27  53                       push ebx
00422d28  e8 43 ce ff ff           call 0x41fb70
00422d2d  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00422d31  8d 54 24 28              lea edx, [esp + 0x28]
00422d35  52                       push edx
00422d36  50                       push eax
00422d37  e8 04 cf ff ff           call 0x41fc40
00422d3c  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00422d3f  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
00422d43  83 c4 14                 add esp, 0x14
00422d46  3b c1                    cmp eax, ecx
00422d48  7c 07                    jl 0x422d51
00422d4a  8d 41 ff                 lea eax, [ecx - 1]
00422d4d  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00422d51  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00422d54  8d 4c 81 03              lea ecx, [ecx + eax*4 + 3]
00422d58  8b fb                    mov edi, ebx
00422d5a  e8 81 fe ff ff           call 0x422be0
00422d5f  85 c0                    test eax, eax
00422d61  74 12                    je 0x422d75
00422d63  6a 0a                    push 0xa
00422d65  53                       push ebx
00422d66  e8 f5 cd ff ff           call 0x41fb60
00422d6b  83 c4 08                 add esp, 8
00422d6e  5f                       pop edi
00422d6f  5e                       pop esi
00422d70  5b                       pop ebx
00422d71  83 c4 08                 add esp, 8
00422d74  c3                       ret
00422d75  8b 46 04                 mov eax, dword ptr [esi + 4]
00422d78  8d 54 24 10              lea edx, [esp + 0x10]
00422d7c  52                       push edx
00422d7d  50                       push eax
00422d7e  53                       push ebx
00422d7f  e8 ec cd ff ff           call 0x41fb70
00422d84  8b 7c 24 28              mov edi, dword ptr [esp + 0x28]
00422d88  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00422d8c  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
00422d90  83 c4 0c                 add esp, 0xc
00422d93  e8 88 fd ff ff           call 0x422b20
00422d98  85 c0                    test eax, eax
00422d9a  74 11                    je 0x422dad
00422d9c  50                       push eax
00422d9d  53                       push ebx
00422d9e  e8 bd cd ff ff           call 0x41fb60
00422da3  83 c4 08                 add esp, 8
00422da6  5f                       pop edi
00422da7  5e                       pop esi
00422da8  5b                       pop ebx
00422da9  83 c4 08                 add esp, 8
00422dac  c3                       ret
00422dad  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00422db1  5f                       pop edi
00422db2  5e                       pop esi
00422db3  5b                       pop ebx
00422db4  83 c4 08                 add esp, 8
00422db7  c3                       ret
