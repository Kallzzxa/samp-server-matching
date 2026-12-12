; FUN_0040b030 @ 0x0040b030, 652 bytes
0040b030  81 ec a0 00 00 00        sub esp, 0xa0
0040b036  55                       push ebp
0040b037  56                       push esi
0040b038  33 f6                    xor esi, esi
0040b03a  8d 9b 00 00 00 00        lea ebx, [ebx]
0040b040  0f b7 86 10 55 43 00     movzx eax, word ptr [esi + 0x435510]
0040b047  8b ac 24 ac 00 00 00     mov ebp, dword ptr [esp + 0xac]
0040b04e  8d 54 24 38              lea edx, [esp + 0x38]
0040b052  33 c9                    xor ecx, ecx
0040b054  89 44 24 38              mov dword ptr [esp + 0x38], eax
0040b058  52                       push edx
0040b059  8b c2                    mov eax, edx
0040b05b  89 4c 24 40              mov dword ptr [esp + 0x40], ecx
0040b05f  50                       push eax
0040b060  89 4c 24 48              mov dword ptr [esp + 0x48], ecx
0040b064  55                       push ebp
0040b065  89 4c 24 50              mov dword ptr [esp + 0x50], ecx
0040b069  83 c6 02                 add esi, 2
0040b06c  e8 bf be ff ff           call 0x406f30
0040b071  83 c4 0c                 add esp, 0xc
0040b074  33 c0                    xor eax, eax
0040b076  8b 4c 84 38              mov ecx, dword ptr [esp + eax*4 + 0x38]
0040b07a  85 c9                    test ecx, ecx
0040b07c  75 11                    jne 0x40b08f
0040b07e  40                       inc eax
0040b07f  83 f8 04                 cmp eax, 4
0040b082  72 f2                    jb 0x40b076
0040b084  5e                       pop esi
0040b085  32 c0                    xor al, al
0040b087  5d                       pop ebp
0040b088  81 c4 a0 00 00 00        add esp, 0xa0
0040b08e  c3                       ret
0040b08f  83 c6 02                 add esi, 2
0040b092  81 fe 00 02 00 00        cmp esi, 0x200
0040b098  72 a6                    jb 0x40b040
0040b09a  8b cd                    mov ecx, ebp
0040b09c  8b 11                    mov edx, dword ptr [ecx]
0040b09e  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040b0a1  89 54 24 08              mov dword ptr [esp + 8], edx
0040b0a5  8b 51 08                 mov edx, dword ptr [ecx + 8]
0040b0a8  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0040b0ac  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
0040b0af  8d 4c 24 08              lea ecx, [esp + 8]
0040b0b3  53                       push ebx
0040b0b4  51                       push ecx
0040b0b5  89 54 24 18              mov dword ptr [esp + 0x18], edx
0040b0b9  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
0040b0bd  e8 ae 9d ff ff           call 0x404e70
0040b0c2  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040b0c6  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0040b0ca  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040b0ce  89 54 24 34              mov dword ptr [esp + 0x34], edx
0040b0d2  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040b0d6  83 c4 04                 add esp, 4
0040b0d9  33 db                    xor ebx, ebx
0040b0db  a8 01                    test al, 1
0040b0dd  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
0040b0e1  89 4c 24 34              mov dword ptr [esp + 0x34], ecx
0040b0e5  89 54 24 38              mov dword ptr [esp + 0x38], edx
0040b0e9  75 1b                    jne 0x40b106
0040b0eb  eb 03                    jmp 0x40b0f0
0040b0ed  8d 49 00                 lea ecx, [ecx]
0040b0f0  8d 44 24 2c              lea eax, [esp + 0x2c]
0040b0f4  50                       push eax
0040b0f5  e8 46 a0 ff ff           call 0x405140
0040b0fa  8a 44 24 30              mov al, byte ptr [esp + 0x30]
0040b0fe  83 c4 04                 add esp, 4
0040b101  43                       inc ebx
0040b102  a8 01                    test al, 1
0040b104  74 ea                    je 0x40b0f0
0040b106  33 c9                    xor ecx, ecx
0040b108  89 4c 24 50              mov dword ptr [esp + 0x50], ecx
0040b10c  89 4c 24 54              mov dword ptr [esp + 0x54], ecx
0040b110  8b d5                    mov edx, ebp
0040b112  8b 02                    mov eax, dword ptr [edx]
0040b114  89 4c 24 58              mov dword ptr [esp + 0x58], ecx
0040b118  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0040b11b  89 44 24 5c              mov dword ptr [esp + 0x5c], eax
0040b11f  8b 42 08                 mov eax, dword ptr [edx + 8]
0040b122  89 4c 24 60              mov dword ptr [esp + 0x60], ecx
0040b126  8b 4a 0c                 mov ecx, dword ptr [edx + 0xc]
0040b129  33 d2                    xor edx, edx
0040b12b  89 54 24 6c              mov dword ptr [esp + 0x6c], edx
0040b12f  89 44 24 64              mov dword ptr [esp + 0x64], eax
0040b133  8b 84 24 b4 00 00 00     mov eax, dword ptr [esp + 0xb4]
0040b13a  85 c0                    test eax, eax
0040b13c  89 54 24 70              mov dword ptr [esp + 0x70], edx
0040b140  89 54 24 74              mov dword ptr [esp + 0x74], edx
0040b144  57                       push edi
0040b145  c7 44 24 50 01 00 00 00  mov dword ptr [esp + 0x50], 1
0040b14d  89 4c 24 6c              mov dword ptr [esp + 0x6c], ecx
0040b151  89 54 24 7c              mov dword ptr [esp + 0x7c], edx
0040b155  0f 84 47 01 00 00        je 0x40b2a2
0040b15b  eb 03                    jmp 0x40b160
0040b15d  8d 49 00                 lea ecx, [ecx]
0040b160  ff 8c 24 b8 00 00 00     dec dword ptr [esp + 0xb8]
0040b167  33 f6                    xor esi, esi
0040b169  8d a4 24 00 00 00 00     lea esp, [esp]
0040b170  e8 3b 28 00 00           call 0x40d9b0
0040b175  89 84 b4 80 00 00 00     mov dword ptr [esp + esi*4 + 0x80], eax
0040b17c  46                       inc esi
0040b17d  83 fe 04                 cmp esi, 4
0040b180  7c ee                    jl 0x40b170
0040b182  8d 84 24 80 00 00 00     lea eax, [esp + 0x80]
0040b189  50                       push eax
0040b18a  8d 4c 24 14              lea ecx, [esp + 0x14]
0040b18e  51                       push ecx
0040b18f  8b d0                    mov edx, eax
0040b191  52                       push edx
0040b192  e8 99 bd ff ff           call 0x406f30
0040b197  8d 44 24 2c              lea eax, [esp + 0x2c]
0040b19b  50                       push eax
0040b19c  55                       push ebp
0040b19d  8d 4c 24 44              lea ecx, [esp + 0x44]
0040b1a1  51                       push ecx
0040b1a2  8d 94 24 98 00 00 00     lea edx, [esp + 0x98]
0040b1a9  52                       push edx
0040b1aa  e8 21 d5 ff ff           call 0x4086d0
0040b1af  83 c4 1c                 add esp, 0x1c
0040b1b2  b9 04 00 00 00           mov ecx, 4
0040b1b7  8d 7c 24 50              lea edi, [esp + 0x50]
0040b1bb  8d 74 24 20              lea esi, [esp + 0x20]
0040b1bf  33 c0                    xor eax, eax
0040b1c1  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
0040b1c3  0f 84 ca 00 00 00        je 0x40b293
0040b1c9  b9 04 00 00 00           mov ecx, 4
0040b1ce  8d 7c 24 10              lea edi, [esp + 0x10]
0040b1d2  8d 74 24 20              lea esi, [esp + 0x20]
0040b1d6  33 d2                    xor edx, edx
0040b1d8  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
0040b1da  0f 84 b3 00 00 00        je 0x40b293
0040b1e0  83 fb 01                 cmp ebx, 1
0040b1e3  8b eb                    mov ebp, ebx
0040b1e5  0f 86 8e 00 00 00        jbe 0x40b279
0040b1eb  eb 03                    jmp 0x40b1f0
0040b1ed  8d 49 00                 lea ecx, [ecx]
0040b1f0  4d                       dec ebp
0040b1f1  b9 04 00 00 00           mov ecx, 4
0040b1f6  8d 7c 24 10              lea edi, [esp + 0x10]
0040b1fa  8d 74 24 20              lea esi, [esp + 0x20]
0040b1fe  33 c0                    xor eax, eax
0040b200  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
0040b202  74 75                    je 0x40b279
0040b204  8d 8c 24 90 00 00 00     lea ecx, [esp + 0x90]
0040b20b  51                       push ecx
0040b20c  8d 54 24 24              lea edx, [esp + 0x24]
0040b210  52                       push edx
0040b211  8b c2                    mov eax, edx
0040b213  50                       push eax
0040b214  e8 57 b1 ff ff           call 0x406370
0040b219  8d 8c 24 9c 00 00 00     lea ecx, [esp + 0x9c]
0040b220  51                       push ecx
0040b221  8d 54 24 70              lea edx, [esp + 0x70]
0040b225  52                       push edx
0040b226  8b c1                    mov eax, ecx
0040b228  50                       push eax
0040b229  e8 d2 b4 ff ff           call 0x406700
0040b22e  8b 8c 24 a8 00 00 00     mov ecx, dword ptr [esp + 0xa8]
0040b235  8b 94 24 ac 00 00 00     mov edx, dword ptr [esp + 0xac]
0040b23c  8b 84 24 b0 00 00 00     mov eax, dword ptr [esp + 0xb0]
0040b243  89 4c 24 38              mov dword ptr [esp + 0x38], ecx
0040b247  8b 8c 24 b4 00 00 00     mov ecx, dword ptr [esp + 0xb4]
0040b24e  83 c4 18                 add esp, 0x18
0040b251  89 54 24 24              mov dword ptr [esp + 0x24], edx
0040b255  89 4c 24 2c              mov dword ptr [esp + 0x2c], ecx
0040b259  b9 04 00 00 00           mov ecx, 4
0040b25e  8d 7c 24 50              lea edi, [esp + 0x50]
0040b262  8d 74 24 20              lea esi, [esp + 0x20]
0040b266  33 d2                    xor edx, edx
0040b268  89 44 24 28              mov dword ptr [esp + 0x28], eax
0040b26c  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
0040b26e  74 3f                    je 0x40b2af
0040b270  83 fd 01                 cmp ebp, 1
0040b273  0f 87 77 ff ff ff        ja 0x40b1f0
0040b279  b9 04 00 00 00           mov ecx, 4
0040b27e  8d 7c 24 10              lea edi, [esp + 0x10]
0040b282  8d 74 24 20              lea esi, [esp + 0x20]
0040b286  33 c0                    xor eax, eax
0040b288  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
0040b28a  75 23                    jne 0x40b2af
0040b28c  8b ac 24 b4 00 00 00     mov ebp, dword ptr [esp + 0xb4]
0040b293  8b 84 24 b8 00 00 00     mov eax, dword ptr [esp + 0xb8]
0040b29a  85 c0                    test eax, eax
0040b29c  0f 85 be fe ff ff        jne 0x40b160
0040b2a2  5f                       pop edi
0040b2a3  5b                       pop ebx
0040b2a4  5e                       pop esi
0040b2a5  b0 01                    mov al, 1
0040b2a7  5d                       pop ebp
0040b2a8  81 c4 a0 00 00 00        add esp, 0xa0
0040b2ae  c3                       ret
0040b2af  5f                       pop edi
0040b2b0  5b                       pop ebx
0040b2b1  5e                       pop esi
0040b2b2  32 c0                    xor al, al
0040b2b4  5d                       pop ebp
0040b2b5  81 c4 a0 00 00 00        add esp, 0xa0
0040b2bb  c3                       ret
