; FUN_0041e255 @ 0x0041e255, 135 bytes
0041e255  8b d0                    mov edx, eax
0041e257  8a 08                    mov cl, byte ptr [eax]
0041e259  40                       inc eax
0041e25a  84 c9                    test cl, cl
0041e25c  75 f9                    jne 0x41e257
0041e25e  8d 7c 24 48              lea edi, [esp + 0x48]
0041e262  2b c2                    sub eax, edx
0041e264  4f                       dec edi
0041e265  8a 4f 01                 mov cl, byte ptr [edi + 1]
0041e268  47                       inc edi
0041e269  84 c9                    test cl, cl
0041e26b  75 f8                    jne 0x41e265
0041e26d  8b c8                    mov ecx, eax
0041e26f  c1 e9 02                 shr ecx, 2
0041e272  8b f2                    mov esi, edx
0041e274  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041e276  8b c8                    mov ecx, eax
0041e278  83 e1 03                 and ecx, 3
0041e27b  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041e27d  8d 7c 24 48              lea edi, [esp + 0x48]
0041e281  4f                       dec edi
0041e282  8a 47 01                 mov al, byte ptr [edi + 1]
0041e285  47                       inc edi
0041e286  84 c0                    test al, al
0041e288  75 f8                    jne 0x41e282
0041e28a  8b 0d 24 62 43 00        mov ecx, dword ptr [0x436224]
0041e290  8a 15 28 62 43 00        mov dl, byte ptr [0x436228]
0041e296  89 0f                    mov dword ptr [edi], ecx
0041e298  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0041e29c  8d 44 24 48              lea eax, [esp + 0x48]
0041e2a0  50                       push eax
0041e2a1  51                       push ecx
0041e2a2  88 57 04                 mov byte ptr [edi + 4], dl
0041e2a5  ff 15 28 50 43 00        call dword ptr [0x435028]
0041e2ab  85 c0                    test eax, eax
0041e2ad  74 07                    je 0x41e2b6
0041e2af  8b 54 24 74              mov edx, dword ptr [esp + 0x74]
0041e2b3  52                       push edx
0041e2b4  ff d0                    call eax
0041e2b6  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0041e2ba  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0041e2be  89 45 00                 mov dword ptr [ebp], eax
0041e2c1  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041e2c5  40                       inc eax
0041e2c6  3b c1                    cmp eax, ecx
0041e2c8  89 44 24 10              mov dword ptr [esp + 0x10], eax
0041e2cc  0f 8c c3 fe ff ff        jl 0x41e195
0041e2d2  5f                       pop edi
0041e2d3  5d                       pop ebp
0041e2d4  5e                       pop esi
0041e2d5  33 c0                    xor eax, eax
0041e2d7  5b                       pop ebx
0041e2d8  83 c4 60                 add esp, 0x60
0041e2db  c3                       ret
