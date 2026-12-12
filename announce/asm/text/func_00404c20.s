; __aulldvrm @ 0x00404c20, 149 bytes
00404c20  56                       push esi
00404c21  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00404c25  0b c0                    or eax, eax
00404c27  75 28                    jne 0x404c51
00404c29  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00404c2d  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00404c31  33 d2                    xor edx, edx
00404c33  f7 f1                    div ecx
00404c35  8b d8                    mov ebx, eax
00404c37  8b 44 24 08              mov eax, dword ptr [esp + 8]
00404c3b  f7 f1                    div ecx
00404c3d  8b f0                    mov esi, eax
00404c3f  8b c3                    mov eax, ebx
00404c41  f7 64 24 10              mul dword ptr [esp + 0x10]
00404c45  8b c8                    mov ecx, eax
00404c47  8b c6                    mov eax, esi
00404c49  f7 64 24 10              mul dword ptr [esp + 0x10]
00404c4d  03 d1                    add edx, ecx
00404c4f  eb 47                    jmp 0x404c98
00404c51  8b c8                    mov ecx, eax
00404c53  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
00404c57  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
00404c5b  8b 44 24 08              mov eax, dword ptr [esp + 8]
00404c5f  d1 e9                    shr ecx, 1
00404c61  d1 db                    rcr ebx, 1
00404c63  d1 ea                    shr edx, 1
00404c65  d1 d8                    rcr eax, 1
00404c67  0b c9                    or ecx, ecx
00404c69  75 f4                    jne 0x404c5f
00404c6b  f7 f3                    div ebx
00404c6d  8b f0                    mov esi, eax
00404c6f  f7 64 24 14              mul dword ptr [esp + 0x14]
00404c73  8b c8                    mov ecx, eax
00404c75  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00404c79  f7 e6                    mul esi
00404c7b  03 d1                    add edx, ecx
00404c7d  72 0e                    jb 0x404c8d
00404c7f  3b 54 24 0c              cmp edx, dword ptr [esp + 0xc]
00404c83  77 08                    ja 0x404c8d
00404c85  72 0f                    jb 0x404c96
00404c87  3b 44 24 08              cmp eax, dword ptr [esp + 8]
00404c8b  76 09                    jbe 0x404c96
00404c8d  4e                       dec esi
00404c8e  2b 44 24 10              sub eax, dword ptr [esp + 0x10]
00404c92  1b 54 24 14              sbb edx, dword ptr [esp + 0x14]
00404c96  33 db                    xor ebx, ebx
00404c98  2b 44 24 08              sub eax, dword ptr [esp + 8]
00404c9c  1b 54 24 0c              sbb edx, dword ptr [esp + 0xc]
00404ca0  f7 da                    neg edx
00404ca2  f7 d8                    neg eax
00404ca4  83 da 00                 sbb edx, 0
00404ca7  8b ca                    mov ecx, edx
00404ca9  8b d3                    mov edx, ebx
00404cab  8b d9                    mov ebx, ecx
00404cad  8b c8                    mov ecx, eax
00404caf  8b c6                    mov eax, esi
00404cb1  5e                       pop esi
00404cb2  c2 10 00                 ret 0x10
