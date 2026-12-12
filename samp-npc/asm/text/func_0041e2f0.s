; FUN_0041e2f0 @ 0x0041e2f0, 249 bytes
0041e2f0  83 ec 34                 sub esp, 0x34
0041e2f3  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
0041e2f7  55                       push ebp
0041e2f8  8b 28                    mov ebp, dword ptr [eax]
0041e2fa  8b 4d 28                 mov ecx, dword ptr [ebp + 0x28]
0041e2fd  8b 45 2c                 mov eax, dword ptr [ebp + 0x2c]
0041e300  2b c1                    sub eax, ecx
0041e302  0f bf 4d 0a              movsx ecx, word ptr [ebp + 0xa]
0041e306  99                       cdq
0041e307  f7 f9                    idiv ecx
0041e309  33 c9                    xor ecx, ecx
0041e30b  89 4c 24 04              mov dword ptr [esp + 4], ecx
0041e30f  8b d0                    mov edx, eax
0041e311  85 d2                    test edx, edx
0041e313  89 54 24 08              mov dword ptr [esp + 8], edx
0041e317  0f 8e c5 00 00 00        jle 0x41e3e2
0041e31d  53                       push ebx
0041e31e  56                       push esi
0041e31f  57                       push edi
0041e320  66 8b 45 0a              mov ax, word ptr [ebp + 0xa]
0041e324  8b 75 28                 mov esi, dword ptr [ebp + 0x28]
0041e327  0f bf d8                 movsx ebx, ax
0041e32a  0f af d9                 imul ebx, ecx
0041e32d  03 de                    add ebx, esi
0041e32f  8b 34 2b                 mov esi, dword ptr [ebx + ebp]
0041e332  03 dd                    add ebx, ebp
0041e334  85 f6                    test esi, esi
0041e336  0f 84 96 00 00 00        je 0x41e3d2
0041e33c  66 3d 08 00              cmp ax, 8
0041e340  8b 15 2c 62 43 00        mov edx, dword ptr [0x43622c]
0041e346  8a 0d 30 62 43 00        mov cl, byte ptr [0x436230]
0041e34c  89 54 24 18              mov dword ptr [esp + 0x18], edx
0041e350  88 4c 24 1c              mov byte ptr [esp + 0x1c], cl
0041e354  75 07                    jne 0x41e35d
0041e356  8b 43 04                 mov eax, dword ptr [ebx + 4]
0041e359  03 c5                    add eax, ebp
0041e35b  eb 03                    jmp 0x41e360
0041e35d  8d 43 04                 lea eax, [ebx + 4]
0041e360  8b d0                    mov edx, eax
0041e362  8a 08                    mov cl, byte ptr [eax]
0041e364  40                       inc eax
0041e365  84 c9                    test cl, cl
0041e367  75 f9                    jne 0x41e362
0041e369  8d 7c 24 18              lea edi, [esp + 0x18]
0041e36d  2b c2                    sub eax, edx
0041e36f  4f                       dec edi
0041e370  8a 4f 01                 mov cl, byte ptr [edi + 1]
0041e373  47                       inc edi
0041e374  84 c9                    test cl, cl
0041e376  75 f8                    jne 0x41e370
0041e378  8b c8                    mov ecx, eax
0041e37a  c1 e9 02                 shr ecx, 2
0041e37d  8b f2                    mov esi, edx
0041e37f  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041e381  8b c8                    mov ecx, eax
0041e383  83 e1 03                 and ecx, 3
0041e386  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041e388  8d 7c 24 18              lea edi, [esp + 0x18]
0041e38c  4f                       dec edi
0041e38d  8d 49 00                 lea ecx, [ecx]
0041e390  8a 47 01                 mov al, byte ptr [edi + 1]
0041e393  47                       inc edi
0041e394  84 c0                    test al, al
0041e396  75 f8                    jne 0x41e390
0041e398  8b 15 3c 62 43 00        mov edx, dword ptr [0x43623c]
0041e39e  a1 40 62 43 00           mov eax, dword ptr [0x436240]
0041e3a3  89 17                    mov dword ptr [edi], edx
0041e3a5  8d 4c 24 18              lea ecx, [esp + 0x18]
0041e3a9  89 47 04                 mov dword ptr [edi + 4], eax
0041e3ac  8b 03                    mov eax, dword ptr [ebx]
0041e3ae  51                       push ecx
0041e3af  50                       push eax
0041e3b0  ff 15 28 50 43 00        call dword ptr [0x435028]
0041e3b6  85 c0                    test eax, eax
0041e3b8  74 07                    je 0x41e3c1
0041e3ba  8b 54 24 48              mov edx, dword ptr [esp + 0x48]
0041e3be  52                       push edx
0041e3bf  ff d0                    call eax
0041e3c1  8b 03                    mov eax, dword ptr [ebx]
0041e3c3  50                       push eax
0041e3c4  ff 15 30 50 43 00        call dword ptr [0x435030]
0041e3ca  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0041e3ce  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041e3d2  41                       inc ecx
0041e3d3  3b ca                    cmp ecx, edx
0041e3d5  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
0041e3d9  0f 8c 41 ff ff ff        jl 0x41e320
0041e3df  5f                       pop edi
0041e3e0  5e                       pop esi
0041e3e1  5b                       pop ebx
0041e3e2  33 c0                    xor eax, eax
0041e3e4  5d                       pop ebp
0041e3e5  83 c4 34                 add esp, 0x34
0041e3e8  c3                       ret
