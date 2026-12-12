; FUN_00421d60 @ 0x00421d60, 94 bytes
00421d60  53                       push ebx
00421d61  55                       push ebp
00421d62  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00421d66  56                       push esi
00421d67  57                       push edi
00421d68  8b f8                    mov edi, eax
00421d6a  33 f6                    xor esi, esi
00421d6c  33 db                    xor ebx, ebx
00421d6e  4f                       dec edi
00421d6f  74 42                    je 0x421db3
00421d71  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00421d75  50                       push eax
00421d76  e8 cc 4e 00 00           call 0x426c47
00421d7b  83 c4 04                 add esp, 4
00421d7e  83 f8 ff                 cmp eax, -1
00421d81  74 30                    je 0x421db3
00421d83  88 04 2e                 mov byte ptr [esi + ebp], al
00421d86  46                       inc esi
00421d87  83 f8 0a                 cmp eax, 0xa
00421d8a  74 27                    je 0x421db3
00421d8c  85 db                    test ebx, ebx
00421d8e  75 15                    jne 0x421da5
00421d90  83 f8 0d                 cmp eax, 0xd
00421d93  0f 94 c3                 sete bl
00421d96  3b f7                    cmp esi, edi
00421d98  75 d7                    jne 0x421d71
00421d9a  5f                       pop edi
00421d9b  c6 04 2e 00              mov byte ptr [esi + ebp], 0
00421d9f  8b c6                    mov eax, esi
00421da1  5e                       pop esi
00421da2  5d                       pop ebp
00421da3  5b                       pop ebx
00421da4  c3                       ret
00421da5  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00421da9  51                       push ecx
00421daa  50                       push eax
00421dab  e8 3a 4e 00 00           call 0x426bea
00421db0  83 c4 08                 add esp, 8
00421db3  5f                       pop edi
00421db4  c6 04 2e 00              mov byte ptr [esi + ebp], 0
00421db8  8b c6                    mov eax, esi
00421dba  5e                       pop esi
00421dbb  5d                       pop ebp
00421dbc  5b                       pop ebx
00421dbd  c3                       ret
