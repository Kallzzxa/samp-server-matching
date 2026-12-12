; __alldvrm @ 0x00425bf0, 223 bytes
00425bf0  57                       push edi
00425bf1  56                       push esi
00425bf2  55                       push ebp
00425bf3  33 ff                    xor edi, edi
00425bf5  33 ed                    xor ebp, ebp
00425bf7  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00425bfb  0b c0                    or eax, eax
00425bfd  7d 15                    jge 0x425c14
00425bff  47                       inc edi
00425c00  45                       inc ebp
00425c01  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00425c05  f7 d8                    neg eax
00425c07  f7 da                    neg edx
00425c09  83 d8 00                 sbb eax, 0
00425c0c  89 44 24 14              mov dword ptr [esp + 0x14], eax
00425c10  89 54 24 10              mov dword ptr [esp + 0x10], edx
00425c14  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00425c18  0b c0                    or eax, eax
00425c1a  7d 14                    jge 0x425c30
00425c1c  47                       inc edi
00425c1d  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00425c21  f7 d8                    neg eax
00425c23  f7 da                    neg edx
00425c25  83 d8 00                 sbb eax, 0
00425c28  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00425c2c  89 54 24 18              mov dword ptr [esp + 0x18], edx
00425c30  0b c0                    or eax, eax
00425c32  75 28                    jne 0x425c5c
00425c34  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00425c38  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00425c3c  33 d2                    xor edx, edx
00425c3e  f7 f1                    div ecx
00425c40  8b d8                    mov ebx, eax
00425c42  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00425c46  f7 f1                    div ecx
00425c48  8b f0                    mov esi, eax
00425c4a  8b c3                    mov eax, ebx
00425c4c  f7 64 24 18              mul dword ptr [esp + 0x18]
00425c50  8b c8                    mov ecx, eax
00425c52  8b c6                    mov eax, esi
00425c54  f7 64 24 18              mul dword ptr [esp + 0x18]
00425c58  03 d1                    add edx, ecx
00425c5a  eb 47                    jmp 0x425ca3
00425c5c  8b d8                    mov ebx, eax
00425c5e  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00425c62  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00425c66  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00425c6a  d1 eb                    shr ebx, 1
00425c6c  d1 d9                    rcr ecx, 1
00425c6e  d1 ea                    shr edx, 1
00425c70  d1 d8                    rcr eax, 1
00425c72  0b db                    or ebx, ebx
00425c74  75 f4                    jne 0x425c6a
00425c76  f7 f1                    div ecx
00425c78  8b f0                    mov esi, eax
00425c7a  f7 64 24 1c              mul dword ptr [esp + 0x1c]
00425c7e  8b c8                    mov ecx, eax
00425c80  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00425c84  f7 e6                    mul esi
00425c86  03 d1                    add edx, ecx
00425c88  72 0e                    jb 0x425c98
00425c8a  3b 54 24 14              cmp edx, dword ptr [esp + 0x14]
00425c8e  77 08                    ja 0x425c98
00425c90  72 0f                    jb 0x425ca1
00425c92  3b 44 24 10              cmp eax, dword ptr [esp + 0x10]
00425c96  76 09                    jbe 0x425ca1
00425c98  4e                       dec esi
00425c99  2b 44 24 18              sub eax, dword ptr [esp + 0x18]
00425c9d  1b 54 24 1c              sbb edx, dword ptr [esp + 0x1c]
00425ca1  33 db                    xor ebx, ebx
00425ca3  2b 44 24 10              sub eax, dword ptr [esp + 0x10]
00425ca7  1b 54 24 14              sbb edx, dword ptr [esp + 0x14]
00425cab  4d                       dec ebp
00425cac  79 07                    jns 0x425cb5
00425cae  f7 da                    neg edx
00425cb0  f7 d8                    neg eax
00425cb2  83 da 00                 sbb edx, 0
00425cb5  8b ca                    mov ecx, edx
00425cb7  8b d3                    mov edx, ebx
00425cb9  8b d9                    mov ebx, ecx
00425cbb  8b c8                    mov ecx, eax
00425cbd  8b c6                    mov eax, esi
00425cbf  4f                       dec edi
00425cc0  75 07                    jne 0x425cc9
00425cc2  f7 da                    neg edx
00425cc4  f7 d8                    neg eax
00425cc6  83 da 00                 sbb edx, 0
00425cc9  5d                       pop ebp
00425cca  5e                       pop esi
00425ccb  5f                       pop edi
00425ccc  c2 10 00                 ret 0x10
