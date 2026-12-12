; FUN_00406da0 @ 0x00406da0, 395 bytes
00406da0  83 ec 20                 sub esp, 0x20
00406da3  53                       push ebx
00406da4  8b 5c 24 34              mov ebx, dword ptr [esp + 0x34]
00406da8  55                       push ebp
00406da9  8b 6c 24 34              mov ebp, dword ptr [esp + 0x34]
00406dad  56                       push esi
00406dae  8b 74 24 34              mov esi, dword ptr [esp + 0x34]
00406db2  57                       push edi
00406db3  33 c0                    xor eax, eax
00406db5  b9 08 00 00 00           mov ecx, 8
00406dba  8d 7c 24 10              lea edi, [esp + 0x10]
00406dbe  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00406dc0  8b 74 24 34              mov esi, dword ptr [esp + 0x34]
00406dc4  b9 08 00 00 00           mov ecx, 8
00406dc9  8b fb                    mov edi, ebx
00406dcb  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00406dcd  8b cd                    mov ecx, ebp
00406dcf  89 01                    mov dword ptr [ecx], eax
00406dd1  89 41 04                 mov dword ptr [ecx + 4], eax
00406dd4  89 41 08                 mov dword ptr [ecx + 8], eax
00406dd7  89 41 0c                 mov dword ptr [ecx + 0xc], eax
00406dda  89 41 10                 mov dword ptr [ecx + 0x10], eax
00406ddd  89 41 14                 mov dword ptr [ecx + 0x14], eax
00406de0  89 41 18                 mov dword ptr [ecx + 0x18], eax
00406de3  89 41 1c                 mov dword ptr [ecx + 0x1c], eax
00406de6  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
00406dea  be 00 00 00 80           mov esi, 0x80000000
00406def  85 c6                    test esi, eax
00406df1  bf 01 00 00 00           mov edi, 1
00406df6  0f 85 b3 00 00 00        jne 0x406eaf
00406dfc  8d 54 24 10              lea edx, [esp + 0x10]
00406e00  52                       push edx
00406e01  53                       push ebx
00406e02  e8 f9 e2 ff ff           call 0x405100
00406e07  83 c4 08                 add esp, 8
00406e0a  84 c0                    test al, al
00406e0c  0f 84 9d 00 00 00        je 0x406eaf
00406e12  b8 07 00 00 00           mov eax, 7
00406e17  83 3c 83 00              cmp dword ptr [ebx + eax*4], 0
00406e1b  75 03                    jne 0x406e20
00406e1d  48                       dec eax
00406e1e  79 f7                    jns 0x406e17
00406e20  85 c0                    test eax, eax
00406e22  8b c8                    mov ecx, eax
00406e24  7c 25                    jl 0x406e4b
00406e26  8b 54 8c 10              mov edx, dword ptr [esp + ecx*4 + 0x10]
00406e2a  85 d2                    test edx, edx
00406e2c  75 03                    jne 0x406e31
00406e2e  49                       dec ecx
00406e2f  79 f5                    jns 0x406e26
00406e31  3b c1                    cmp eax, ecx
00406e33  74 16                    je 0x406e4b
00406e35  2b c1                    sub eax, ecx
00406e37  c1 e0 05                 shl eax, 5
00406e3a  8b f8                    mov edi, eax
00406e3c  8d 44 24 10              lea eax, [esp + 0x10]
00406e40  57                       push edi
00406e41  50                       push eax
00406e42  e8 d9 e1 ff ff           call 0x405020
00406e47  83 c4 08                 add esp, 8
00406e4a  47                       inc edi
00406e4b  85 74 24 2c              test dword ptr [esp + 0x2c], esi
00406e4f  75 28                    jne 0x406e79
00406e51  8d 4c 24 10              lea ecx, [esp + 0x10]
00406e55  51                       push ecx
00406e56  53                       push ebx
00406e57  e8 a4 e2 ff ff           call 0x405100
00406e5c  83 c4 08                 add esp, 8
00406e5f  84 c0                    test al, al
00406e61  74 16                    je 0x406e79
00406e63  8d 54 24 10              lea edx, [esp + 0x10]
00406e67  52                       push edx
00406e68  e8 03 e5 ff ff           call 0x405370
00406e6d  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
00406e71  83 c4 04                 add esp, 4
00406e74  47                       inc edi
00406e75  85 c6                    test esi, eax
00406e77  74 d8                    je 0x406e51
00406e79  8d 44 24 10              lea eax, [esp + 0x10]
00406e7d  53                       push ebx
00406e7e  50                       push eax
00406e7f  e8 7c e2 ff ff           call 0x405100
00406e84  83 c4 08                 add esp, 8
00406e87  84 c0                    test al, al
00406e89  74 45                    je 0x406ed0
00406e8b  eb 03                    jmp 0x406e90
00406e8d  8d 49 00                 lea ecx, [ecx]
00406e90  8d 4c 24 10              lea ecx, [esp + 0x10]
00406e94  51                       push ecx
00406e95  e8 46 e5 ff ff           call 0x4053e0
00406e9a  8d 54 24 14              lea edx, [esp + 0x14]
00406e9e  53                       push ebx
00406e9f  52                       push edx
00406ea0  4f                       dec edi
00406ea1  e8 5a e2 ff ff           call 0x405100
00406ea6  83 c4 0c                 add esp, 0xc
00406ea9  84 c0                    test al, al
00406eab  75 e3                    jne 0x406e90
00406ead  eb 21                    jmp 0x406ed0
00406eaf  8d 44 24 10              lea eax, [esp + 0x10]
00406eb3  53                       push ebx
00406eb4  50                       push eax
00406eb5  e8 46 e2 ff ff           call 0x405100
00406eba  83 c4 08                 add esp, 8
00406ebd  84 c0                    test al, al
00406ebf  74 0f                    je 0x406ed0
00406ec1  8d 4c 24 10              lea ecx, [esp + 0x10]
00406ec5  51                       push ecx
00406ec6  e8 15 e5 ff ff           call 0x4053e0
00406ecb  83 c4 04                 add esp, 4
00406ece  33 ff                    xor edi, edi
00406ed0  33 f6                    xor esi, esi
00406ed2  85 ff                    test edi, edi
00406ed4  74 43                    je 0x406f19
00406ed6  8d 54 24 10              lea edx, [esp + 0x10]
00406eda  53                       push ebx
00406edb  52                       push edx
00406edc  46                       inc esi
00406edd  e8 1e e2 ff ff           call 0x405100
00406ee2  83 c4 08                 add esp, 8
00406ee5  84 c0                    test al, al
00406ee7  75 20                    jne 0x406f09
00406ee9  8d 44 24 10              lea eax, [esp + 0x10]
00406eed  50                       push eax
00406eee  53                       push ebx
00406eef  e8 8c e2 ff ff           call 0x405180
00406ef4  56                       push esi
00406ef5  55                       push ebp
00406ef6  e8 25 e1 ff ff           call 0x405020
00406efb  8b 45 00                 mov eax, dword ptr [ebp]
00406efe  83 c4 10                 add esp, 0x10
00406f01  33 f6                    xor esi, esi
00406f03  83 c8 01                 or eax, 1
00406f06  89 45 00                 mov dword ptr [ebp], eax
00406f09  8d 4c 24 10              lea ecx, [esp + 0x10]
00406f0d  51                       push ecx
00406f0e  e8 cd e4 ff ff           call 0x4053e0
00406f13  83 c4 04                 add esp, 4
00406f16  4f                       dec edi
00406f17  75 bd                    jne 0x406ed6
00406f19  56                       push esi
00406f1a  55                       push ebp
00406f1b  e8 00 e1 ff ff           call 0x405020
00406f20  83 c4 08                 add esp, 8
00406f23  5f                       pop edi
00406f24  5e                       pop esi
00406f25  5d                       pop ebp
00406f26  5b                       pop ebx
00406f27  83 c4 20                 add esp, 0x20
00406f2a  c3                       ret
