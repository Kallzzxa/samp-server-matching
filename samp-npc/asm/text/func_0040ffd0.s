; FUN_0040ffd0 @ 0x0040ffd0, 73 bytes
0040ffd0  6a ff                    push -1
0040ffd2  68 78 47 43 00           push 0x434778
0040ffd7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040ffdd  50                       push eax
0040ffde  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0040ffe5  51                       push ecx
0040ffe6  56                       push esi
0040ffe7  8b f1                    mov esi, ecx
0040ffe9  89 74 24 04              mov dword ptr [esp + 4], esi
0040ffed  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0040fff5  e8 96 57 00 00           call 0x415790
0040fffa  8b ce                    mov ecx, esi
0040fffc  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00410004  e8 67 e6 ff ff           call 0x40e670
00410009  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041000d  5e                       pop esi
0041000e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00410015  83 c4 10                 add esp, 0x10
00410018  c3                       ret
