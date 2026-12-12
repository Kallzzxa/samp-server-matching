; FUN_00421df0 @ 0x00421df0, 464 bytes
00421df0  51                       push ecx
00421df1  55                       push ebp
00421df2  8b 6c 24 0c              mov ebp, dword ptr [esp + 0xc]
00421df6  57                       push edi
00421df7  68 00 65 43 00           push 0x436500
00421dfc  8b f8                    mov edi, eax
00421dfe  e8 bd ff ff ff           call 0x421dc0
00421e03  83 c4 04                 add esp, 4
00421e06  85 c0                    test eax, eax
00421e08  75 37                    jne 0x421e41
00421e0a  68 fc 64 43 00           push 0x4364fc
00421e0f  e8 ac ff ff ff           call 0x421dc0
00421e14  83 c4 04                 add esp, 4
00421e17  85 c0                    test eax, eax
00421e19  75 26                    jne 0x421e41
00421e1b  68 f4 64 43 00           push 0x4364f4
00421e20  e8 9b ff ff ff           call 0x421dc0
00421e25  83 c4 04                 add esp, 4
00421e28  85 c0                    test eax, eax
00421e2a  75 15                    jne 0x421e41
00421e2c  68 ec 64 43 00           push 0x4364ec
00421e31  e8 8a ff ff ff           call 0x421dc0
00421e36  83 c4 04                 add esp, 4
00421e39  85 c0                    test eax, eax
00421e3b  75 04                    jne 0x421e41
00421e3d  5f                       pop edi
00421e3e  5d                       pop ebp
00421e3f  59                       pop ecx
00421e40  c3                       ret
00421e41  8b c8                    mov ecx, eax
00421e43  56                       push esi
00421e44  8d 71 01                 lea esi, [ecx + 1]
00421e47  8a 11                    mov dl, byte ptr [ecx]
00421e49  41                       inc ecx
00421e4a  84 d2                    test dl, dl
00421e4c  75 f9                    jne 0x421e47
00421e4e  2b ce                    sub ecx, esi
00421e50  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00421e54  41                       inc ecx
00421e55  3b ce                    cmp ecx, esi
00421e57  72 07                    jb 0x421e60
00421e59  5e                       pop esi
00421e5a  5f                       pop edi
00421e5b  33 c0                    xor eax, eax
00421e5d  5d                       pop ebp
00421e5e  59                       pop ecx
00421e5f  c3                       ret
00421e60  8b d5                    mov edx, ebp
00421e62  2b d0                    sub edx, eax
00421e64  8a 08                    mov cl, byte ptr [eax]
00421e66  88 0c 02                 mov byte ptr [edx + eax], cl
00421e69  40                       inc eax
00421e6a  84 c9                    test cl, cl
00421e6c  75 f6                    jne 0x421e64
00421e6e  8b c5                    mov eax, ebp
00421e70  8d 50 01                 lea edx, [eax + 1]
00421e73  8a 08                    mov cl, byte ptr [eax]
00421e75  40                       inc eax
00421e76  84 c9                    test cl, cl
00421e78  75 f9                    jne 0x421e73
00421e7a  2b c2                    sub eax, edx
00421e7c  74 db                    je 0x421e59
00421e7e  8a 4c 28 ff              mov cl, byte ptr [eax + ebp - 1]
00421e82  80 f9 5c                 cmp cl, 0x5c
00421e85  74 15                    je 0x421e9c
00421e87  80 f9 2f                 cmp cl, 0x2f
00421e8a  74 10                    je 0x421e9c
00421e8c  8d 48 01                 lea ecx, [eax + 1]
00421e8f  3b ce                    cmp ecx, esi
00421e91  73 09                    jae 0x421e9c
00421e93  c6 04 28 5c              mov byte ptr [eax + ebp], 0x5c
00421e97  c6 44 28 01 00           mov byte ptr [eax + ebp + 1], 0
00421e9c  6a 3a                    push 0x3a
00421e9e  57                       push edi
00421e9f  e8 bc 4e 00 00           call 0x426d60
00421ea4  83 c4 08                 add esp, 8
00421ea7  85 c0                    test eax, eax
00421ea9  74 22                    je 0x421ecd
00421eab  8d 78 01                 lea edi, [eax + 1]
00421eae  6a 7c                    push 0x7c
00421eb0  57                       push edi
00421eb1  e8 0a 4c 00 00           call 0x426ac0
00421eb6  83 c4 08                 add esp, 8
00421eb9  85 c0                    test eax, eax
00421ebb  74 03                    je 0x421ec0
00421ebd  8d 78 01                 lea edi, [eax + 1]
00421ec0  8a 07                    mov al, byte ptr [edi]
00421ec2  3c 5c                    cmp al, 0x5c
00421ec4  74 04                    je 0x421eca
00421ec6  3c 2f                    cmp al, 0x2f
00421ec8  75 03                    jne 0x421ecd
00421eca  47                       inc edi
00421ecb  eb f3                    jmp 0x421ec0
00421ecd  8a 07                    mov al, byte ptr [edi]
00421ecf  3c 5c                    cmp al, 0x5c
00421ed1  74 04                    je 0x421ed7
00421ed3  3c 2f                    cmp al, 0x2f
00421ed5  75 0d                    jne 0x421ee4
00421ed7  8a 4f 01                 mov cl, byte ptr [edi + 1]
00421eda  80 f9 5c                 cmp cl, 0x5c
00421edd  74 10                    je 0x421eef
00421edf  80 f9 2f                 cmp cl, 0x2f
00421ee2  74 0b                    je 0x421eef
00421ee4  3c 5c                    cmp al, 0x5c
00421ee6  74 04                    je 0x421eec
00421ee8  3c 2f                    cmp al, 0x2f
00421eea  75 2a                    jne 0x421f16
00421eec  47                       inc edi
00421eed  eb 27                    jmp 0x421f16
00421eef  8d 54 24 0c              lea edx, [esp + 0xc]
00421ef3  52                       push edx
00421ef4  83 c7 02                 add edi, 2
00421ef7  57                       push edi
00421ef8  c6 44 24 14 5c           mov byte ptr [esp + 0x14], 0x5c
00421efd  c6 44 24 15 2f           mov byte ptr [esp + 0x15], 0x2f
00421f02  c6 44 24 16 00           mov byte ptr [esp + 0x16], 0
00421f07  e8 14 4e 00 00           call 0x426d20
00421f0c  83 c4 08                 add esp, 8
00421f0f  85 c0                    test eax, eax
00421f11  74 03                    je 0x421f16
00421f13  8d 78 01                 lea edi, [eax + 1]
00421f16  8a 07                    mov al, byte ptr [edi]
00421f18  84 c0                    test al, al
00421f1a  74 21                    je 0x421f3d
00421f1c  8d 4f 01                 lea ecx, [edi + 1]
00421f1f  90                       nop
00421f20  3c 2e                    cmp al, 0x2e
00421f22  75 12                    jne 0x421f36
00421f24  8a 01                    mov al, byte ptr [ecx]
00421f26  3c 5c                    cmp al, 0x5c
00421f28  0f 84 2b ff ff ff        je 0x421e59
00421f2e  3c 2f                    cmp al, 0x2f
00421f30  0f 84 23 ff ff ff        je 0x421e59
00421f36  8a 01                    mov al, byte ptr [ecx]
00421f38  41                       inc ecx
00421f39  84 c0                    test al, al
00421f3b  75 e3                    jne 0x421f20
00421f3d  8b c5                    mov eax, ebp
00421f3f  8d 50 01                 lea edx, [eax + 1]
00421f42  8a 08                    mov cl, byte ptr [eax]
00421f44  40                       inc eax
00421f45  84 c9                    test cl, cl
00421f47  75 f9                    jne 0x421f42
00421f49  2b c2                    sub eax, edx
00421f4b  8b d0                    mov edx, eax
00421f4d  8b c7                    mov eax, edi
00421f4f  8d 70 01                 lea esi, [eax + 1]
00421f52  8a 08                    mov cl, byte ptr [eax]
00421f54  40                       inc eax
00421f55  84 c9                    test cl, cl
00421f57  75 f9                    jne 0x421f52
00421f59  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00421f5d  2b c6                    sub eax, esi
00421f5f  03 c2                    add eax, edx
00421f61  3b c1                    cmp eax, ecx
00421f63  0f 83 f0 fe ff ff        jae 0x421e59
00421f69  8b c7                    mov eax, edi
00421f6b  8b d7                    mov edx, edi
00421f6d  8d 49 00                 lea ecx, [ecx]
00421f70  8a 08                    mov cl, byte ptr [eax]
00421f72  40                       inc eax
00421f73  84 c9                    test cl, cl
00421f75  75 f9                    jne 0x421f70
00421f77  8b fd                    mov edi, ebp
00421f79  2b c2                    sub eax, edx
00421f7b  4f                       dec edi
00421f7c  8d 64 24 00              lea esp, [esp]
00421f80  8a 4f 01                 mov cl, byte ptr [edi + 1]
00421f83  47                       inc edi
00421f84  84 c9                    test cl, cl
00421f86  75 f8                    jne 0x421f80
00421f88  8b c8                    mov ecx, eax
00421f8a  c1 e9 02                 shr ecx, 2
00421f8d  8b f2                    mov esi, edx
00421f8f  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00421f91  8b c8                    mov ecx, eax
00421f93  83 e1 03                 and ecx, 3
00421f96  6a 2f                    push 0x2f
00421f98  55                       push ebp
00421f99  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00421f9b  e8 20 4b 00 00           call 0x426ac0
00421fa0  83 c4 08                 add esp, 8
00421fa3  85 c0                    test eax, eax
00421fa5  74 12                    je 0x421fb9
00421fa7  6a 2f                    push 0x2f
00421fa9  55                       push ebp
00421faa  c6 00 5c                 mov byte ptr [eax], 0x5c
00421fad  e8 0e 4b 00 00           call 0x426ac0
00421fb2  83 c4 08                 add esp, 8
00421fb5  85 c0                    test eax, eax
00421fb7  75 ee                    jne 0x421fa7
00421fb9  5e                       pop esi
00421fba  5f                       pop edi
00421fbb  8b c5                    mov eax, ebp
00421fbd  5d                       pop ebp
00421fbe  59                       pop ecx
00421fbf  c3                       ret
