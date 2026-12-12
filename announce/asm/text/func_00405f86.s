; FUN_00405f86 @ 0x00405f86, 123 bytes
00405f86  53                       push ebx
00405f87  56                       push esi
00405f88  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
00405f8c  0f af 74 24 10           imul esi, dword ptr [esp + 0x10]
00405f91  85 f6                    test esi, esi
00405f93  57                       push edi
00405f94  8b de                    mov ebx, esi
00405f96  75 01                    jne 0x405f99
00405f98  46                       inc esi
00405f99  33 ff                    xor edi, edi
00405f9b  83 fe e0                 cmp esi, -0x20
00405f9e  77 39                    ja 0x405fd9
00405fa0  83 3d 64 ab 40 00 03     cmp dword ptr [0x40ab64], 3
00405fa7  75 1b                    jne 0x405fc4
00405fa9  83 c6 0f                 add esi, 0xf
00405fac  83 e6 f0                 and esi, 0xfffffff0
00405faf  3b 1d 50 ab 40 00        cmp ebx, dword ptr [0x40ab50]
00405fb5  77 0d                    ja 0x405fc4
00405fb7  53                       push ebx
00405fb8  e8 8f e4 ff ff           call 0x40444c
00405fbd  8b f8                    mov edi, eax
00405fbf  85 ff                    test edi, edi
00405fc1  59                       pop ecx
00405fc2  75 2b                    jne 0x405fef
00405fc4  56                       push esi
00405fc5  6a 08                    push 8
00405fc7  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00405fcd  ff 15 3c 70 40 00        call dword ptr [0x40703c]
00405fd3  8b f8                    mov edi, eax
00405fd5  85 ff                    test edi, edi
00405fd7  75 22                    jne 0x405ffb
00405fd9  83 3d 5c 98 40 00 00     cmp dword ptr [0x40985c], 0
00405fe0  74 19                    je 0x405ffb
00405fe2  56                       push esi
00405fe3  e8 cd ec ff ff           call 0x404cb5
00405fe8  85 c0                    test eax, eax
00405fea  59                       pop ecx
00405feb  75 ac                    jne 0x405f99
00405fed  eb 0e                    jmp 0x405ffd
00405fef  53                       push ebx
00405ff0  6a 00                    push 0
00405ff2  57                       push edi
00405ff3  e8 08 05 00 00           call 0x406500
00405ff8  83 c4 0c                 add esp, 0xc
00405ffb  8b c7                    mov eax, edi
00405ffd  5f                       pop edi
00405ffe  5e                       pop esi
00405fff  5b                       pop ebx
00406000  c3                       ret
