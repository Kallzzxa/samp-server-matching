; FUN_004052e0 @ 0x004052e0, 40 bytes
004052e0  56                       push esi
004052e1  8b 74 24 08              mov esi, dword ptr [esp + 8]
004052e5  57                       push edi
004052e6  33 d2                    xor edx, edx
004052e8  b9 0f 00 00 00           mov ecx, 0xf
004052ed  8d 49 00                 lea ecx, [ecx]
004052f0  8b 04 8e                 mov eax, dword ptr [esi + ecx*4]
004052f3  8b f8                    mov edi, eax
004052f5  d1 ef                    shr edi, 1
004052f7  0b fa                    or edi, edx
004052f9  c1 e0 1f                 shl eax, 0x1f
004052fc  49                       dec ecx
004052fd  89 7c 8e 04              mov dword ptr [esi + ecx*4 + 4], edi
00405301  8b d0                    mov edx, eax
00405303  79 eb                    jns 0x4052f0
00405305  5f                       pop edi
00405306  5e                       pop esi
00405307  c3                       ret
