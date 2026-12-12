; FUN_00415250 @ 0x00415250, 30 bytes
00415250  56                       push esi
00415251  8b f1                    mov esi, ecx
00415253  e8 e8 ff ff ff           call 0x415240
00415258  f6 44 24 08 01           test byte ptr [esp + 8], 1
0041525d  74 09                    je 0x415268
0041525f  56                       push esi
00415260  e8 39 f6 00 00           call 0x42489e
00415265  83 c4 04                 add esp, 4
00415268  8b c6                    mov eax, esi
0041526a  5e                       pop esi
0041526b  c2 04 00                 ret 4
