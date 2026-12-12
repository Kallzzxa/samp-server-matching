; FUN_004060c0 @ 0x004060c0, 31 bytes
004060c0  56                       push esi
004060c1  8d b1 b6 0d 00 00        lea esi, [ecx + 0xdb6]
004060c7  8b ce                    mov ecx, esi
004060c9  e8 52 ec ff ff           call 0x404d20
004060ce  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
004060d2  89 08                    mov dword ptr [eax], ecx
004060d4  8b ce                    mov ecx, esi
004060d6  e8 85 ec ff ff           call 0x404d60
004060db  5e                       pop esi
004060dc  c2 04 00                 ret 4
