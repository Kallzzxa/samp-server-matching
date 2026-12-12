; FUN_004020c0 @ 0x004020c0, 48 bytes
004020c0  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
004020c4  48                       dec eax
004020c5  78 26                    js 0x4020ed
004020c7  53                       push ebx
004020c8  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
004020cc  55                       push ebp
004020cd  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
004020d1  56                       push esi
004020d2  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
004020d6  57                       push edi
004020d7  8d 78 01                 lea edi, [eax + 1]
004020da  8d 9b 00 00 00 00        lea ebx, [ebx]
004020e0  8b ce                    mov ecx, esi
004020e2  ff d3                    call ebx
004020e4  03 f5                    add esi, ebp
004020e6  4f                       dec edi
004020e7  75 f7                    jne 0x4020e0
004020e9  5f                       pop edi
004020ea  5e                       pop esi
004020eb  5d                       pop ebp
004020ec  5b                       pop ebx
004020ed  c2 10 00                 ret 0x10
