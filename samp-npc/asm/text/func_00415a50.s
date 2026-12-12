; FUN_00415a50 @ 0x00415a50, 73 bytes
00415a50  6a ff                    push -1
00415a52  68 28 49 43 00           push 0x434928
00415a57  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00415a5d  50                       push eax
00415a5e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00415a65  51                       push ecx
00415a66  56                       push esi
00415a67  8b f1                    mov esi, ecx
00415a69  89 74 24 04              mov dword ptr [esp + 4], esi
00415a6d  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
00415a75  e8 06 ff ff ff           call 0x415980
00415a7a  8b ce                    mov ecx, esi
00415a7c  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00415a84  e8 07 ff ff ff           call 0x415990
00415a89  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00415a8d  5e                       pop esi
00415a8e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00415a95  83 c4 10                 add esp, 0x10
00415a98  c3                       ret
