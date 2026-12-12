; FUN_004026a0 @ 0x004026a0, 30 bytes
004026a0  56                       push esi
004026a1  8b f1                    mov esi, ecx
004026a3  e8 68 ff ff ff           call 0x402610
004026a8  f6 44 24 08 01           test byte ptr [esp + 8], 1
004026ad  74 09                    je 0x4026b8
004026af  56                       push esi
004026b0  e8 e9 21 02 00           call 0x42489e
004026b5  83 c4 04                 add esp, 4
004026b8  8b c6                    mov eax, esi
004026ba  5e                       pop esi
004026bb  c2 04 00                 ret 4
