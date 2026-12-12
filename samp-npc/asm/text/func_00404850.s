; FUN_00404850 @ 0x00404850, 29 bytes
00404850  56                       push esi
00404851  8b f1                    mov esi, ecx
00404853  8b 06                    mov eax, dword ptr [esi]
00404855  57                       push edi
00404856  ff 50 14                 call dword ptr [eax + 0x14]
00404859  8b ce                    mov ecx, esi
0040485b  66 8b f8                 mov di, ax
0040485e  e8 9d fe ff ff           call 0x404700
00404863  66 3b c7                 cmp ax, di
00404866  5f                       pop edi
00404867  5e                       pop esi
00404868  1b c0                    sbb eax, eax
0040486a  f7 d8                    neg eax
0040486c  c3                       ret
