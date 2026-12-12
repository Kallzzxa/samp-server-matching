; __aulldiv @ 0x0042c300, 104 bytes
0042c300  53                       push ebx
0042c301  56                       push esi
0042c302  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0042c306  0b c0                    or eax, eax
0042c308  75 18                    jne 0x42c322
0042c30a  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0042c30e  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0042c312  33 d2                    xor edx, edx
0042c314  f7 f1                    div ecx
0042c316  8b d8                    mov ebx, eax
0042c318  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0042c31c  f7 f1                    div ecx
0042c31e  8b d3                    mov edx, ebx
0042c320  eb 41                    jmp 0x42c363
0042c322  8b c8                    mov ecx, eax
0042c324  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
0042c328  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0042c32c  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0042c330  d1 e9                    shr ecx, 1
0042c332  d1 db                    rcr ebx, 1
0042c334  d1 ea                    shr edx, 1
0042c336  d1 d8                    rcr eax, 1
0042c338  0b c9                    or ecx, ecx
0042c33a  75 f4                    jne 0x42c330
0042c33c  f7 f3                    div ebx
0042c33e  8b f0                    mov esi, eax
0042c340  f7 64 24 18              mul dword ptr [esp + 0x18]
0042c344  8b c8                    mov ecx, eax
0042c346  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0042c34a  f7 e6                    mul esi
0042c34c  03 d1                    add edx, ecx
0042c34e  72 0e                    jb 0x42c35e
0042c350  3b 54 24 10              cmp edx, dword ptr [esp + 0x10]
0042c354  77 08                    ja 0x42c35e
0042c356  72 07                    jb 0x42c35f
0042c358  3b 44 24 0c              cmp eax, dword ptr [esp + 0xc]
0042c35c  76 01                    jbe 0x42c35f
0042c35e  4e                       dec esi
0042c35f  33 d2                    xor edx, edx
0042c361  8b c6                    mov eax, esi
0042c363  5e                       pop esi
0042c364  5b                       pop ebx
0042c365  c2 10 00                 ret 0x10
