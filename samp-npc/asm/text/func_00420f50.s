; FUN_00420f50 @ 0x00420f50, 119 bytes
00420f50  51                       push ecx
00420f51  55                       push ebp
00420f52  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00420f56  56                       push esi
00420f57  8b 30                    mov esi, dword ptr [eax]
00420f59  57                       push edi
00420f5a  8b f8                    mov edi, eax
00420f5c  8b c3                    mov eax, ebx
00420f5e  8d 50 01                 lea edx, [eax + 1]
00420f61  8a 08                    mov cl, byte ptr [eax]
00420f63  40                       inc eax
00420f64  84 c9                    test cl, cl
00420f66  75 f9                    jne 0x420f61
00420f68  2b c2                    sub eax, edx
00420f6a  89 44 24 0c              mov dword ptr [esp + 0xc], eax
00420f6e  74 28                    je 0x420f98
00420f70  85 f6                    test esi, esi
00420f72  74 42                    je 0x420fb6
00420f74  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00420f78  39 46 04                 cmp dword ptr [esi + 4], eax
00420f7b  75 11                    jne 0x420f8e
00420f7d  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00420f80  53                       push ebx
00420f81  51                       push ecx
00420f82  e8 ae 38 00 00           call 0x424835
00420f87  83 c4 08                 add esp, 8
00420f8a  85 c0                    test eax, eax
00420f8c  74 28                    je 0x420fb6
00420f8e  8b fe                    mov edi, esi
00420f90  8b 36                    mov esi, dword ptr [esi]
00420f92  85 f6                    test esi, esi
00420f94  75 de                    jne 0x420f74
00420f96  eb 1e                    jmp 0x420fb6
00420f98  85 f6                    test esi, esi
00420f9a  74 1a                    je 0x420fb6
00420f9c  8d 64 24 00              lea esp, [esp]
00420fa0  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00420fa4  39 56 04                 cmp dword ptr [esi + 4], edx
00420fa7  75 05                    jne 0x420fae
00420fa9  39 6e 0c                 cmp dword ptr [esi + 0xc], ebp
00420fac  74 08                    je 0x420fb6
00420fae  8b fe                    mov edi, esi
00420fb0  8b 36                    mov esi, dword ptr [esi]
00420fb2  85 f6                    test esi, esi
00420fb4  75 ea                    jne 0x420fa0
00420fb6  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00420fba  85 c0                    test eax, eax
00420fbc  74 02                    je 0x420fc0
00420fbe  89 38                    mov dword ptr [eax], edi
00420fc0  5f                       pop edi
00420fc1  8b c6                    mov eax, esi
00420fc3  5e                       pop esi
00420fc4  5d                       pop ebp
00420fc5  59                       pop ecx
00420fc6  c3                       ret
