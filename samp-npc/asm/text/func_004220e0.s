; FUN_004220e0 @ 0x004220e0, 22 bytes
004220e0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004220e4  8b 48 04                 mov ecx, dword ptr [eax + 4]
004220e7  51                       push ecx
004220e8  e8 0f 34 00 00           call 0x4254fc
004220ed  83 c4 04                 add esp, 4
004220f0  f7 d8                    neg eax
004220f2  1b c0                    sbb eax, eax
004220f4  40                       inc eax
004220f5  c3                       ret
