; FUN_00422dc0 @ 0x00422dc0, 313 bytes
00422dc0  83 ec 0c                 sub esp, 0xc
00422dc3  53                       push ebx
00422dc4  56                       push esi
00422dc5  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
00422dc9  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00422dcc  57                       push edi
00422dcd  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
00422dd1  8d 44 24 14              lea eax, [esp + 0x14]
00422dd5  50                       push eax
00422dd6  51                       push ecx
00422dd7  57                       push edi
00422dd8  e8 93 cd ff ff           call 0x41fb70
00422ddd  8b 46 04                 mov eax, dword ptr [esi + 4]
00422de0  8d 54 24 18              lea edx, [esp + 0x18]
00422de4  52                       push edx
00422de5  50                       push eax
00422de6  57                       push edi
00422de7  e8 84 cd ff ff           call 0x41fb70
00422dec  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00422df0  8d 4c 24 38              lea ecx, [esp + 0x38]
00422df4  51                       push ecx
00422df5  52                       push edx
00422df6  e8 45 ce ff ff           call 0x41fc40
00422dfb  8b 4c 24 2c              mov ecx, dword ptr [esp + 0x2c]
00422dff  8d 44 24 30              lea eax, [esp + 0x30]
00422e03  50                       push eax
00422e04  51                       push ecx
00422e05  e8 36 ce ff ff           call 0x41fc40
00422e0a  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
00422e0e  8b 02                    mov eax, dword ptr [edx]
00422e10  83 c4 28                 add esp, 0x28
00422e13  85 c0                    test eax, eax
00422e15  75 0f                    jne 0x422e26
00422e17  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00422e1b  8b 11                    mov edx, dword ptr [ecx]
00422e1d  b8 ff ff ff 00           mov eax, 0xffffff
00422e22  3b c2                    cmp eax, edx
00422e24  eb 07                    jmp 0x422e2d
00422e26  ba ff ff ff 00           mov edx, 0xffffff
00422e2b  3b d0                    cmp edx, eax
00422e2d  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00422e31  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00422e35  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00422e38  1b db                    sbb ebx, ebx
00422e3a  f7 db                    neg ebx
00422e3c  85 db                    test ebx, ebx
00422e3e  55                       push ebp
00422e3f  8d 3c 0a                 lea edi, [edx + ecx]
00422e42  74 23                    je 0x422e67
00422e44  c1 e0 02                 shl eax, 2
00422e47  8d 68 ff                 lea ebp, [eax - 1]
00422e4a  3b fd                    cmp edi, ebp
00422e4c  76 09                    jbe 0x422e57
00422e4e  2b c2                    sub eax, edx
00422e50  48                       dec eax
00422e51  8b c8                    mov ecx, eax
00422e53  89 4c 24 24              mov dword ptr [esp + 0x24], ecx
00422e57  8d 44 0a 04              lea eax, [edx + ecx + 4]
00422e5b  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00422e5e  c1 e8 02                 shr eax, 2
00422e61  8d 4c 81 ff              lea ecx, [ecx + eax*4 - 1]
00422e65  eb 19                    jmp 0x422e80
00422e67  8d 68 ff                 lea ebp, [eax - 1]
00422e6a  3b fd                    cmp edi, ebp
00422e6c  7e 09                    jle 0x422e77
00422e6e  2b c2                    sub eax, edx
00422e70  48                       dec eax
00422e71  8b c8                    mov ecx, eax
00422e73  89 4c 24 24              mov dword ptr [esp + 0x24], ecx
00422e77  8b 46 04                 mov eax, dword ptr [esi + 4]
00422e7a  03 d1                    add edx, ecx
00422e7c  8d 4c 90 03              lea ecx, [eax + edx*4 + 3]
00422e80  8b 74 24 20              mov esi, dword ptr [esp + 0x20]
00422e84  8b fe                    mov edi, esi
00422e86  e8 55 fd ff ff           call 0x422be0
00422e8b  85 c0                    test eax, eax
00422e8d  5d                       pop ebp
00422e8e  74 12                    je 0x422ea2
00422e90  6a 0a                    push 0xa
00422e92  56                       push esi
00422e93  e8 c8 cc ff ff           call 0x41fb60
00422e98  83 c4 08                 add esp, 8
00422e9b  5f                       pop edi
00422e9c  5e                       pop esi
00422e9d  5b                       pop ebx
00422e9e  83 c4 0c                 add esp, 0xc
00422ea1  c3                       ret
00422ea2  85 db                    test ebx, ebx
00422ea4  74 1b                    je 0x422ec1
00422ea6  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00422eaa  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00422eae  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00422eb2  51                       push ecx
00422eb3  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00422eb7  e8 c4 fa ff ff           call 0x422980
00422ebc  83 c4 04                 add esp, 4
00422ebf  eb 18                    jmp 0x422ed9
00422ec1  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00422ec5  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
00422ec9  8b 7c 24 20              mov edi, dword ptr [esp + 0x20]
00422ecd  8d 14 82                 lea edx, [edx + eax*4]
00422ed0  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00422ed4  e8 47 fc ff ff           call 0x422b20
00422ed9  85 c0                    test eax, eax
00422edb  74 11                    je 0x422eee
00422edd  50                       push eax
00422ede  56                       push esi
00422edf  e8 7c cc ff ff           call 0x41fb60
00422ee4  83 c4 08                 add esp, 8
00422ee7  5f                       pop edi
00422ee8  5e                       pop esi
00422ee9  5b                       pop ebx
00422eea  83 c4 0c                 add esp, 0xc
00422eed  c3                       ret
00422eee  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00422ef2  5f                       pop edi
00422ef3  5e                       pop esi
00422ef4  5b                       pop ebx
00422ef5  83 c4 0c                 add esp, 0xc
00422ef8  c3                       ret
