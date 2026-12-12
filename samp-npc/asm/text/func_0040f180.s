; FUN_0040f180 @ 0x0040f180, 91 bytes
0040f180  56                       push esi
0040f181  57                       push edi
0040f182  8b f1                    mov esi, ecx
0040f184  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040f188  8d 44 24 0c              lea eax, [esp + 0xc]
0040f18c  50                       push eax
0040f18d  51                       push ecx
0040f18e  8b ce                    mov ecx, esi
0040f190  e8 5b ff ff ff           call 0x40f0f0
0040f195  8b f8                    mov edi, eax
0040f197  8a 44 24 0c              mov al, byte ptr [esp + 0xc]
0040f19b  84 c0                    test al, al
0040f19d  74 0a                    je 0x40f1a9
0040f19f  5f                       pop edi
0040f1a0  b8 ff ff ff ff           mov eax, 0xffffffff
0040f1a5  5e                       pop esi
0040f1a6  c2 08 00                 ret 8
0040f1a9  3b 7e 04                 cmp edi, dword ptr [esi + 4]
0040f1ac  72 17                    jb 0x40f1c5
0040f1ae  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0040f1b2  8b 02                    mov eax, dword ptr [edx]
0040f1b4  50                       push eax
0040f1b5  8b ce                    mov ecx, esi
0040f1b7  e8 d4 f4 ff ff           call 0x40e690
0040f1bc  8b 46 04                 mov eax, dword ptr [esi + 4]
0040f1bf  5f                       pop edi
0040f1c0  48                       dec eax
0040f1c1  5e                       pop esi
0040f1c2  c2 08 00                 ret 8
0040f1c5  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0040f1c9  8b 11                    mov edx, dword ptr [ecx]
0040f1cb  57                       push edi
0040f1cc  52                       push edx
0040f1cd  8b ce                    mov ecx, esi
0040f1cf  e8 0c ef ff ff           call 0x40e0e0
0040f1d4  8b c7                    mov eax, edi
0040f1d6  5f                       pop edi
0040f1d7  5e                       pop esi
0040f1d8  c2 08 00                 ret 8
