; FUN_00406f30 @ 0x00406f30, 353 bytes
00406f30  83 ec 10                 sub esp, 0x10
00406f33  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00406f37  8b 08                    mov ecx, dword ptr [eax]
00406f39  8b 50 04                 mov edx, dword ptr [eax + 4]
00406f3c  53                       push ebx
00406f3d  89 4c 24 04              mov dword ptr [esp + 4], ecx
00406f41  8b 48 08                 mov ecx, dword ptr [eax + 8]
00406f44  8b 58 0c                 mov ebx, dword ptr [eax + 0xc]
00406f47  85 db                    test ebx, ebx
00406f49  89 54 24 08              mov dword ptr [esp + 8], edx
00406f4d  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00406f51  56                       push esi
00406f52  57                       push edi
00406f53  8b 7c 24 28              mov edi, dword ptr [esp + 0x28]
00406f57  89 4c 24 14              mov dword ptr [esp + 0x14], ecx
00406f5b  8b 0a                    mov ecx, dword ptr [edx]
00406f5d  8b c7                    mov eax, edi
00406f5f  89 08                    mov dword ptr [eax], ecx
00406f61  8b 4a 04                 mov ecx, dword ptr [edx + 4]
00406f64  89 48 04                 mov dword ptr [eax + 4], ecx
00406f67  8b 4a 08                 mov ecx, dword ptr [edx + 8]
00406f6a  89 48 08                 mov dword ptr [eax + 8], ecx
00406f6d  8b 52 0c                 mov edx, dword ptr [edx + 0xc]
00406f70  be 01 00 00 00           mov esi, 1
00406f75  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00406f79  89 50 0c                 mov dword ptr [eax + 0xc], edx
00406f7c  0f 88 f6 00 00 00        js 0x407078
00406f82  8d 44 24 0c              lea eax, [esp + 0xc]
00406f86  50                       push eax
00406f87  57                       push edi
00406f88  e8 a3 de ff ff           call 0x404e30
00406f8d  83 c4 08                 add esp, 8
00406f90  84 c0                    test al, al
00406f92  0f 84 e0 00 00 00        je 0x407078
00406f98  b8 03 00 00 00           mov eax, 3
00406f9d  8d 49 00                 lea ecx, [ecx]
00406fa0  83 3c 87 00              cmp dword ptr [edi + eax*4], 0
00406fa4  75 03                    jne 0x406fa9
00406fa6  48                       dec eax
00406fa7  79 f7                    jns 0x406fa0
00406fa9  85 c0                    test eax, eax
00406fab  8b c8                    mov ecx, eax
00406fad  7c 2a                    jl 0x406fd9
00406faf  90                       nop
00406fb0  8b 54 8c 0c              mov edx, dword ptr [esp + ecx*4 + 0xc]
00406fb4  85 d2                    test edx, edx
00406fb6  75 03                    jne 0x406fbb
00406fb8  49                       dec ecx
00406fb9  79 f5                    jns 0x406fb0
00406fbb  3b c1                    cmp eax, ecx
00406fbd  74 1a                    je 0x406fd9
00406fbf  2b c1                    sub eax, ecx
00406fc1  c1 e0 05                 shl eax, 5
00406fc4  8b f0                    mov esi, eax
00406fc6  8d 4c 24 0c              lea ecx, [esp + 0xc]
00406fca  56                       push esi
00406fcb  51                       push ecx
00406fcc  e8 8f e5 ff ff           call 0x405560
00406fd1  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
00406fd5  83 c4 08                 add esp, 8
00406fd8  46                       inc esi
00406fd9  85 db                    test ebx, ebx
00406fdb  78 2b                    js 0x407008
00406fdd  8d 49 00                 lea ecx, [ecx]
00406fe0  8d 54 24 0c              lea edx, [esp + 0xc]
00406fe4  52                       push edx
00406fe5  57                       push edi
00406fe6  e8 45 de ff ff           call 0x404e30
00406feb  83 c4 08                 add esp, 8
00406fee  84 c0                    test al, al
00406ff0  74 16                    je 0x407008
00406ff2  8d 44 24 0c              lea eax, [esp + 0xc]
00406ff6  50                       push eax
00406ff7  e8 f4 e5 ff ff           call 0x4055f0
00406ffc  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00407000  83 c4 04                 add esp, 4
00407003  46                       inc esi
00407004  85 c0                    test eax, eax
00407006  79 d8                    jns 0x406fe0
00407008  8d 4c 24 0c              lea ecx, [esp + 0xc]
0040700c  57                       push edi
0040700d  51                       push ecx
0040700e  e8 1d de ff ff           call 0x404e30
00407013  83 c4 08                 add esp, 8
00407016  84 c0                    test al, al
00407018  74 23                    je 0x40703d
0040701a  8d 9b 00 00 00 00        lea ebx, [ebx]
00407020  8d 54 24 0c              lea edx, [esp + 0xc]
00407024  52                       push edx
00407025  e8 16 e1 ff ff           call 0x405140
0040702a  8d 44 24 10              lea eax, [esp + 0x10]
0040702e  57                       push edi
0040702f  50                       push eax
00407030  4e                       dec esi
00407031  e8 fa dd ff ff           call 0x404e30
00407036  83 c4 0c                 add esp, 0xc
00407039  84 c0                    test al, al
0040703b  75 e3                    jne 0x407020
0040703d  85 f6                    test esi, esi
0040703f  74 30                    je 0x407071
00407041  8d 54 24 0c              lea edx, [esp + 0xc]
00407045  57                       push edi
00407046  52                       push edx
00407047  e8 e4 dd ff ff           call 0x404e30
0040704c  83 c4 08                 add esp, 8
0040704f  84 c0                    test al, al
00407051  75 0e                    jne 0x407061
00407053  8d 44 24 0c              lea eax, [esp + 0xc]
00407057  50                       push eax
00407058  57                       push edi
00407059  e8 a2 de ff ff           call 0x404f00
0040705e  83 c4 08                 add esp, 8
00407061  8d 4c 24 0c              lea ecx, [esp + 0xc]
00407065  51                       push ecx
00407066  e8 d5 e0 ff ff           call 0x405140
0040706b  83 c4 04                 add esp, 4
0040706e  4e                       dec esi
0040706f  75 d0                    jne 0x407041
00407071  5f                       pop edi
00407072  5e                       pop esi
00407073  5b                       pop ebx
00407074  83 c4 10                 add esp, 0x10
00407077  c3                       ret
00407078  8d 4c 24 0c              lea ecx, [esp + 0xc]
0040707c  57                       push edi
0040707d  51                       push ecx
0040707e  e8 ad dd ff ff           call 0x404e30
00407083  83 c4 08                 add esp, 8
00407086  84 c0                    test al, al
00407088  74 b7                    je 0x407041
0040708a  5f                       pop edi
0040708b  5e                       pop esi
0040708c  5b                       pop ebx
0040708d  83 c4 10                 add esp, 0x10
00407090  c3                       ret
