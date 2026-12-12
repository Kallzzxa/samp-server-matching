; FUN_00406ae0 @ 0x00406ae0, 411 bytes
00406ae0  83 ec 10                 sub esp, 0x10
00406ae3  53                       push ebx
00406ae4  55                       push ebp
00406ae5  56                       push esi
00406ae6  57                       push edi
00406ae7  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
00406aeb  8b 08                    mov ecx, dword ptr [eax]
00406aed  8b 50 04                 mov edx, dword ptr [eax + 4]
00406af0  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
00406af4  8b 48 08                 mov ecx, dword ptr [eax + 8]
00406af7  8b 5c 24 30              mov ebx, dword ptr [esp + 0x30]
00406afb  89 54 24 14              mov dword ptr [esp + 0x14], edx
00406aff  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00406b03  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
00406b07  8b 0a                    mov ecx, dword ptr [edx]
00406b09  8b 6c 24 2c              mov ebp, dword ptr [esp + 0x2c]
00406b0d  8b 70 0c                 mov esi, dword ptr [eax + 0xc]
00406b10  8b c3                    mov eax, ebx
00406b12  89 08                    mov dword ptr [eax], ecx
00406b14  8b 4a 04                 mov ecx, dword ptr [edx + 4]
00406b17  89 48 04                 mov dword ptr [eax + 4], ecx
00406b1a  8b 4a 08                 mov ecx, dword ptr [edx + 8]
00406b1d  89 48 08                 mov dword ptr [eax + 8], ecx
00406b20  8b 52 0c                 mov edx, dword ptr [edx + 0xc]
00406b23  89 50 0c                 mov dword ptr [eax + 0xc], edx
00406b26  33 c0                    xor eax, eax
00406b28  85 f6                    test esi, esi
00406b2a  8b cd                    mov ecx, ebp
00406b2c  89 01                    mov dword ptr [ecx], eax
00406b2e  89 41 04                 mov dword ptr [ecx + 4], eax
00406b31  89 41 08                 mov dword ptr [ecx + 8], eax
00406b34  89 74 24 1c              mov dword ptr [esp + 0x1c], esi
00406b38  89 41 0c                 mov dword ptr [ecx + 0xc], eax
00406b3b  bf 01 00 00 00           mov edi, 1
00406b40  0f 88 b9 00 00 00        js 0x406bff
00406b46  8d 54 24 10              lea edx, [esp + 0x10]
00406b4a  52                       push edx
00406b4b  53                       push ebx
00406b4c  e8 df e2 ff ff           call 0x404e30
00406b51  83 c4 08                 add esp, 8
00406b54  84 c0                    test al, al
00406b56  0f 84 a3 00 00 00        je 0x406bff
00406b5c  b8 03 00 00 00           mov eax, 3
00406b61  83 3c 83 00              cmp dword ptr [ebx + eax*4], 0
00406b65  75 03                    jne 0x406b6a
00406b67  48                       dec eax
00406b68  79 f7                    jns 0x406b61
00406b6a  85 c0                    test eax, eax
00406b6c  8b c8                    mov ecx, eax
00406b6e  7c 29                    jl 0x406b99
00406b70  8b 54 8c 10              mov edx, dword ptr [esp + ecx*4 + 0x10]
00406b74  85 d2                    test edx, edx
00406b76  75 03                    jne 0x406b7b
00406b78  49                       dec ecx
00406b79  79 f5                    jns 0x406b70
00406b7b  3b c1                    cmp eax, ecx
00406b7d  74 1a                    je 0x406b99
00406b7f  2b c1                    sub eax, ecx
00406b81  c1 e0 05                 shl eax, 5
00406b84  8b f8                    mov edi, eax
00406b86  8d 44 24 10              lea eax, [esp + 0x10]
00406b8a  57                       push edi
00406b8b  50                       push eax
00406b8c  e8 cf e9 ff ff           call 0x405560
00406b91  8b 74 24 24              mov esi, dword ptr [esp + 0x24]
00406b95  83 c4 08                 add esp, 8
00406b98  47                       inc edi
00406b99  85 f6                    test esi, esi
00406b9b  78 2b                    js 0x406bc8
00406b9d  8d 49 00                 lea ecx, [ecx]
00406ba0  8d 4c 24 10              lea ecx, [esp + 0x10]
00406ba4  51                       push ecx
00406ba5  53                       push ebx
00406ba6  e8 85 e2 ff ff           call 0x404e30
00406bab  83 c4 08                 add esp, 8
00406bae  84 c0                    test al, al
00406bb0  74 16                    je 0x406bc8
00406bb2  8d 54 24 10              lea edx, [esp + 0x10]
00406bb6  52                       push edx
00406bb7  e8 34 ea ff ff           call 0x4055f0
00406bbc  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00406bc0  83 c4 04                 add esp, 4
00406bc3  47                       inc edi
00406bc4  85 c0                    test eax, eax
00406bc6  79 d8                    jns 0x406ba0
00406bc8  8d 44 24 10              lea eax, [esp + 0x10]
00406bcc  53                       push ebx
00406bcd  50                       push eax
00406bce  e8 5d e2 ff ff           call 0x404e30
00406bd3  83 c4 08                 add esp, 8
00406bd6  84 c0                    test al, al
00406bd8  74 46                    je 0x406c20
00406bda  8d 9b 00 00 00 00        lea ebx, [ebx]
00406be0  8d 4c 24 10              lea ecx, [esp + 0x10]
00406be4  51                       push ecx
00406be5  e8 56 e5 ff ff           call 0x405140
00406bea  8d 54 24 14              lea edx, [esp + 0x14]
00406bee  53                       push ebx
00406bef  52                       push edx
00406bf0  4f                       dec edi
00406bf1  e8 3a e2 ff ff           call 0x404e30
00406bf6  83 c4 0c                 add esp, 0xc
00406bf9  84 c0                    test al, al
00406bfb  75 e3                    jne 0x406be0
00406bfd  eb 21                    jmp 0x406c20
00406bff  8d 44 24 10              lea eax, [esp + 0x10]
00406c03  53                       push ebx
00406c04  50                       push eax
00406c05  e8 26 e2 ff ff           call 0x404e30
00406c0a  83 c4 08                 add esp, 8
00406c0d  84 c0                    test al, al
00406c0f  74 0f                    je 0x406c20
00406c11  8d 4c 24 10              lea ecx, [esp + 0x10]
00406c15  51                       push ecx
00406c16  e8 25 e5 ff ff           call 0x405140
00406c1b  83 c4 04                 add esp, 4
00406c1e  33 ff                    xor edi, edi
00406c20  33 f6                    xor esi, esi
00406c22  85 ff                    test edi, edi
00406c24  74 43                    je 0x406c69
00406c26  8d 54 24 10              lea edx, [esp + 0x10]
00406c2a  53                       push ebx
00406c2b  52                       push edx
00406c2c  46                       inc esi
00406c2d  e8 fe e1 ff ff           call 0x404e30
00406c32  83 c4 08                 add esp, 8
00406c35  84 c0                    test al, al
00406c37  75 20                    jne 0x406c59
00406c39  8d 44 24 10              lea eax, [esp + 0x10]
00406c3d  50                       push eax
00406c3e  53                       push ebx
00406c3f  e8 bc e2 ff ff           call 0x404f00
00406c44  56                       push esi
00406c45  55                       push ebp
00406c46  e8 15 e9 ff ff           call 0x405560
00406c4b  8b 45 00                 mov eax, dword ptr [ebp]
00406c4e  83 c4 10                 add esp, 0x10
00406c51  33 f6                    xor esi, esi
00406c53  83 c8 01                 or eax, 1
00406c56  89 45 00                 mov dword ptr [ebp], eax
00406c59  8d 4c 24 10              lea ecx, [esp + 0x10]
00406c5d  51                       push ecx
00406c5e  e8 dd e4 ff ff           call 0x405140
00406c63  83 c4 04                 add esp, 4
00406c66  4f                       dec edi
00406c67  75 bd                    jne 0x406c26
00406c69  56                       push esi
00406c6a  55                       push ebp
00406c6b  e8 f0 e8 ff ff           call 0x405560
00406c70  83 c4 08                 add esp, 8
00406c73  5f                       pop edi
00406c74  5e                       pop esi
00406c75  5d                       pop ebp
00406c76  5b                       pop ebx
00406c77  83 c4 10                 add esp, 0x10
00406c7a  c3                       ret
