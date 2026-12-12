; FUN_00403de0 @ 0x00403de0, 90 bytes
00403de0  6a ff                    push -1
00403de2  68 59 44 43 00           push 0x434459
00403de7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00403ded  50                       push eax
00403dee  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00403df5  51                       push ecx
00403df6  56                       push esi
00403df7  8b f1                    mov esi, ecx
00403df9  8d 4e 0d                 lea ecx, [esi + 0xd]
00403dfc  89 74 24 04              mov dword ptr [esp + 4], esi
00403e00  e8 4b e0 00 00           call 0x411e50
00403e05  8d 8e 3c 07 00 00        lea ecx, [esi + 0x73c]
00403e0b  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
00403e13  e8 48 d2 ff ff           call 0x401060
00403e18  8d 8e 62 08 00 00        lea ecx, [esi + 0x862]
00403e1e  c6 44 24 10 01           mov byte ptr [esp + 0x10], 1
00403e23  e8 28 f5 00 00           call 0x413350
00403e28  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00403e2c  8b c6                    mov eax, esi
00403e2e  5e                       pop esi
00403e2f  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00403e36  83 c4 10                 add esp, 0x10
00403e39  c3                       ret
