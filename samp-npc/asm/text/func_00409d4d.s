; FUN_00409d4d @ 0x00409d4d, 75 bytes
00409d4d  6a 00                    push 0
00409d4f  6a 06                    push 6
00409d51  89 11                    mov dword ptr [ecx], edx
00409d53  6a 00                    push 0
00409d55  66 89 41 04              mov word ptr [ecx + 4], ax
00409d59  68 c8 01 00 00           push 0x1c8
00409d5e  8d 4c 24 34              lea ecx, [esp + 0x34]
00409d62  51                       push ecx
00409d63  8b cb                    mov ecx, ebx
00409d65  e8 96 db ff ff           call 0x407900
00409d6a  8d 4c 24 48              lea ecx, [esp + 0x48]
00409d6e  c7 84 24 04 01 00 00 ff ff ff ff mov dword ptr [esp + 0x104], 0xffffffff
00409d79  e8 c2 b4 00 00           call 0x415240
00409d7e  8b 8c 24 fc 00 00 00     mov ecx, dword ptr [esp + 0xfc]
00409d85  5f                       pop edi
00409d86  5e                       pop esi
00409d87  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00409d8e  5b                       pop ebx
00409d8f  81 c4 fc 00 00 00        add esp, 0xfc
00409d95  c2 08 00                 ret 8
