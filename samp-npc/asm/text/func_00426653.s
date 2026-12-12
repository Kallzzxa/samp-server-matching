; FUN_00426653 @ 0x00426653, 28 bytes
00426653  56                       push esi
00426654  8b f1                    mov esi, ecx
00426656  e8 d5 ff ff ff           call 0x426630
0042665b  f6 44 24 08 01           test byte ptr [esp + 8], 1
00426660  74 07                    je 0x426669
00426662  56                       push esi
00426663  e8 36 e2 ff ff           call 0x42489e
00426668  59                       pop ecx
00426669  8b c6                    mov eax, esi
0042666b  5e                       pop esi
0042666c  c2 04 00                 ret 4
