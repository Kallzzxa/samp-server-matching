; FUN_00413330 @ 0x00413330, 29 bytes
00413330  56                       push esi
00413331  6a 01                    push 1
00413333  8b f1                    mov esi, ecx
00413335  e8 c6 fe ff ff           call 0x413200
0041333a  8a 44 24 08              mov al, byte ptr [esp + 8]
0041333e  84 c0                    test al, al
00413340  74 07                    je 0x413349
00413342  8b ce                    mov ecx, esi
00413344  e8 a7 d4 ff ff           call 0x4107f0
00413349  5e                       pop esi
0041334a  c2 04 00                 ret 4
