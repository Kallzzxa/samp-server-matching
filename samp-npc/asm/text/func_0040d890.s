; FUN_0040d890 @ 0x0040d890, 281 bytes
0040d890  83 3d 64 e2 43 00 ff     cmp dword ptr [0x43e264], -1
0040d897  53                       push ebx
0040d898  55                       push ebp
0040d899  56                       push esi
0040d89a  57                       push edi
0040d89b  bf 60 36 44 00           mov edi, 0x443660
0040d8a0  be 68 36 44 00           mov esi, 0x443668
0040d8a5  7d 0d                    jge 0x40d8b4
0040d8a7  68 05 11 00 00           push 0x1105
0040d8ac  e8 af ff ff ff           call 0x40d860
0040d8b1  83 c4 04                 add esp, 4
0040d8b4  8b 0d 60 36 44 00        mov ecx, dword ptr [0x443660]
0040d8ba  a1 64 36 44 00           mov eax, dword ptr [0x443664]
0040d8bf  c7 05 64 e2 43 00 6f 02 00 00 mov dword ptr [0x43e264], 0x26f
0040d8c9  c7 05 24 40 44 00 64 36 44 00 mov dword ptr [0x444024], 0x443664
0040d8d3  ba e3 00 00 00           mov edx, 0xe3
0040d8d8  eb 06                    jmp 0x40d8e0
0040d8da  8d 9b 00 00 00 00        lea ebx, [ebx]
0040d8e0  8b ae 2c 06 00 00        mov ebp, dword ptr [esi + 0x62c]
0040d8e6  8b d8                    mov ebx, eax
0040d8e8  33 d9                    xor ebx, ecx
0040d8ea  81 e3 fe ff ff 7f        and ebx, 0x7ffffffe
0040d8f0  33 d9                    xor ebx, ecx
0040d8f2  8b c8                    mov ecx, eax
0040d8f4  80 e1 01                 and cl, 1
0040d8f7  d1 eb                    shr ebx, 1
0040d8f9  f6 d9                    neg cl
0040d8fb  1b c9                    sbb ecx, ecx
0040d8fd  81 e1 df b0 08 99        and ecx, 0x9908b0df
0040d903  33 d9                    xor ebx, ecx
0040d905  33 dd                    xor ebx, ebp
0040d907  89 1f                    mov dword ptr [edi], ebx
0040d909  8b c8                    mov ecx, eax
0040d90b  8b 06                    mov eax, dword ptr [esi]
0040d90d  83 c7 04                 add edi, 4
0040d910  83 c6 04                 add esi, 4
0040d913  4a                       dec edx
0040d914  75 ca                    jne 0x40d8e0
0040d916  bb 60 36 44 00           mov ebx, 0x443660
0040d91b  bd 8c 01 00 00           mov ebp, 0x18c
0040d920  8b d0                    mov edx, eax
0040d922  33 d1                    xor edx, ecx
0040d924  81 e2 fe ff ff 7f        and edx, 0x7ffffffe
0040d92a  33 d1                    xor edx, ecx
0040d92c  8b c8                    mov ecx, eax
0040d92e  80 e1 01                 and cl, 1
0040d931  d1 ea                    shr edx, 1
0040d933  f6 d9                    neg cl
0040d935  1b c9                    sbb ecx, ecx
0040d937  81 e1 df b0 08 99        and ecx, 0x9908b0df
0040d93d  33 d1                    xor edx, ecx
0040d93f  33 13                    xor edx, dword ptr [ebx]
0040d941  89 17                    mov dword ptr [edi], edx
0040d943  8b c8                    mov ecx, eax
0040d945  8b 06                    mov eax, dword ptr [esi]
0040d947  83 c7 04                 add edi, 4
0040d94a  83 c3 04                 add ebx, 4
0040d94d  83 c6 04                 add esi, 4
0040d950  4d                       dec ebp
0040d951  75 cd                    jne 0x40d920
0040d953  8b 35 60 36 44 00        mov esi, dword ptr [0x443660]
0040d959  8b c6                    mov eax, esi
0040d95b  33 c1                    xor eax, ecx
0040d95d  25 fe ff ff 7f           and eax, 0x7ffffffe
0040d962  33 c1                    xor eax, ecx
0040d964  d1 e8                    shr eax, 1
0040d966  8b ce                    mov ecx, esi
0040d968  80 e1 01                 and cl, 1
0040d96b  f6 d9                    neg cl
0040d96d  8b d6                    mov edx, esi
0040d96f  1b c9                    sbb ecx, ecx
0040d971  81 e1 df b0 08 99        and ecx, 0x9908b0df
0040d977  33 c1                    xor eax, ecx
0040d979  33 03                    xor eax, dword ptr [ebx]
0040d97b  89 07                    mov dword ptr [edi], eax
0040d97d  8b c2                    mov eax, edx
0040d97f  c1 e8 0b                 shr eax, 0xb
0040d982  33 d0                    xor edx, eax
0040d984  8b ca                    mov ecx, edx
0040d986  81 e1 ad 58 3a ff        and ecx, 0xff3a58ad
0040d98c  c1 e1 07                 shl ecx, 7
0040d98f  33 d1                    xor edx, ecx
0040d991  8b c2                    mov eax, edx
0040d993  25 8c df ff ff           and eax, 0xffffdf8c
0040d998  c1 e0 0f                 shl eax, 0xf
0040d99b  33 d0                    xor edx, eax
0040d99d  5f                       pop edi
0040d99e  5e                       pop esi
0040d99f  8b c2                    mov eax, edx
0040d9a1  c1 e8 12                 shr eax, 0x12
0040d9a4  5d                       pop ebp
0040d9a5  33 c2                    xor eax, edx
0040d9a7  5b                       pop ebx
0040d9a8  c3                       ret
