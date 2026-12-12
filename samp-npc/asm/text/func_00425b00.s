; __alldiv @ 0x00425b00, 170 bytes
00425b00  57                       push edi
00425b01  56                       push esi
00425b02  53                       push ebx
00425b03  33 ff                    xor edi, edi
00425b05  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00425b09  0b c0                    or eax, eax
00425b0b  7d 14                    jge 0x425b21
00425b0d  47                       inc edi
00425b0e  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00425b12  f7 d8                    neg eax
00425b14  f7 da                    neg edx
00425b16  83 d8 00                 sbb eax, 0
00425b19  89 44 24 14              mov dword ptr [esp + 0x14], eax
00425b1d  89 54 24 10              mov dword ptr [esp + 0x10], edx
00425b21  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00425b25  0b c0                    or eax, eax
00425b27  7d 14                    jge 0x425b3d
00425b29  47                       inc edi
00425b2a  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00425b2e  f7 d8                    neg eax
00425b30  f7 da                    neg edx
00425b32  83 d8 00                 sbb eax, 0
00425b35  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00425b39  89 54 24 18              mov dword ptr [esp + 0x18], edx
00425b3d  0b c0                    or eax, eax
00425b3f  75 18                    jne 0x425b59
00425b41  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00425b45  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00425b49  33 d2                    xor edx, edx
00425b4b  f7 f1                    div ecx
00425b4d  8b d8                    mov ebx, eax
00425b4f  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00425b53  f7 f1                    div ecx
00425b55  8b d3                    mov edx, ebx
00425b57  eb 41                    jmp 0x425b9a
00425b59  8b d8                    mov ebx, eax
00425b5b  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00425b5f  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00425b63  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00425b67  d1 eb                    shr ebx, 1
00425b69  d1 d9                    rcr ecx, 1
00425b6b  d1 ea                    shr edx, 1
00425b6d  d1 d8                    rcr eax, 1
00425b6f  0b db                    or ebx, ebx
00425b71  75 f4                    jne 0x425b67
00425b73  f7 f1                    div ecx
00425b75  8b f0                    mov esi, eax
00425b77  f7 64 24 1c              mul dword ptr [esp + 0x1c]
00425b7b  8b c8                    mov ecx, eax
00425b7d  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00425b81  f7 e6                    mul esi
00425b83  03 d1                    add edx, ecx
00425b85  72 0e                    jb 0x425b95
00425b87  3b 54 24 14              cmp edx, dword ptr [esp + 0x14]
00425b8b  77 08                    ja 0x425b95
00425b8d  72 07                    jb 0x425b96
00425b8f  3b 44 24 10              cmp eax, dword ptr [esp + 0x10]
00425b93  76 01                    jbe 0x425b96
00425b95  4e                       dec esi
00425b96  33 d2                    xor edx, edx
00425b98  8b c6                    mov eax, esi
00425b9a  4f                       dec edi
00425b9b  75 07                    jne 0x425ba4
00425b9d  f7 da                    neg edx
00425b9f  f7 d8                    neg eax
00425ba1  83 da 00                 sbb edx, 0
00425ba4  5b                       pop ebx
00425ba5  5e                       pop esi
00425ba6  5f                       pop edi
00425ba7  c2 10 00                 ret 0x10
