; FUN_0040f050 @ 0x0040f050, 91 bytes
0040f050  56                       push esi
0040f051  57                       push edi
0040f052  8b f1                    mov esi, ecx
0040f054  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040f058  8d 44 24 0c              lea eax, [esp + 0xc]
0040f05c  50                       push eax
0040f05d  51                       push ecx
0040f05e  8b ce                    mov ecx, esi
0040f060  e8 0b f1 ff ff           call 0x40e170
0040f065  8b f8                    mov edi, eax
0040f067  8a 44 24 0c              mov al, byte ptr [esp + 0xc]
0040f06b  84 c0                    test al, al
0040f06d  74 0a                    je 0x40f079
0040f06f  5f                       pop edi
0040f070  b8 ff ff ff ff           mov eax, 0xffffffff
0040f075  5e                       pop esi
0040f076  c2 08 00                 ret 8
0040f079  3b 7e 04                 cmp edi, dword ptr [esi + 4]
0040f07c  72 17                    jb 0x40f095
0040f07e  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0040f082  8b 02                    mov eax, dword ptr [edx]
0040f084  50                       push eax
0040f085  8b ce                    mov ecx, esi
0040f087  e8 04 f6 ff ff           call 0x40e690
0040f08c  8b 46 04                 mov eax, dword ptr [esi + 4]
0040f08f  5f                       pop edi
0040f090  48                       dec eax
0040f091  5e                       pop esi
0040f092  c2 08 00                 ret 8
0040f095  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0040f099  8b 11                    mov edx, dword ptr [ecx]
0040f09b  57                       push edi
0040f09c  52                       push edx
0040f09d  8b ce                    mov ecx, esi
0040f09f  e8 3c f0 ff ff           call 0x40e0e0
0040f0a4  8b c7                    mov eax, edi
0040f0a6  5f                       pop edi
0040f0a7  5e                       pop esi
0040f0a8  c2 08 00                 ret 8
