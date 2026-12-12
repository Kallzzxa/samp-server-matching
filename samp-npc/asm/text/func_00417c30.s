; FUN_00417c30 @ 0x00417c30, 665 bytes
00417c30  6a ff                    push -1
00417c32  68 6b 4a 43 00           push 0x434a6b
00417c37  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00417c3d  50                       push eax
00417c3e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00417c45  81 ec 60 01 00 00        sub esp, 0x160
00417c4b  8b 84 24 70 01 00 00     mov eax, dword ptr [esp + 0x170]
00417c52  8b 50 10                 mov edx, dword ptr [eax + 0x10]
00417c55  53                       push ebx
00417c56  56                       push esi
00417c57  8b f1                    mov esi, ecx
00417c59  8b 48 08                 mov ecx, dword ptr [eax + 8]
00417c5c  33 db                    xor ebx, ebx
00417c5e  53                       push ebx
00417c5f  51                       push ecx
00417c60  52                       push edx
00417c61  8d 4c 24 60              lea ecx, [esp + 0x60]
00417c65  e8 86 94 fe ff           call 0x4010f0
00417c6a  83 7e 0c 02              cmp dword ptr [esi + 0xc], 2
00417c6e  89 9c 24 70 01 00 00     mov dword ptr [esp + 0x170], ebx
00417c75  88 5c 24 0b              mov byte ptr [esp + 0xb], bl
00417c79  89 5c 24 0c              mov dword ptr [esp + 0xc], ebx
00417c7d  74 19                    je 0x417c98
00417c7f  8d 4c 24 54              lea ecx, [esp + 0x54]
00417c83  c7 84 24 70 01 00 00 ff ff ff ff mov dword ptr [esp + 0x170], 0xffffffff
00417c8e  e8 dd 94 fe ff           call 0x401170
00417c93  e9 18 02 00 00           jmp 0x417eb0
00417c98  57                       push edi
00417c99  33 c0                    xor eax, eax
00417c9b  6a 01                    push 1
00417c9d  b9 11 00 00 00           mov ecx, 0x11
00417ca2  8d 7c 24 18              lea edi, [esp + 0x18]
00417ca6  f3 ab                    rep stosd dword ptr es:[edi], eax
00417ca8  6a 08                    push 8
00417caa  8d 44 24 17              lea eax, [esp + 0x17]
00417cae  50                       push eax
00417caf  8d 4c 24 64              lea ecx, [esp + 0x64]
00417cb3  e8 78 95 fe ff           call 0x401230
00417cb8  6a 01                    push 1
00417cba  6a 10                    push 0x10
00417cbc  8d 4c 24 18              lea ecx, [esp + 0x18]
00417cc0  51                       push ecx
00417cc1  8d 4c 24 64              lea ecx, [esp + 0x64]
00417cc5  e8 66 95 fe ff           call 0x401230
00417cca  8d 54 24 0c              lea edx, [esp + 0xc]
00417cce  52                       push edx
00417ccf  8d 4c 24 5c              lea ecx, [esp + 0x5c]
00417cd3  e8 28 93 fe ff           call 0x401000
00417cd8  38 5c 24 0c              cmp byte ptr [esp + 0xc], bl
00417cdc  74 12                    je 0x417cf0
00417cde  6a 01                    push 1
00417ce0  6a 10                    push 0x10
00417ce2  8d 44 24 1c              lea eax, [esp + 0x1c]
00417ce6  50                       push eax
00417ce7  8d 4c 24 64              lea ecx, [esp + 0x64]
00417ceb  e8 40 95 fe ff           call 0x401230
00417cf0  8d 4c 24 0c              lea ecx, [esp + 0xc]
00417cf4  51                       push ecx
00417cf5  8d 4c 24 5c              lea ecx, [esp + 0x5c]
00417cf9  e8 02 93 fe ff           call 0x401000
00417cfe  38 5c 24 0c              cmp byte ptr [esp + 0xc], bl
00417d02  74 12                    je 0x417d16
00417d04  6a 01                    push 1
00417d06  6a 10                    push 0x10
00417d08  8d 54 24 1e              lea edx, [esp + 0x1e]
00417d0c  52                       push edx
00417d0d  8d 4c 24 64              lea ecx, [esp + 0x64]
00417d11  e8 1a 95 fe ff           call 0x401230
00417d16  6a 01                    push 1
00417d18  6a 10                    push 0x10
00417d1a  8d 44 24 20              lea eax, [esp + 0x20]
00417d1e  50                       push eax
00417d1f  8d 4c 24 64              lea ecx, [esp + 0x64]
00417d23  e8 08 95 fe ff           call 0x401230
00417d28  6a 0c                    push 0xc
00417d2a  8d 4c 24 1e              lea ecx, [esp + 0x1e]
00417d2e  51                       push ecx
00417d2f  8d 4c 24 60              lea ecx, [esp + 0x60]
00417d33  e8 78 98 fe ff           call 0x4015b0
00417d38  8d 54 24 32              lea edx, [esp + 0x32]
00417d3c  52                       push edx
00417d3d  8d 44 24 32              lea eax, [esp + 0x32]
00417d41  50                       push eax
00417d42  8d 4c 24 32              lea ecx, [esp + 0x32]
00417d46  51                       push ecx
00417d47  8d 54 24 32              lea edx, [esp + 0x32]
00417d4b  52                       push edx
00417d4c  8d 4c 24 68              lea ecx, [esp + 0x68]
00417d50  e8 4b ee ff ff           call 0x416ba0
00417d55  6a 01                    push 1
00417d57  6a 08                    push 8
00417d59  8d 44 24 16              lea eax, [esp + 0x16]
00417d5d  50                       push eax
00417d5e  8d 4c 24 64              lea ecx, [esp + 0x64]
00417d62  e8 c9 94 fe ff           call 0x401230
00417d67  8a 4c 24 0e              mov cl, byte ptr [esp + 0xe]
00417d6b  8a c1                    mov al, cl
00417d6d  24 0f                    and al, 0xf
00417d6f  c0 e9 04                 shr cl, 4
00417d72  3c 0f                    cmp al, 0xf
00417d74  b2 64                    mov dl, 0x64
00417d76  75 06                    jne 0x417d7e
00417d78  88 54 24 37              mov byte ptr [esp + 0x37], dl
00417d7c  eb 14                    jmp 0x417d92
00417d7e  3a c3                    cmp al, bl
00417d80  75 06                    jne 0x417d88
00417d82  88 5c 24 37              mov byte ptr [esp + 0x37], bl
00417d86  eb 0a                    jmp 0x417d92
00417d88  b3 07                    mov bl, 7
00417d8a  f6 eb                    imul bl
00417d8c  88 44 24 37              mov byte ptr [esp + 0x37], al
00417d90  33 db                    xor ebx, ebx
00417d92  80 f9 0f                 cmp cl, 0xf
00417d95  75 06                    jne 0x417d9d
00417d97  88 54 24 36              mov byte ptr [esp + 0x36], dl
00417d9b  eb 14                    jmp 0x417db1
00417d9d  3a cb                    cmp cl, bl
00417d9f  75 06                    jne 0x417da7
00417da1  88 5c 24 36              mov byte ptr [esp + 0x36], bl
00417da5  eb 0a                    jmp 0x417db1
00417da7  8a c1                    mov al, cl
00417da9  b1 07                    mov cl, 7
00417dab  f6 e9                    imul cl
00417dad  88 44 24 36              mov byte ptr [esp + 0x36], al
00417db1  6a 01                    push 1
00417db3  6a 08                    push 8
00417db5  8d 54 24 15              lea edx, [esp + 0x15]
00417db9  52                       push edx
00417dba  8d 4c 24 64              lea ecx, [esp + 0x64]
00417dbe  88 5c 24 19              mov byte ptr [esp + 0x19], bl
00417dc2  e8 69 94 fe ff           call 0x401230
00417dc7  8a 44 24 38              mov al, byte ptr [esp + 0x38]
00417dcb  8a 54 24 0d              mov dl, byte ptr [esp + 0xd]
00417dcf  8a c8                    mov cl, al
00417dd1  32 ca                    xor cl, dl
00417dd3  6a 01                    push 1
00417dd5  80 e1 3f                 and cl, 0x3f
00417dd8  32 c1                    xor al, cl
00417dda  6a 08                    push 8
00417ddc  8d 54 24 41              lea edx, [esp + 0x41]
00417de0  52                       push edx
00417de1  8d 4c 24 64              lea ecx, [esp + 0x64]
00417de5  88 44 24 44              mov byte ptr [esp + 0x44], al
00417de9  e8 42 94 fe ff           call 0x401230
00417dee  8d 44 24 42              lea eax, [esp + 0x42]
00417df2  50                       push eax
00417df3  8d 4c 24 42              lea ecx, [esp + 0x42]
00417df7  51                       push ecx
00417df8  8d 54 24 42              lea edx, [esp + 0x42]
00417dfc  52                       push edx
00417dfd  8d 4c 24 64              lea ecx, [esp + 0x64]
00417e01  e8 fa fc ff ff           call 0x417b00
00417e06  8d 44 24 0c              lea eax, [esp + 0xc]
00417e0a  50                       push eax
00417e0b  8d 4c 24 5c              lea ecx, [esp + 0x5c]
00417e0f  e8 ec 91 fe ff           call 0x401000
00417e14  38 5c 24 0c              cmp byte ptr [esp + 0xc], bl
00417e18  74 24                    je 0x417e3e
00417e1a  6a 01                    push 1
00417e1c  6a 10                    push 0x10
00417e1e  8d 4c 24 5a              lea ecx, [esp + 0x5a]
00417e22  51                       push ecx
00417e23  8d 4c 24 64              lea ecx, [esp + 0x64]
00417e27  e8 04 94 fe ff           call 0x401230
00417e2c  6a 0c                    push 0xc
00417e2e  8d 54 24 4a              lea edx, [esp + 0x4a]
00417e32  52                       push edx
00417e33  8d 4c 24 60              lea ecx, [esp + 0x60]
00417e37  e8 74 97 fe ff           call 0x4015b0
00417e3c  eb 07                    jmp 0x417e45
00417e3e  66 c7 44 24 52 ff ff     mov word ptr [esp + 0x52], 0xffff
00417e45  8d 44 24 0c              lea eax, [esp + 0xc]
00417e49  50                       push eax
00417e4a  8d 4c 24 5c              lea ecx, [esp + 0x5c]
00417e4e  e8 ad 91 fe ff           call 0x401000
00417e53  38 5c 24 0c              cmp byte ptr [esp + 0xc], bl
00417e57  74 14                    je 0x417e6d
00417e59  6a 01                    push 1
00417e5b  6a 20                    push 0x20
00417e5d  8d 4c 24 5c              lea ecx, [esp + 0x5c]
00417e61  51                       push ecx
00417e62  8d 4c 24 64              lea ecx, [esp + 0x64]
00417e66  e8 c5 93 fe ff           call 0x401230
00417e6b  eb 04                    jmp 0x417e71
00417e6d  89 5c 24 54              mov dword ptr [esp + 0x54], ebx
00417e71  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00417e75  66 3d e8 03              cmp ax, 0x3e8
00417e79  73 20                    jae 0x417e9b
00417e7b  0f b7 c0                 movzx eax, ax
00417e7e  8b f8                    mov edi, eax
00417e80  6b ff 44                 imul edi, edi, 0x44
00417e83  81 c7 e8 30 45 00        add edi, 0x4530e8
00417e89  b9 11 00 00 00           mov ecx, 0x11
00417e8e  8d 74 24 14              lea esi, [esp + 0x14]
00417e92  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00417e94  c6 80 88 3a 46 00 01     mov byte ptr [eax + 0x463a88], 1
00417e9b  8d 4c 24 58              lea ecx, [esp + 0x58]
00417e9f  c7 84 24 74 01 00 00 ff ff ff ff mov dword ptr [esp + 0x174], 0xffffffff
00417eaa  e8 c1 92 fe ff           call 0x401170
00417eaf  5f                       pop edi
00417eb0  8b 8c 24 68 01 00 00     mov ecx, dword ptr [esp + 0x168]
00417eb7  5e                       pop esi
00417eb8  5b                       pop ebx
00417eb9  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00417ec0  81 c4 6c 01 00 00        add esp, 0x16c
00417ec6  c2 04 00                 ret 4
