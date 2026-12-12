; FUN_004052b0 @ 0x004052b0, 41 bytes
004052b0  56                       push esi
004052b1  8b 74 24 08              mov esi, dword ptr [esp + 8]
004052b5  33 d2                    xor edx, edx
004052b7  57                       push edi
004052b8  33 c9                    xor ecx, ecx
004052ba  8d 9b 00 00 00 00        lea ebx, [ebx]
004052c0  8b 04 8e                 mov eax, dword ptr [esi + ecx*4]
004052c3  8d 3c 00                 lea edi, [eax + eax]
004052c6  0b fa                    or edi, edx
004052c8  c1 e8 1f                 shr eax, 0x1f
004052cb  89 3c 8e                 mov dword ptr [esi + ecx*4], edi
004052ce  41                       inc ecx
004052cf  83 f9 10                 cmp ecx, 0x10
004052d2  8b d0                    mov edx, eax
004052d4  72 ea                    jb 0x4052c0
004052d6  5f                       pop edi
004052d7  5e                       pop esi
004052d8  c3                       ret
