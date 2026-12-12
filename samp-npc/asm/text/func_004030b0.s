; FUN_004030b0 @ 0x004030b0, 17 bytes
004030b0  56                       push esi
004030b1  8b 74 24 08              mov esi, dword ptr [esp + 8]
004030b5  56                       push esi
004030b6  e8 05 11 00 00           call 0x4041c0
004030bb  8b c6                    mov eax, esi
004030bd  5e                       pop esi
004030be  c2 04 00                 ret 4
