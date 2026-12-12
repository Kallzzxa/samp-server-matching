; FUN_00407e10 @ 0x00407e10, 415 bytes
00407e10  81 ec 00 01 00 00        sub esp, 0x100
00407e16  53                       push ebx
00407e17  55                       push ebp
00407e18  56                       push esi
00407e19  8b b4 24 10 01 00 00     mov esi, dword ptr [esp + 0x110]
00407e20  57                       push edi
00407e21  b9 08 00 00 00           mov ecx, 8
00407e26  8d 7c 24 10              lea edi, [esp + 0x10]
00407e2a  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00407e2c  8b b4 24 18 01 00 00     mov esi, dword ptr [esp + 0x118]
00407e33  b9 08 00 00 00           mov ecx, 8
00407e38  8d bc 24 90 00 00 00     lea edi, [esp + 0x90]
00407e3f  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00407e41  8b b4 24 1c 01 00 00     mov esi, dword ptr [esp + 0x11c]
00407e48  33 c9                    xor ecx, ecx
00407e4a  89 8c 24 b0 00 00 00     mov dword ptr [esp + 0xb0], ecx
00407e51  89 8c 24 b4 00 00 00     mov dword ptr [esp + 0xb4], ecx
00407e58  89 8c 24 b8 00 00 00     mov dword ptr [esp + 0xb8], ecx
00407e5f  89 8c 24 bc 00 00 00     mov dword ptr [esp + 0xbc], ecx
00407e66  89 8c 24 c0 00 00 00     mov dword ptr [esp + 0xc0], ecx
00407e6d  33 c0                    xor eax, eax
00407e6f  89 8c 24 c4 00 00 00     mov dword ptr [esp + 0xc4], ecx
00407e76  89 8c 24 c8 00 00 00     mov dword ptr [esp + 0xc8], ecx
00407e7d  89 44 24 30              mov dword ptr [esp + 0x30], eax
00407e81  33 d2                    xor edx, edx
00407e83  89 8c 24 cc 00 00 00     mov dword ptr [esp + 0xcc], ecx
00407e8a  89 44 24 34              mov dword ptr [esp + 0x34], eax
00407e8e  89 44 24 38              mov dword ptr [esp + 0x38], eax
00407e92  b9 08 00 00 00           mov ecx, 8
00407e97  8d 7c 24 50              lea edi, [esp + 0x50]
00407e9b  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00407e9d  89 54 24 70              mov dword ptr [esp + 0x70], edx
00407ea1  89 54 24 74              mov dword ptr [esp + 0x74], edx
00407ea5  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
00407ea9  89 54 24 78              mov dword ptr [esp + 0x78], edx
00407ead  89 44 24 40              mov dword ptr [esp + 0x40], eax
00407eb1  89 54 24 7c              mov dword ptr [esp + 0x7c], edx
00407eb5  89 44 24 44              mov dword ptr [esp + 0x44], eax
00407eb9  89 44 24 48              mov dword ptr [esp + 0x48], eax
00407ebd  89 94 24 80 00 00 00     mov dword ptr [esp + 0x80], edx
00407ec4  89 94 24 84 00 00 00     mov dword ptr [esp + 0x84], edx
00407ecb  c7 84 24 d0 00 00 00 01 00 00 00 mov dword ptr [esp + 0xd0], 1
00407ed6  b9 0f 00 00 00           mov ecx, 0xf
00407edb  8d bc 24 d4 00 00 00     lea edi, [esp + 0xd4]
00407ee2  f3 ab                    rep stosd dword ptr es:[edi], eax
00407ee4  89 44 24 4c              mov dword ptr [esp + 0x4c], eax
00407ee8  8d 44 24 10              lea eax, [esp + 0x10]
00407eec  89 94 24 88 00 00 00     mov dword ptr [esp + 0x88], edx
00407ef3  50                       push eax
00407ef4  8d 4c 24 54              lea ecx, [esp + 0x54]
00407ef8  89 94 24 90 00 00 00     mov dword ptr [esp + 0x90], edx
00407eff  51                       push ecx
00407f00  8b d0                    mov edx, eax
00407f02  52                       push edx
00407f03  e8 a8 e6 ff ff           call 0x4065b0
00407f08  83 c4 0c                 add esp, 0xc
00407f0b  33 f6                    xor esi, esi
00407f0d  33 ed                    xor ebp, ebp
00407f0f  90                       nop
00407f10  8b 9c ac 90 00 00 00     mov ebx, dword ptr [esp + ebp*4 + 0x90]
00407f17  85 db                    test ebx, ebx
00407f19  bf 20 00 00 00           mov edi, 0x20
00407f1e  74 67                    je 0x407f87
00407f20  f6 c3 01                 test bl, 1
00407f23  74 5a                    je 0x407f7f
00407f25  85 f6                    test esi, esi
00407f27  74 29                    je 0x407f52
00407f29  8d a4 24 00 00 00 00     lea esp, [esp]
00407f30  8d 44 24 10              lea eax, [esp + 0x10]
00407f34  50                       push eax
00407f35  e8 a6 e9 ff ff           call 0x4068e0
00407f3a  8d 4c 24 14              lea ecx, [esp + 0x14]
00407f3e  51                       push ecx
00407f3f  8d 54 24 58              lea edx, [esp + 0x58]
00407f43  52                       push edx
00407f44  8b c1                    mov eax, ecx
00407f46  50                       push eax
00407f47  e8 64 e6 ff ff           call 0x4065b0
00407f4c  83 c4 10                 add esp, 0x10
00407f4f  4e                       dec esi
00407f50  75 de                    jne 0x407f30
00407f52  8d 8c 24 d0 00 00 00     lea ecx, [esp + 0xd0]
00407f59  51                       push ecx
00407f5a  8d 54 24 14              lea edx, [esp + 0x14]
00407f5e  52                       push edx
00407f5f  8b c1                    mov eax, ecx
00407f61  50                       push eax
00407f62  e8 29 ea ff ff           call 0x406990
00407f67  8d 8c 24 dc 00 00 00     lea ecx, [esp + 0xdc]
00407f6e  51                       push ecx
00407f6f  8d 54 24 60              lea edx, [esp + 0x60]
00407f73  52                       push edx
00407f74  8b c1                    mov eax, ecx
00407f76  50                       push eax
00407f77  e8 34 e6 ff ff           call 0x4065b0
00407f7c  83 c4 18                 add esp, 0x18
00407f7f  d1 eb                    shr ebx, 1
00407f81  46                       inc esi
00407f82  4f                       dec edi
00407f83  85 db                    test ebx, ebx
00407f85  75 99                    jne 0x407f20
00407f87  03 f7                    add esi, edi
00407f89  45                       inc ebp
00407f8a  83 fd 08                 cmp ebp, 8
00407f8d  72 81                    jb 0x407f10
00407f8f  8b bc 24 20 01 00 00     mov edi, dword ptr [esp + 0x120]
00407f96  b9 08 00 00 00           mov ecx, 8
00407f9b  8d b4 24 d0 00 00 00     lea esi, [esp + 0xd0]
00407fa2  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00407fa4  5f                       pop edi
00407fa5  5e                       pop esi
00407fa6  5d                       pop ebp
00407fa7  5b                       pop ebx
00407fa8  81 c4 00 01 00 00        add esp, 0x100
00407fae  c3                       ret
