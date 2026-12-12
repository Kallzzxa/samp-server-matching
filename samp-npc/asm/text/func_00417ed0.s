; FUN_00417ed0 @ 0x00417ed0, 685 bytes
00417ed0  6a ff                    push -1
00417ed2  68 6b 4a 43 00           push 0x434a6b
00417ed7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00417edd  50                       push eax
00417ede  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00417ee5  81 ec 64 01 00 00        sub esp, 0x164
00417eeb  8b 84 24 74 01 00 00     mov eax, dword ptr [esp + 0x174]
00417ef2  8b 50 10                 mov edx, dword ptr [eax + 0x10]
00417ef5  53                       push ebx
00417ef6  56                       push esi
00417ef7  8b f1                    mov esi, ecx
00417ef9  8b 48 08                 mov ecx, dword ptr [eax + 8]
00417efc  33 db                    xor ebx, ebx
00417efe  53                       push ebx
00417eff  51                       push ecx
00417f00  52                       push edx
00417f01  8d 4c 24 64              lea ecx, [esp + 0x64]
00417f05  e8 e6 91 fe ff           call 0x4010f0
00417f0a  8b 76 0c                 mov esi, dword ptr [esi + 0xc]
00417f0d  83 fe 02                 cmp esi, 2
00417f10  89 9c 24 74 01 00 00     mov dword ptr [esp + 0x174], ebx
00417f17  88 5c 24 0a              mov byte ptr [esp + 0xa], bl
00417f1b  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
00417f1f  74 19                    je 0x417f3a
00417f21  8d 4c 24 58              lea ecx, [esp + 0x58]
00417f25  c7 84 24 74 01 00 00 ff ff ff ff mov dword ptr [esp + 0x174], 0xffffffff
00417f30  e8 3b 92 fe ff           call 0x401170
00417f35  e9 2a 02 00 00           jmp 0x418164
00417f3a  57                       push edi
00417f3b  33 c0                    xor eax, eax
00417f3d  b9 0f 00 00 00           mov ecx, 0xf
00417f42  8d 7c 24 1c              lea edi, [esp + 0x1c]
00417f46  f3 ab                    rep stosd dword ptr es:[edi], eax
00417f48  66 ab                    stosw word ptr es:[edi], ax
00417f4a  6a 01                    push 1
00417f4c  aa                       stosb byte ptr es:[edi], al
00417f4d  6a 08                    push 8
00417f4f  8d 44 24 16              lea eax, [esp + 0x16]
00417f53  50                       push eax
00417f54  8d 4c 24 68              lea ecx, [esp + 0x68]
00417f58  e8 d3 92 fe ff           call 0x401230
00417f5d  6a 01                    push 1
00417f5f  6a 10                    push 0x10
00417f61  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00417f65  51                       push ecx
00417f66  8d 4c 24 68              lea ecx, [esp + 0x68]
00417f6a  e8 c1 92 fe ff           call 0x401230
00417f6f  6a 01                    push 1
00417f71  6a 10                    push 0x10
00417f73  8d 54 24 24              lea edx, [esp + 0x24]
00417f77  52                       push edx
00417f78  8d 4c 24 68              lea ecx, [esp + 0x68]
00417f7c  e8 af 92 fe ff           call 0x401230
00417f81  6a 01                    push 1
00417f83  6a 10                    push 0x10
00417f85  8d 44 24 26              lea eax, [esp + 0x26]
00417f89  50                       push eax
00417f8a  8d 4c 24 68              lea ecx, [esp + 0x68]
00417f8e  e8 9d 92 fe ff           call 0x401230
00417f93  6a 01                    push 1
00417f95  6a 10                    push 0x10
00417f97  8d 4c 24 28              lea ecx, [esp + 0x28]
00417f9b  51                       push ecx
00417f9c  8d 4c 24 68              lea ecx, [esp + 0x68]
00417fa0  e8 8b 92 fe ff           call 0x401230
00417fa5  6a 01                    push 1
00417fa7  6a 10                    push 0x10
00417fa9  8d 54 24 2a              lea edx, [esp + 0x2a]
00417fad  52                       push edx
00417fae  8d 4c 24 68              lea ecx, [esp + 0x68]
00417fb2  e8 79 92 fe ff           call 0x401230
00417fb7  8d 44 24 30              lea eax, [esp + 0x30]
00417fbb  50                       push eax
00417fbc  8d 4c 24 30              lea ecx, [esp + 0x30]
00417fc0  51                       push ecx
00417fc1  8d 54 24 30              lea edx, [esp + 0x30]
00417fc5  52                       push edx
00417fc6  8d 44 24 30              lea eax, [esp + 0x30]
00417fca  50                       push eax
00417fcb  8d 4c 24 6c              lea ecx, [esp + 0x6c]
00417fcf  e8 cc eb ff ff           call 0x416ba0
00417fd4  6a 0c                    push 0xc
00417fd6  8d 4c 24 38              lea ecx, [esp + 0x38]
00417fda  51                       push ecx
00417fdb  8d 4c 24 64              lea ecx, [esp + 0x64]
00417fdf  e8 cc 95 fe ff           call 0x4015b0
00417fe4  8d 54 24 48              lea edx, [esp + 0x48]
00417fe8  52                       push edx
00417fe9  8d 44 24 48              lea eax, [esp + 0x48]
00417fed  50                       push eax
00417fee  8d 4c 24 48              lea ecx, [esp + 0x48]
00417ff2  51                       push ecx
00417ff3  8d 4c 24 68              lea ecx, [esp + 0x68]
00417ff7  e8 04 fb ff ff           call 0x417b00
00417ffc  6a 01                    push 1
00417ffe  6a 10                    push 0x10
00418000  8d 54 24 18              lea edx, [esp + 0x18]
00418004  52                       push edx
00418005  8d 4c 24 68              lea ecx, [esp + 0x68]
00418009  e8 22 92 fe ff           call 0x401230
0041800e  0f b7 44 24 10           movzx eax, word ptr [esp + 0x10]
00418013  89 44 24 18              mov dword ptr [esp + 0x18], eax
00418017  6a 01                    push 1
00418019  8d 4c 24 13              lea ecx, [esp + 0x13]
0041801d  db 44 24 1c              fild dword ptr [esp + 0x1c]
00418021  6a 08                    push 8
00418023  51                       push ecx
00418024  8d 4c 24 68              lea ecx, [esp + 0x68]
00418028  d9 5c 24 58              fstp dword ptr [esp + 0x58]
0041802c  e8 ff 91 fe ff           call 0x401230
00418031  8a 4c 24 0f              mov cl, byte ptr [esp + 0xf]
00418035  8a c1                    mov al, cl
00418037  24 0f                    and al, 0xf
00418039  c0 e9 04                 shr cl, 4
0041803c  3c 0f                    cmp al, 0xf
0041803e  75 07                    jne 0x418047
00418040  c6 44 24 51 64           mov byte ptr [esp + 0x51], 0x64
00418045  eb 12                    jmp 0x418059
00418047  3a c3                    cmp al, bl
00418049  75 06                    jne 0x418051
0041804b  88 5c 24 51              mov byte ptr [esp + 0x51], bl
0041804f  eb 08                    jmp 0x418059
00418051  b2 07                    mov dl, 7
00418053  f6 ea                    imul dl
00418055  88 44 24 51              mov byte ptr [esp + 0x51], al
00418059  80 f9 0f                 cmp cl, 0xf
0041805c  75 07                    jne 0x418065
0041805e  c6 44 24 50 64           mov byte ptr [esp + 0x50], 0x64
00418063  eb 14                    jmp 0x418079
00418065  3a cb                    cmp cl, bl
00418067  75 06                    jne 0x41806f
00418069  88 5c 24 50              mov byte ptr [esp + 0x50], bl
0041806d  eb 0a                    jmp 0x418079
0041806f  8a c1                    mov al, cl
00418071  b1 07                    mov cl, 7
00418073  f6 e9                    imul cl
00418075  88 44 24 50              mov byte ptr [esp + 0x50], al
00418079  6a 01                    push 1
0041807b  6a 08                    push 8
0041807d  8d 54 24 15              lea edx, [esp + 0x15]
00418081  52                       push edx
00418082  8d 4c 24 68              lea ecx, [esp + 0x68]
00418086  88 5c 24 19              mov byte ptr [esp + 0x19], bl
0041808a  e8 a1 91 fe ff           call 0x401230
0041808f  8a 44 24 52              mov al, byte ptr [esp + 0x52]
00418093  8a 54 24 0d              mov dl, byte ptr [esp + 0xd]
00418097  8a c8                    mov cl, al
00418099  32 ca                    xor cl, dl
0041809b  80 e1 3f                 and cl, 0x3f
0041809e  32 c1                    xor al, cl
004180a0  8d 54 24 0c              lea edx, [esp + 0xc]
004180a4  52                       push edx
004180a5  8d 4c 24 60              lea ecx, [esp + 0x60]
004180a9  88 44 24 56              mov byte ptr [esp + 0x56], al
004180ad  e8 4e 8f fe ff           call 0x401000
004180b2  38 5c 24 0c              cmp byte ptr [esp + 0xc], bl
004180b6  74 05                    je 0x4180bd
004180b8  c6 44 24 53 01           mov byte ptr [esp + 0x53], 1
004180bd  8d 44 24 0c              lea eax, [esp + 0xc]
004180c1  50                       push eax
004180c2  8d 4c 24 60              lea ecx, [esp + 0x60]
004180c6  e8 35 8f fe ff           call 0x401000
004180cb  38 5c 24 0c              cmp byte ptr [esp + 0xc], bl
004180cf  74 05                    je 0x4180d6
004180d1  c6 44 24 54 01           mov byte ptr [esp + 0x54], 1
004180d6  8d 4c 24 0c              lea ecx, [esp + 0xc]
004180da  51                       push ecx
004180db  8d 4c 24 60              lea ecx, [esp + 0x60]
004180df  e8 1c 8f fe ff           call 0x401000
004180e4  38 5c 24 0c              cmp byte ptr [esp + 0xc], bl
004180e8  74 12                    je 0x4180fc
004180ea  6a 01                    push 1
004180ec  6a 20                    push 0x20
004180ee  8d 54 24 5f              lea edx, [esp + 0x5f]
004180f2  52                       push edx
004180f3  8d 4c 24 68              lea ecx, [esp + 0x68]
004180f7  e8 34 91 fe ff           call 0x401230
004180fc  8d 44 24 0c              lea eax, [esp + 0xc]
00418100  50                       push eax
00418101  8d 4c 24 60              lea ecx, [esp + 0x60]
00418105  e8 f6 8e fe ff           call 0x401000
0041810a  38 5c 24 0c              cmp byte ptr [esp + 0xc], bl
0041810e  74 12                    je 0x418122
00418110  6a 01                    push 1
00418112  6a 10                    push 0x10
00418114  8d 4c 24 5d              lea ecx, [esp + 0x5d]
00418118  51                       push ecx
00418119  8d 4c 24 68              lea ecx, [esp + 0x68]
0041811d  e8 0e 91 fe ff           call 0x401230
00418122  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00418126  66 3d e8 03              cmp ax, 0x3e8
0041812a  73 23                    jae 0x41814f
0041812c  0f b7 c0                 movzx eax, ax
0041812f  8b f8                    mov edi, eax
00418131  6b ff 3f                 imul edi, edi, 0x3f
00418134  81 c7 b0 5d 46 00        add edi, 0x465db0
0041813a  b9 0f 00 00 00           mov ecx, 0xf
0041813f  8d 74 24 1c              lea esi, [esp + 0x1c]
00418143  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00418145  66 a5                    movsw word ptr es:[edi], word ptr [esi]
00418147  a4                       movsb byte ptr es:[edi], byte ptr [esi]
00418148  c6 80 88 3a 46 00 02     mov byte ptr [eax + 0x463a88], 2
0041814f  8d 4c 24 5c              lea ecx, [esp + 0x5c]
00418153  c7 84 24 78 01 00 00 ff ff ff ff mov dword ptr [esp + 0x178], 0xffffffff
0041815e  e8 0d 90 fe ff           call 0x401170
00418163  5f                       pop edi
00418164  8b 8c 24 6c 01 00 00     mov ecx, dword ptr [esp + 0x16c]
0041816b  5e                       pop esi
0041816c  5b                       pop ebx
0041816d  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00418174  81 c4 70 01 00 00        add esp, 0x170
0041817a  c2 04 00                 ret 4
