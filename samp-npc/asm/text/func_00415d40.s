; FUN_00415d40 @ 0x00415d40, 73 bytes
00415d40  6a ff                    push -1
00415d42  68 88 49 43 00           push 0x434988
00415d47  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00415d4d  50                       push eax
00415d4e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00415d55  51                       push ecx
00415d56  56                       push esi
00415d57  8b f1                    mov esi, ecx
00415d59  89 74 24 04              mov dword ptr [esp + 4], esi
00415d5d  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
00415d65  e8 26 fa ff ff           call 0x415790
00415d6a  8b ce                    mov ecx, esi
00415d6c  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00415d74  e8 f7 88 ff ff           call 0x40e670
00415d79  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00415d7d  5e                       pop esi
00415d7e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00415d85  83 c4 10                 add esp, 0x10
00415d88  c3                       ret
