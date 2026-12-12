; FUN_004211b0 @ 0x004211b0, 51 bytes
004211b0  56                       push esi
004211b1  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
004211b5  8b 46 08                 mov eax, dword ptr [esi + 8]
004211b8  3b 46 0c                 cmp eax, dword ptr [esi + 0xc]
004211bb  57                       push edi
004211bc  8b 7e 04                 mov edi, dword ptr [esi + 4]
004211bf  7e 0f                    jle 0x4211d0
004211c1  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
004211c5  6a 0a                    push 0xa
004211c7  51                       push ecx
004211c8  e8 93 e9 ff ff           call 0x41fb60
004211cd  83 c4 08                 add esp, 8
004211d0  8b 46 08                 mov eax, dword ptr [esi + 8]
004211d3  3b f8                    cmp edi, eax
004211d5  7c 09                    jl 0x4211e0
004211d7  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
004211da  3b f8                    cmp edi, eax
004211dc  7f 02                    jg 0x4211e0
004211de  8b c7                    mov eax, edi
004211e0  5f                       pop edi
004211e1  5e                       pop esi
004211e2  c3                       ret
