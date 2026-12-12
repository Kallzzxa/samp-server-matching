; FUN_00403490 @ 0x00403490, 30 bytes
00403490  56                       push esi
00403491  8b f1                    mov esi, ecx
00403493  e8 48 f4 ff ff           call 0x4028e0
00403498  f6 44 24 08 01           test byte ptr [esp + 8], 1
0040349d  74 09                    je 0x4034a8
0040349f  56                       push esi
004034a0  e8 f9 13 02 00           call 0x42489e
004034a5  83 c4 04                 add esp, 4
004034a8  8b c6                    mov eax, esi
004034aa  5e                       pop esi
004034ab  c2 04 00                 ret 4
