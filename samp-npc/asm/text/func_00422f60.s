; FUN_00422f60 @ 0x00422f60, 160 bytes
00422f60  83 ec 0c                 sub esp, 0xc
00422f63  56                       push esi
00422f64  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00422f68  57                       push edi
00422f69  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
00422f6d  8b 4f 04                 mov ecx, dword ptr [edi + 4]
00422f70  8d 44 24 08              lea eax, [esp + 8]
00422f74  50                       push eax
00422f75  51                       push ecx
00422f76  56                       push esi
00422f77  e8 f4 cb ff ff           call 0x41fb70
00422f7c  8b 47 08                 mov eax, dword ptr [edi + 8]
00422f7f  8d 54 24 28              lea edx, [esp + 0x28]
00422f83  52                       push edx
00422f84  50                       push eax
00422f85  56                       push esi
00422f86  e8 e5 cb ff ff           call 0x41fb70
00422f8b  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00422f8f  8d 4c 24 24              lea ecx, [esp + 0x24]
00422f93  51                       push ecx
00422f94  52                       push edx
00422f95  e8 a6 cc ff ff           call 0x41fc40
00422f9a  8b 4c 24 3c              mov ecx, dword ptr [esp + 0x3c]
00422f9e  8d 44 24 30              lea eax, [esp + 0x30]
00422fa2  50                       push eax
00422fa3  51                       push ecx
00422fa4  e8 97 cc ff ff           call 0x41fc40
00422fa9  8b 74 24 34              mov esi, dword ptr [esp + 0x34]
00422fad  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
00422fb1  83 c4 28                 add esp, 0x28
00422fb4  3b f0                    cmp esi, eax
00422fb6  7e 02                    jle 0x422fba
00422fb8  8b f0                    mov esi, eax
00422fba  8b 47 10                 mov eax, dword ptr [edi + 0x10]
00422fbd  3b f0                    cmp esi, eax
00422fbf  7e 02                    jle 0x422fc3
00422fc1  8b f0                    mov esi, eax
00422fc3  85 f6                    test esi, esi
00422fc5  75 08                    jne 0x422fcf
00422fc7  5f                       pop edi
00422fc8  33 c0                    xor eax, eax
00422fca  5e                       pop esi
00422fcb  83 c4 0c                 add esp, 0xc
00422fce  c3                       ret
00422fcf  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
00422fd3  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422fd7  53                       push ebx
00422fd8  8b 5f 0c                 mov ebx, dword ptr [edi + 0xc]
00422fdb  6a 00                    push 0
00422fdd  56                       push esi
00422fde  52                       push edx
00422fdf  50                       push eax
00422fe0  e8 1b ff ff ff           call 0x422f00
00422fe5  83 c4 10                 add esp, 0x10
00422fe8  85 c0                    test eax, eax
00422fea  5b                       pop ebx
00422feb  75 0d                    jne 0x422ffa
00422fed  3b 77 10                 cmp esi, dword ptr [edi + 0x10]
00422ff0  74 08                    je 0x422ffa
00422ff2  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00422ff6  2b 44 24 10              sub eax, dword ptr [esp + 0x10]
00422ffa  5f                       pop edi
00422ffb  5e                       pop esi
00422ffc  83 c4 0c                 add esp, 0xc
00422fff  c3                       ret
