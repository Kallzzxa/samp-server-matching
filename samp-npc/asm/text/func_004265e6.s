; FUN_004265e6 @ 0x004265e6, 74 bytes
004265e6  56                       push esi
004265e7  8b f1                    mov esi, ecx
004265e9  57                       push edi
004265ea  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
004265ee  c7 06 d8 69 43 00        mov dword ptr [esi], 0x4369d8
004265f4  8b 47 08                 mov eax, dword ptr [edi + 8]
004265f7  85 c0                    test eax, eax
004265f9  89 46 08                 mov dword ptr [esi + 8], eax
004265fc  74 25                    je 0x426623
004265fe  ff 77 04                 push dword ptr [edi + 4]
00426601  e8 7a 53 00 00           call 0x42b980
00426606  40                       inc eax
00426607  50                       push eax
00426608  e8 6e df ff ff           call 0x42457b
0042660d  85 c0                    test eax, eax
0042660f  59                       pop ecx
00426610  59                       pop ecx
00426611  89 46 04                 mov dword ptr [esi + 4], eax
00426614  74 13                    je 0x426629
00426616  ff 77 04                 push dword ptr [edi + 4]
00426619  50                       push eax
0042661a  e8 51 3f 00 00           call 0x42a570
0042661f  59                       pop ecx
00426620  59                       pop ecx
00426621  eb 06                    jmp 0x426629
00426623  8b 47 04                 mov eax, dword ptr [edi + 4]
00426626  89 46 04                 mov dword ptr [esi + 4], eax
00426629  5f                       pop edi
0042662a  8b c6                    mov eax, esi
0042662c  5e                       pop esi
0042662d  c2 04 00                 ret 4
