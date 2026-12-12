; FUN_00413200 @ 0x00413200, 36 bytes
00413200  8a 44 24 04              mov al, byte ptr [esp + 4]
00413204  84 c0                    test al, al
00413206  56                       push esi
00413207  8b f1                    mov esi, ecx
00413209  74 09                    je 0x413214
0041320b  e8 50 ed ff ff           call 0x411f60
00413210  5e                       pop esi
00413211  c2 04 00                 ret 4
00413214  e8 47 ed ff ff           call 0x411f60
00413219  c6 86 d5 06 00 00 01     mov byte ptr [esi + 0x6d5], 1
00413220  5e                       pop esi
00413221  c2 04 00                 ret 4
