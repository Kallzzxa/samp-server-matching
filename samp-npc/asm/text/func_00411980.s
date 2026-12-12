; FUN_00411980 @ 0x00411980, 677 bytes
00411980  83 ec 10                 sub esp, 0x10
00411983  53                       push ebx
00411984  55                       push ebp
00411985  56                       push esi
00411986  57                       push edi
00411987  8b f9                    mov edi, ecx
00411989  8d 44 24 13              lea eax, [esp + 0x13]
0041198d  50                       push eax
0041198e  8d 4c 24 28              lea ecx, [esp + 0x28]
00411992  8d 9f a4 00 00 00        lea ebx, [edi + 0xa4]
00411998  51                       push ecx
00411999  8b cb                    mov ecx, ebx
0041199b  89 7c 24 24              mov dword ptr [esp + 0x24], edi
0041199f  e8 4c d7 ff ff           call 0x40f0f0
004119a4  8b e8                    mov ebp, eax
004119a6  55                       push ebp
004119a7  8b cb                    mov ecx, ebx
004119a9  e8 02 d7 ff ff           call 0x40f0b0
004119ae  8b 08                    mov ecx, dword ptr [eax]
004119b0  6a 00                    push 0
004119b2  83 c1 08                 add ecx, 8
004119b5  e8 f6 d6 ff ff           call 0x40f0b0
004119ba  55                       push ebp
004119bb  8b cb                    mov ecx, ebx
004119bd  8b f0                    mov esi, eax
004119bf  e8 ec d6 ff ff           call 0x40f0b0
004119c4  8b 08                    mov ecx, dword ptr [eax]
004119c6  83 c1 08                 add ecx, 8
004119c9  e8 62 43 00 00           call 0x415d30
004119ce  8b 16                    mov edx, dword ptr [esi]
004119d0  3b 42 17                 cmp eax, dword ptr [edx + 0x17]
004119d3  0f 85 40 02 00 00        jne 0x411c19
004119d9  55                       push ebp
004119da  8b cb                    mov ecx, ebx
004119dc  e8 cf d6 ff ff           call 0x40f0b0
004119e1  8b 08                    mov ecx, dword ptr [eax]
004119e3  33 f6                    xor esi, esi
004119e5  56                       push esi
004119e6  83 c1 08                 add ecx, 8
004119e9  e8 c2 d6 ff ff           call 0x40f0b0
004119ee  8b 4c 24 2c              mov ecx, dword ptr [esp + 0x2c]
004119f2  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
004119f6  8b 00                    mov eax, dword ptr [eax]
004119f8  51                       push ecx
004119f9  52                       push edx
004119fa  56                       push esi
004119fb  56                       push esi
004119fc  50                       push eax
004119fd  8b cf                    mov ecx, edi
004119ff  e8 9c d4 ff ff           call 0x40eea0
00411a04  8b f8                    mov edi, eax
00411a06  55                       push ebp
00411a07  8b cb                    mov ecx, ebx
00411a09  89 7c 24 18              mov dword ptr [esp + 0x18], edi
00411a0d  89 77 2b                 mov dword ptr [edi + 0x2b], esi
00411a10  89 74 24 28              mov dword ptr [esp + 0x28], esi
00411a14  e8 97 d6 ff ff           call 0x40f0b0
00411a19  8b 08                    mov ecx, dword ptr [eax]
00411a1b  83 c1 08                 add ecx, 8
00411a1e  e8 0d 43 00 00           call 0x415d30
00411a23  85 c0                    test eax, eax
00411a25  76 5f                    jbe 0x411a86
00411a27  55                       push ebp
00411a28  8b cb                    mov ecx, ebx
00411a2a  e8 81 d6 ff ff           call 0x40f0b0
00411a2f  8b 08                    mov ecx, dword ptr [eax]
00411a31  56                       push esi
00411a32  83 c1 08                 add ecx, 8
00411a35  e8 76 d6 ff ff           call 0x40f0b0
00411a3a  8b 08                    mov ecx, dword ptr [eax]
00411a3c  8b 51 2b                 mov edx, dword ptr [ecx + 0x2b]
00411a3f  8b 47 2b                 mov eax, dword ptr [edi + 0x2b]
00411a42  03 c2                    add eax, edx
00411a44  55                       push ebp
00411a45  8b cb                    mov ecx, ebx
00411a47  89 47 2b                 mov dword ptr [edi + 0x2b], eax
00411a4a  e8 61 d6 ff ff           call 0x40f0b0
00411a4f  8b 08                    mov ecx, dword ptr [eax]
00411a51  56                       push esi
00411a52  83 c1 08                 add ecx, 8
00411a55  e8 56 d6 ff ff           call 0x40f0b0
00411a5a  8b 00                    mov eax, dword ptr [eax]
00411a5c  8b 48 2b                 mov ecx, dword ptr [eax + 0x2b]
00411a5f  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00411a63  83 c1 07                 add ecx, 7
00411a66  c1 e9 03                 shr ecx, 3
00411a69  03 d1                    add edx, ecx
00411a6b  55                       push ebp
00411a6c  8b cb                    mov ecx, ebx
00411a6e  89 54 24 28              mov dword ptr [esp + 0x28], edx
00411a72  46                       inc esi
00411a73  e8 38 d6 ff ff           call 0x40f0b0
00411a78  8b 08                    mov ecx, dword ptr [eax]
00411a7a  83 c1 08                 add ecx, 8
00411a7d  e8 ae 42 00 00           call 0x415d30
00411a82  3b f0                    cmp esi, eax
00411a84  72 a1                    jb 0x411a27
00411a86  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00411a8a  52                       push edx
00411a8b  e8 97 2d 01 00           call 0x424827
00411a90  83 c4 04                 add esp, 4
00411a93  33 f6                    xor esi, esi
00411a95  55                       push ebp
00411a96  8b cb                    mov ecx, ebx
00411a98  89 47 2f                 mov dword ptr [edi + 0x2f], eax
00411a9b  89 74 24 28              mov dword ptr [esp + 0x28], esi
00411a9f  89 74 24 2c              mov dword ptr [esp + 0x2c], esi
00411aa3  e8 08 d6 ff ff           call 0x40f0b0
00411aa8  8b 08                    mov ecx, dword ptr [eax]
00411aaa  83 c1 08                 add ecx, 8
00411aad  e8 7e 42 00 00           call 0x415d30
00411ab2  85 c0                    test eax, eax
00411ab4  0f 86 aa 00 00 00        jbe 0x411b64
00411aba  eb 04                    jmp 0x411ac0
00411abc  8b 74 24 28              mov esi, dword ptr [esp + 0x28]
00411ac0  55                       push ebp
00411ac1  8b cb                    mov ecx, ebx
00411ac3  e8 e8 d5 ff ff           call 0x40f0b0
00411ac8  8b 08                    mov ecx, dword ptr [eax]
00411aca  56                       push esi
00411acb  83 c1 08                 add ecx, 8
00411ace  e8 dd d5 ff ff           call 0x40f0b0
00411ad3  55                       push ebp
00411ad4  8b cb                    mov ecx, ebx
00411ad6  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00411ada  e8 d1 d5 ff ff           call 0x40f0b0
00411adf  8b 08                    mov ecx, dword ptr [eax]
00411ae1  56                       push esi
00411ae2  83 c1 08                 add ecx, 8
00411ae5  e8 c6 d5 ff ff           call 0x40f0b0
00411aea  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00411aee  8b 11                    mov edx, dword ptr [ecx]
00411af0  8b 4a 2b                 mov ecx, dword ptr [edx + 0x2b]
00411af3  8b 7f 2f                 mov edi, dword ptr [edi + 0x2f]
00411af6  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00411afa  8b 00                    mov eax, dword ptr [eax]
00411afc  8b 70 2f                 mov esi, dword ptr [eax + 0x2f]
00411aff  83 c1 07                 add ecx, 7
00411b02  c1 e9 03                 shr ecx, 3
00411b05  03 fa                    add edi, edx
00411b07  8b d1                    mov edx, ecx
00411b09  c1 e9 02                 shr ecx, 2
00411b0c  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00411b0e  8b ca                    mov ecx, edx
00411b10  83 e1 03                 and ecx, 3
00411b13  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00411b15  55                       push ebp
00411b16  8b cb                    mov ecx, ebx
00411b18  e8 93 d5 ff ff           call 0x40f0b0
00411b1d  8b 08                    mov ecx, dword ptr [eax]
00411b1f  8b 74 24 28              mov esi, dword ptr [esp + 0x28]
00411b23  56                       push esi
00411b24  83 c1 08                 add ecx, 8
00411b27  e8 84 d5 ff ff           call 0x40f0b0
00411b2c  8b 00                    mov eax, dword ptr [eax]
00411b2e  8b 48 2b                 mov ecx, dword ptr [eax + 0x2b]
00411b31  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00411b35  83 c1 07                 add ecx, 7
00411b38  c1 e9 03                 shr ecx, 3
00411b3b  03 d1                    add edx, ecx
00411b3d  46                       inc esi
00411b3e  55                       push ebp
00411b3f  8b cb                    mov ecx, ebx
00411b41  89 54 24 28              mov dword ptr [esp + 0x28], edx
00411b45  89 74 24 2c              mov dword ptr [esp + 0x2c], esi
00411b49  e8 62 d5 ff ff           call 0x40f0b0
00411b4e  8b 08                    mov ecx, dword ptr [eax]
00411b50  83 c1 08                 add ecx, 8
00411b53  e8 d8 41 00 00           call 0x415d30
00411b58  3b f0                    cmp esi, eax
00411b5a  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00411b5e  0f 82 58 ff ff ff        jb 0x411abc
00411b64  55                       push ebp
00411b65  8b cb                    mov ecx, ebx
00411b67  33 f6                    xor esi, esi
00411b69  e8 42 d5 ff ff           call 0x40f0b0
00411b6e  8b 08                    mov ecx, dword ptr [eax]
00411b70  83 c1 08                 add ecx, 8
00411b73  e8 b8 41 00 00           call 0x415d30
00411b78  85 c0                    test eax, eax
00411b7a  76 6b                    jbe 0x411be7
00411b7c  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
00411b80  81 c2 f2 06 00 00        add edx, 0x6f2
00411b86  89 54 24 24              mov dword ptr [esp + 0x24], edx
00411b8a  8d 9b 00 00 00 00        lea ebx, [ebx]
00411b90  55                       push ebp
00411b91  8b cb                    mov ecx, ebx
00411b93  e8 18 d5 ff ff           call 0x40f0b0
00411b98  8b 08                    mov ecx, dword ptr [eax]
00411b9a  56                       push esi
00411b9b  83 c1 08                 add ecx, 8
00411b9e  e8 0d d5 ff ff           call 0x40f0b0
00411ba3  8b 00                    mov eax, dword ptr [eax]
00411ba5  8b 48 2f                 mov ecx, dword ptr [eax + 0x2f]
00411ba8  51                       push ecx
00411ba9  e8 f0 2c 01 00           call 0x42489e
00411bae  83 c4 04                 add esp, 4
00411bb1  55                       push ebp
00411bb2  8b cb                    mov ecx, ebx
00411bb4  e8 f7 d4 ff ff           call 0x40f0b0
00411bb9  8b 08                    mov ecx, dword ptr [eax]
00411bbb  56                       push esi
00411bbc  83 c1 08                 add ecx, 8
00411bbf  e8 ec d4 ff ff           call 0x40f0b0
00411bc4  8b 10                    mov edx, dword ptr [eax]
00411bc6  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
00411bca  52                       push edx
00411bcb  e8 90 07 ff ff           call 0x402360
00411bd0  55                       push ebp
00411bd1  8b cb                    mov ecx, ebx
00411bd3  46                       inc esi
00411bd4  e8 d7 d4 ff ff           call 0x40f0b0
00411bd9  8b 08                    mov ecx, dword ptr [eax]
00411bdb  83 c1 08                 add ecx, 8
00411bde  e8 4d 41 00 00           call 0x415d30
00411be3  3b f0                    cmp esi, eax
00411be5  72 a9                    jb 0x411b90
00411be7  55                       push ebp
00411be8  8b cb                    mov ecx, ebx
00411bea  e8 c1 d4 ff ff           call 0x40f0b0
00411bef  8b 30                    mov esi, dword ptr [eax]
00411bf1  85 f6                    test esi, esi
00411bf3  74 10                    je 0x411c05
00411bf5  8b ce                    mov ecx, esi
00411bf7  e8 94 ed ff ff           call 0x410990
00411bfc  56                       push esi
00411bfd  e8 9c 2c 01 00           call 0x42489e
00411c02  83 c4 04                 add esp, 4
00411c05  55                       push ebp
00411c06  8b cb                    mov ecx, ebx
00411c08  e8 43 e6 ff ff           call 0x410250
00411c0d  8b c7                    mov eax, edi
00411c0f  5f                       pop edi
00411c10  5e                       pop esi
00411c11  5d                       pop ebp
00411c12  5b                       pop ebx
00411c13  83 c4 10                 add esp, 0x10
00411c16  c2 0c 00                 ret 0xc
00411c19  5f                       pop edi
00411c1a  5e                       pop esi
00411c1b  5d                       pop ebp
00411c1c  33 c0                    xor eax, eax
00411c1e  5b                       pop ebx
00411c1f  83 c4 10                 add esp, 0x10
00411c22  c2 0c 00                 ret 0xc
