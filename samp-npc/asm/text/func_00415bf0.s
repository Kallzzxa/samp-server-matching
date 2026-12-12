; FUN_00415bf0 @ 0x00415bf0, 125 bytes
00415bf0  6a ff                    push -1
00415bf2  68 68 49 43 00           push 0x434968
00415bf7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00415bfd  50                       push eax
00415bfe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00415c05  51                       push ecx
00415c06  53                       push ebx
00415c07  8b d9                    mov ebx, ecx
00415c09  57                       push edi
00415c0a  89 5c 24 08              mov dword ptr [esp + 8], ebx
00415c0e  c7 44 24 14 00 00 00 00  mov dword ptr [esp + 0x14], 0
00415c16  33 ff                    xor edi, edi
00415c18  e8 53 fd ff ff           call 0x415970
00415c1d  85 c0                    test eax, eax
00415c1f  76 2c                    jbe 0x415c4d
00415c21  56                       push esi
00415c22  57                       push edi
00415c23  8b cb                    mov ecx, ebx
00415c25  e8 36 fd ff ff           call 0x415960
00415c2a  8b 30                    mov esi, dword ptr [eax]
00415c2c  85 f6                    test esi, esi
00415c2e  74 10                    je 0x415c40
00415c30  8b ce                    mov ecx, esi
00415c32  e8 99 c2 fe ff           call 0x401ed0
00415c37  56                       push esi
00415c38  e8 61 ec 00 00           call 0x42489e
00415c3d  83 c4 04                 add esp, 4
00415c40  8b cb                    mov ecx, ebx
00415c42  47                       inc edi
00415c43  e8 28 fd ff ff           call 0x415970
00415c48  3b f8                    cmp edi, eax
00415c4a  72 d6                    jb 0x415c22
00415c4c  5e                       pop esi
00415c4d  8b cb                    mov ecx, ebx
00415c4f  c7 44 24 14 ff ff ff ff  mov dword ptr [esp + 0x14], 0xffffffff
00415c57  e8 f4 fd ff ff           call 0x415a50
00415c5c  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00415c60  5f                       pop edi
00415c61  5b                       pop ebx
00415c62  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00415c69  83 c4 10                 add esp, 0x10
00415c6c  c3                       ret
