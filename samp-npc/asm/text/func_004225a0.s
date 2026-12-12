; FUN_004225a0 @ 0x004225a0, 60 bytes
004225a0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004225a4  8b 48 04                 mov ecx, dword ptr [eax + 4]
004225a7  53                       push ebx
004225a8  56                       push esi
004225a9  57                       push edi
004225aa  51                       push ecx
004225ab  e8 81 1c 01 00           call 0x434231
004225b0  6a 01                    push 1
004225b2  8b f0                    mov esi, eax
004225b4  6a 00                    push 0
004225b6  56                       push esi
004225b7  e8 07 8b 00 00           call 0x42b0c3
004225bc  6a 02                    push 2
004225be  6a 00                    push 0
004225c0  56                       push esi
004225c1  8b f8                    mov edi, eax
004225c3  e8 fb 8a 00 00           call 0x42b0c3
004225c8  6a 00                    push 0
004225ca  57                       push edi
004225cb  56                       push esi
004225cc  8b d8                    mov ebx, eax
004225ce  e8 f0 8a 00 00           call 0x42b0c3
004225d3  83 c4 28                 add esp, 0x28
004225d6  5f                       pop edi
004225d7  5e                       pop esi
004225d8  8b c3                    mov eax, ebx
004225da  5b                       pop ebx
004225db  c3                       ret
