; FUN_00415990 @ 0x00415990, 73 bytes
00415990  6a ff                    push -1
00415992  68 08 49 43 00           push 0x434908
00415997  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041599d  50                       push eax
0041599e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004159a5  51                       push ecx
004159a6  56                       push esi
004159a7  8b f1                    mov esi, ecx
004159a9  89 74 24 04              mov dword ptr [esp + 4], esi
004159ad  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
004159b5  e8 d6 fd ff ff           call 0x415790
004159ba  8b ce                    mov ecx, esi
004159bc  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
004159c4  e8 a7 8c ff ff           call 0x40e670
004159c9  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
004159cd  5e                       pop esi
004159ce  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004159d5  83 c4 10                 add esp, 0x10
004159d8  c3                       ret
