; FUN_00403d50 @ 0x00403d50, 44 bytes
00403d50  56                       push esi
00403d51  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
00403d55  57                       push edi
00403d56  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
00403d5a  56                       push esi
00403d5b  8b cf                    mov ecx, edi
00403d5d  e8 ee e9 ff ff           call 0x402750
00403d62  84 c0                    test al, al
00403d64  74 06                    je 0x403d6c
00403d66  5f                       pop edi
00403d67  83 c8 ff                 or eax, 0xffffffff
00403d6a  5e                       pop esi
00403d6b  c3                       ret
00403d6c  56                       push esi
00403d6d  8b cf                    mov ecx, edi
00403d6f  e8 4c e9 ff ff           call 0x4026c0
00403d74  f6 d8                    neg al
00403d76  5f                       pop edi
00403d77  5e                       pop esi
00403d78  1b c0                    sbb eax, eax
00403d7a  40                       inc eax
00403d7b  c3                       ret
