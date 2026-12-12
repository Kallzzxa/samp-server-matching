; FUN_00422be0 @ 0x00422be0, 38 bytes
00422be0  51                       push ecx
00422be1  56                       push esi
00422be2  8d 44 24 04              lea eax, [esp + 4]
00422be6  50                       push eax
00422be7  51                       push ecx
00422be8  57                       push edi
00422be9  e8 82 cf ff ff           call 0x41fb70
00422bee  8b f0                    mov esi, eax
00422bf0  83 c4 0c                 add esp, 0xc
00422bf3  85 f6                    test esi, esi
00422bf5  74 0a                    je 0x422c01
00422bf7  56                       push esi
00422bf8  57                       push edi
00422bf9  e8 62 cf ff ff           call 0x41fb60
00422bfe  83 c4 08                 add esp, 8
00422c01  8b c6                    mov eax, esi
00422c03  5e                       pop esi
00422c04  59                       pop ecx
00422c05  c3                       ret
