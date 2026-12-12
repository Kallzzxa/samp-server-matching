; __aulldvrm @ 0x0042b8e0, 149 bytes
0042b8e0  56                       push esi
0042b8e1  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0042b8e5  0b c0                    or eax, eax
0042b8e7  75 28                    jne 0x42b911
0042b8e9  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0042b8ed  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0042b8f1  33 d2                    xor edx, edx
0042b8f3  f7 f1                    div ecx
0042b8f5  8b d8                    mov ebx, eax
0042b8f7  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042b8fb  f7 f1                    div ecx
0042b8fd  8b f0                    mov esi, eax
0042b8ff  8b c3                    mov eax, ebx
0042b901  f7 64 24 10              mul dword ptr [esp + 0x10]
0042b905  8b c8                    mov ecx, eax
0042b907  8b c6                    mov eax, esi
0042b909  f7 64 24 10              mul dword ptr [esp + 0x10]
0042b90d  03 d1                    add edx, ecx
0042b90f  eb 47                    jmp 0x42b958
0042b911  8b c8                    mov ecx, eax
0042b913  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
0042b917  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0042b91b  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042b91f  d1 e9                    shr ecx, 1
0042b921  d1 db                    rcr ebx, 1
0042b923  d1 ea                    shr edx, 1
0042b925  d1 d8                    rcr eax, 1
0042b927  0b c9                    or ecx, ecx
0042b929  75 f4                    jne 0x42b91f
0042b92b  f7 f3                    div ebx
0042b92d  8b f0                    mov esi, eax
0042b92f  f7 64 24 14              mul dword ptr [esp + 0x14]
0042b933  8b c8                    mov ecx, eax
0042b935  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0042b939  f7 e6                    mul esi
0042b93b  03 d1                    add edx, ecx
0042b93d  72 0e                    jb 0x42b94d
0042b93f  3b 54 24 0c              cmp edx, dword ptr [esp + 0xc]
0042b943  77 08                    ja 0x42b94d
0042b945  72 0f                    jb 0x42b956
0042b947  3b 44 24 08              cmp eax, dword ptr [esp + 8]
0042b94b  76 09                    jbe 0x42b956
0042b94d  4e                       dec esi
0042b94e  2b 44 24 10              sub eax, dword ptr [esp + 0x10]
0042b952  1b 54 24 14              sbb edx, dword ptr [esp + 0x14]
0042b956  33 db                    xor ebx, ebx
0042b958  2b 44 24 08              sub eax, dword ptr [esp + 8]
0042b95c  1b 54 24 0c              sbb edx, dword ptr [esp + 0xc]
0042b960  f7 da                    neg edx
0042b962  f7 d8                    neg eax
0042b964  83 da 00                 sbb edx, 0
0042b967  8b ca                    mov ecx, edx
0042b969  8b d3                    mov edx, ebx
0042b96b  8b d9                    mov ebx, ecx
0042b96d  8b c8                    mov ecx, eax
0042b96f  8b c6                    mov eax, esi
0042b971  5e                       pop esi
0042b972  c2 10 00                 ret 0x10
