; FUN_00402660 @ 0x00402660, 30 bytes
00402660  56                       push esi
00402661  8b f1                    mov esi, ecx
00402663  e8 98 ff ff ff           call 0x402600
00402668  f6 44 24 08 01           test byte ptr [esp + 8], 1
0040266d  74 09                    je 0x402678
0040266f  56                       push esi
00402670  e8 29 22 02 00           call 0x42489e
00402675  83 c4 04                 add esp, 4
00402678  8b c6                    mov eax, esi
0040267a  5e                       pop esi
0040267b  c2 04 00                 ret 4
