; FUN_00405d50 @ 0x00405d50, 49 bytes
00405d50  53                       push ebx
00405d51  56                       push esi
00405d52  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
00405d56  57                       push edi
00405d57  8b f9                    mov edi, ecx
00405d59  8d 9f ad 03 00 00        lea ebx, [edi + 0x3ad]
00405d5f  56                       push esi
00405d60  8b cb                    mov ecx, ebx
00405d62  e8 09 eb ff ff           call 0x404870
00405d67  83 f8 ff                 cmp eax, -1
00405d6a  75 0f                    jne 0x405d7b
00405d6c  56                       push esi
00405d6d  8b cb                    mov ecx, ebx
00405d6f  e8 1c 89 00 00           call 0x40e690
00405d74  8b 06                    mov eax, dword ptr [esi]
00405d76  57                       push edi
00405d77  8b ce                    mov ecx, esi
00405d79  ff 10                    call dword ptr [eax]
00405d7b  5f                       pop edi
00405d7c  5e                       pop esi
00405d7d  5b                       pop ebx
00405d7e  c2 04 00                 ret 4
