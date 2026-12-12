; FUN_0040d490 @ 0x0040d490, 30 bytes
0040d490  56                       push esi
0040d491  8b f1                    mov esi, ecx
0040d493  e8 08 e7 ff ff           call 0x40bba0
0040d498  f6 44 24 08 01           test byte ptr [esp + 8], 1
0040d49d  74 09                    je 0x40d4a8
0040d49f  56                       push esi
0040d4a0  e8 f9 73 01 00           call 0x42489e
0040d4a5  83 c4 04                 add esp, 4
0040d4a8  8b c6                    mov eax, esi
0040d4aa  5e                       pop esi
0040d4ab  c2 04 00                 ret 4
