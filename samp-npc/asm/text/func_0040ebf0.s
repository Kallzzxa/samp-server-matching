; FUN_0040ebf0 @ 0x0040ebf0, 677 bytes
0040ebf0  55                       push ebp
0040ebf1  8b ec                    mov ebp, esp
0040ebf3  83 ec 1c                 sub esp, 0x1c
0040ebf6  53                       push ebx
0040ebf7  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0040ebfa  56                       push esi
0040ebfb  57                       push edi
0040ebfc  8b f9                    mov edi, ecx
0040ebfe  53                       push ebx
0040ebff  89 7d f8                 mov dword ptr [ebp - 8], edi
0040ec02  c7 43 17 01 00 00 00     mov dword ptr [ebx + 0x17], 1
0040ec09  e8 02 f0 ff ff           call 0x40dc10
0040ec0e  8b f0                    mov esi, eax
0040ec10  8b 43 2b                 mov eax, dword ptr [ebx + 0x2b]
0040ec13  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0040ec16  83 c0 07                 add eax, 7
0040ec19  c1 e8 03                 shr eax, 3
0040ec1c  83 c6 07                 add esi, 7
0040ec1f  8d 8f 63 04 00 00        lea ecx, [edi + 0x463]
0040ec25  c1 fe 03                 sar esi, 3
0040ec28  89 45 e8                 mov dword ptr [ebp - 0x18], eax
0040ec2b  83 c3 e4                 add ebx, -0x1c
0040ec2e  e8 0d b7 00 00           call 0x41a340
0040ec33  84 c0                    test al, al
0040ec35  74 03                    je 0x40ec3a
0040ec37  83 eb 08                 sub ebx, 8
0040ec3a  8b 45 e8                 mov eax, dword ptr [ebp - 0x18]
0040ec3d  2b de                    sub ebx, esi
0040ec3f  48                       dec eax
0040ec40  99                       cdq
0040ec41  8b f3                    mov esi, ebx
0040ec43  f7 fe                    idiv esi
0040ec45  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040ec48  89 75 f0                 mov dword ptr [ebp - 0x10], esi
0040ec4b  40                       inc eax
0040ec4c  89 41 17                 mov dword ptr [ecx + 0x17], eax
0040ec4f  01 87 83 03 00 00        add dword ptr [edi + 0x383], eax
0040ec55  8b 41 17                 mov eax, dword ptr [ecx + 0x17]
0040ec58  c1 e0 02                 shl eax, 2
0040ec5b  3d 00 00 10 00           cmp eax, 0x100000
0040ec60  89 55 0c                 mov dword ptr [ebp + 0xc], edx
0040ec63  c6 45 0f 00              mov byte ptr [ebp + 0xf], 0
0040ec67  73 14                    jae 0x40ec7d
0040ec69  83 c0 03                 add eax, 3
0040ec6c  83 e0 fc                 and eax, 0xfffffffc
0040ec6f  e8 fc 6c 01 00           call 0x425970
0040ec74  89 65 fc                 mov dword ptr [ebp - 4], esp
0040ec77  c6 45 0f 01              mov byte ptr [ebp + 0xf], 1
0040ec7b  eb 0c                    jmp 0x40ec89
0040ec7d  50                       push eax
0040ec7e  e8 a4 5b 01 00           call 0x424827
0040ec83  83 c4 04                 add esp, 4
0040ec86  89 45 fc                 mov dword ptr [ebp - 4], eax
0040ec89  8b 45 08                 mov eax, dword ptr [ebp + 8]
0040ec8c  8b 48 17                 mov ecx, dword ptr [eax + 0x17]
0040ec8f  33 db                    xor ebx, ebx
0040ec91  85 c9                    test ecx, ecx
0040ec93  0f 8e a1 00 00 00        jle 0x40ed3a
0040ec99  eb 05                    jmp 0x40eca0
0040ec9b  8b 7d f8                 mov edi, dword ptr [ebp - 8]
0040ec9e  8b ff                    mov edi, edi
0040eca0  8b 97 f6 06 00 00        mov edx, dword ptr [edi + 0x6f6]
0040eca6  8b 8f fa 06 00 00        mov ecx, dword ptr [edi + 0x6fa]
0040ecac  3b d1                    cmp edx, ecx
0040ecae  77 06                    ja 0x40ecb6
0040ecb0  2b ca                    sub ecx, edx
0040ecb2  8b c1                    mov eax, ecx
0040ecb4  eb 0a                    jmp 0x40ecc0
0040ecb6  8b 87 fe 06 00 00        mov eax, dword ptr [edi + 0x6fe]
0040ecbc  2b c2                    sub eax, edx
0040ecbe  03 c1                    add eax, ecx
0040ecc0  85 c0                    test eax, eax
0040ecc2  74 45                    je 0x40ed09
0040ecc4  8b 8f fe 06 00 00        mov ecx, dword ptr [edi + 0x6fe]
0040ecca  8d 42 01                 lea eax, [edx + 1]
0040eccd  3b c1                    cmp eax, ecx
0040eccf  89 87 f6 06 00 00        mov dword ptr [edi + 0x6f6], eax
0040ecd5  75 16                    jne 0x40eced
0040ecd7  8b 97 f2 06 00 00        mov edx, dword ptr [edi + 0x6f2]
0040ecdd  c7 87 f6 06 00 00 00 00 00 00 mov dword ptr [edi + 0x6f6], 0
0040ece7  8b 44 8a fc              mov eax, dword ptr [edx + ecx*4 - 4]
0040eceb  eb 26                    jmp 0x40ed13
0040eced  85 c0                    test eax, eax
0040ecef  75 0c                    jne 0x40ecfd
0040ecf1  8b 97 f2 06 00 00        mov edx, dword ptr [edi + 0x6f2]
0040ecf7  8b 44 8a fc              mov eax, dword ptr [edx + ecx*4 - 4]
0040ecfb  eb 16                    jmp 0x40ed13
0040ecfd  8b 8f f2 06 00 00        mov ecx, dword ptr [edi + 0x6f2]
0040ed03  8b 44 81 fc              mov eax, dword ptr [ecx + eax*4 - 4]
0040ed07  eb 0a                    jmp 0x40ed13
0040ed09  6a 37                    push 0x37
0040ed0b  e8 17 5b 01 00           call 0x424827
0040ed10  83 c4 04                 add esp, 4
0040ed13  8b 55 fc                 mov edx, dword ptr [ebp - 4]
0040ed16  8b 75 08                 mov esi, dword ptr [ebp + 8]
0040ed19  89 04 9a                 mov dword ptr [edx + ebx*4], eax
0040ed1c  8b f8                    mov edi, eax
0040ed1e  8b 45 08                 mov eax, dword ptr [ebp + 8]
0040ed21  b9 0d 00 00 00           mov ecx, 0xd
0040ed26  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040ed28  66 a5                    movsw word ptr es:[edi], word ptr [esi]
0040ed2a  a4                       movsb byte ptr es:[edi], byte ptr [esi]
0040ed2b  8b 48 17                 mov ecx, dword ptr [eax + 0x17]
0040ed2e  43                       inc ebx
0040ed2f  3b d9                    cmp ebx, ecx
0040ed31  0f 8c 64 ff ff ff        jl 0x40ec9b
0040ed37  8b 75 f0                 mov esi, dword ptr [ebp - 0x10]
0040ed3a  8b 7d e8                 mov edi, dword ptr [ebp - 0x18]
0040ed3d  33 db                    xor ebx, ebx
0040ed3f  8b c6                    mov eax, esi
0040ed41  f7 d8                    neg eax
0040ed43  89 5d ec                 mov dword ptr [ebp - 0x14], ebx
0040ed46  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0040ed49  89 7d e8                 mov dword ptr [ebp - 0x18], edi
0040ed4c  eb 06                    jmp 0x40ed54
0040ed4e  8b 75 f0                 mov esi, dword ptr [ebp - 0x10]
0040ed51  8b 7d e8                 mov edi, dword ptr [ebp - 0x18]
0040ed54  3b fe                    cmp edi, esi
0040ed56  89 7d f4                 mov dword ptr [ebp - 0xc], edi
0040ed59  7e 05                    jle 0x40ed60
0040ed5b  89 75 f4                 mov dword ptr [ebp - 0xc], esi
0040ed5e  8b fe                    mov edi, esi
0040ed60  57                       push edi
0040ed61  e8 c1 5a 01 00           call 0x424827
0040ed66  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0040ed69  8b 14 99                 mov edx, dword ptr [ecx + ebx*4]
0040ed6c  89 42 2f                 mov dword ptr [edx + 0x2f], eax
0040ed6f  8b 45 08                 mov eax, dword ptr [ebp + 8]
0040ed72  8b 70 2f                 mov esi, dword ptr [eax + 0x2f]
0040ed75  03 75 ec                 add esi, dword ptr [ebp - 0x14]
0040ed78  8b 55 fc                 mov edx, dword ptr [ebp - 4]
0040ed7b  8b 04 9a                 mov eax, dword ptr [edx + ebx*4]
0040ed7e  8b cf                    mov ecx, edi
0040ed80  8b 78 2f                 mov edi, dword ptr [eax + 0x2f]
0040ed83  8b 45 f4                 mov eax, dword ptr [ebp - 0xc]
0040ed86  8b d1                    mov edx, ecx
0040ed88  c1 e9 02                 shr ecx, 2
0040ed8b  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040ed8d  8b ca                    mov ecx, edx
0040ed8f  8b 55 f0                 mov edx, dword ptr [ebp - 0x10]
0040ed92  83 e1 03                 and ecx, 3
0040ed95  83 c4 04                 add esp, 4
0040ed98  3b c2                    cmp eax, edx
0040ed9a  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040ed9c  74 1d                    je 0x40edbb
0040ed9e  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040eda1  8b 49 2b                 mov ecx, dword ptr [ecx + 0x2b]
0040eda4  8d 04 d5 00 00 00 00     lea eax, [edx*8]
0040edab  0f af c3                 imul eax, ebx
0040edae  2b c8                    sub ecx, eax
0040edb0  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0040edb3  8b 34 98                 mov esi, dword ptr [eax + ebx*4]
0040edb6  89 4e 2b                 mov dword ptr [esi + 0x2b], ecx
0040edb9  eb 0f                    jmp 0x40edca
0040edbb  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0040edbe  8b 0c 99                 mov ecx, dword ptr [ecx + ebx*4]
0040edc1  c1 e0 03                 shl eax, 3
0040edc4  89 41 2b                 mov dword ptr [ecx + 0x2b], eax
0040edc7  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0040edca  85 db                    test ebx, ebx
0040edcc  8b 0c 98                 mov ecx, dword ptr [eax + ebx*4]
0040edcf  89 59 13                 mov dword ptr [ecx + 0x13], ebx
0040edd2  8b 34 98                 mov esi, dword ptr [eax + ebx*4]
0040edd5  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
0040edd8  66 8b b9 d1 02 00 00     mov di, word ptr [ecx + 0x2d1]
0040eddf  66 89 7e 11              mov word ptr [esi + 0x11], di
0040ede3  8b 7d 08                 mov edi, dword ptr [ebp + 8]
0040ede6  8b 34 98                 mov esi, dword ptr [eax + ebx*4]
0040ede9  8b 7f 17                 mov edi, dword ptr [edi + 0x17]
0040edec  89 7e 17                 mov dword ptr [esi + 0x17], edi
0040edef  76 14                    jbe 0x40ee05
0040edf1  8b 04 98                 mov eax, dword ptr [eax + ebx*4]
0040edf4  66 8b b1 b0 00 00 00     mov si, word ptr [ecx + 0xb0]
0040edfb  66 89 30                 mov word ptr [eax], si
0040edfe  66 ff 81 b0 00 00 00     inc word ptr [ecx + 0xb0]
0040ee05  8b 75 ec                 mov esi, dword ptr [ebp - 0x14]
0040ee08  8b 4d e4                 mov ecx, dword ptr [ebp - 0x1c]
0040ee0b  03 f2                    add esi, edx
0040ee0d  01 4d e8                 add dword ptr [ebp - 0x18], ecx
0040ee10  8b 55 08                 mov edx, dword ptr [ebp + 8]
0040ee13  8b 42 17                 mov eax, dword ptr [edx + 0x17]
0040ee16  43                       inc ebx
0040ee17  3b d8                    cmp ebx, eax
0040ee19  89 75 ec                 mov dword ptr [ebp - 0x14], esi
0040ee1c  0f 82 2c ff ff ff        jb 0x40ed4e
0040ee22  8b 45 f8                 mov eax, dword ptr [ebp - 8]
0040ee25  66 ff 80 d1 02 00 00     inc word ptr [eax + 0x2d1]
0040ee2c  8b fa                    mov edi, edx
0040ee2e  8b 4f 17                 mov ecx, dword ptr [edi + 0x17]
0040ee31  33 f6                    xor esi, esi
0040ee33  85 c9                    test ecx, ecx
0040ee35  7e 24                    jle 0x40ee5b
0040ee37  8b 5d fc                 mov ebx, dword ptr [ebp - 4]
0040ee3a  eb 04                    jmp 0x40ee40
0040ee3c  8b 45 f8                 mov eax, dword ptr [ebp - 8]
0040ee3f  90                       nop
0040ee40  8b 4f 06                 mov ecx, dword ptr [edi + 6]
0040ee43  c1 e1 04                 shl ecx, 4
0040ee46  53                       push ebx
0040ee47  8d 4c 01 64              lea ecx, [ecx + eax + 0x64]
0040ee4b  e8 50 f7 ff ff           call 0x40e5a0
0040ee50  8b 47 17                 mov eax, dword ptr [edi + 0x17]
0040ee53  46                       inc esi
0040ee54  83 c3 04                 add ebx, 4
0040ee57  3b f0                    cmp esi, eax
0040ee59  7c e1                    jl 0x40ee3c
0040ee5b  8b 57 2f                 mov edx, dword ptr [edi + 0x2f]
0040ee5e  52                       push edx
0040ee5f  e8 3a 5a 01 00           call 0x42489e
0040ee64  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
0040ee67  83 c4 04                 add esp, 4
0040ee6a  57                       push edi
0040ee6b  81 c1 f2 06 00 00        add ecx, 0x6f2
0040ee71  e8 ea 34 ff ff           call 0x402360
0040ee76  8a 45 0f                 mov al, byte ptr [ebp + 0xf]
0040ee79  84 c0                    test al, al
0040ee7b  75 0c                    jne 0x40ee89
0040ee7d  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0040ee80  50                       push eax
0040ee81  e8 18 5a 01 00           call 0x42489e
0040ee86  83 c4 04                 add esp, 4
0040ee89  8d 65 d8                 lea esp, [ebp - 0x28]
0040ee8c  5f                       pop edi
0040ee8d  5e                       pop esi
0040ee8e  5b                       pop ebx
0040ee8f  8b e5                    mov esp, ebp
0040ee91  5d                       pop ebp
0040ee92  c2 08 00                 ret 8
