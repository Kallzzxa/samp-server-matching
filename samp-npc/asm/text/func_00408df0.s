; FUN_00408df0 @ 0x00408df0, 496 bytes
00408df0  6a ff                    push -1
00408df2  68 e3 45 43 00           push 0x4345e3
00408df7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00408dfd  50                       push eax
00408dfe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00408e05  51                       push ecx
00408e06  53                       push ebx
00408e07  56                       push esi
00408e08  8b f1                    mov esi, ecx
00408e0a  57                       push edi
00408e0b  89 74 24 0c              mov dword ptr [esp + 0xc], esi
00408e0f  33 db                    xor ebx, ebx
00408e11  8d 4e 0b                 lea ecx, [esi + 0xb]
00408e14  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00408e18  c7 06 40 58 43 00        mov dword ptr [esi], 0x435840
00408e1e  e8 3d 82 ff ff           call 0x401060
00408e23  8d 8e 1c 01 00 00        lea ecx, [esi + 0x11c]
00408e29  c6 44 24 18 01           mov byte ptr [esp + 0x18], 1
00408e2e  e8 2d 82 ff ff           call 0x401060
00408e33  8d 8e 38 03 00 00        lea ecx, [esi + 0x338]
00408e39  e8 a2 c8 00 00           call 0x4156e0
00408e3e  68 80 52 41 00           push 0x415280
00408e43  68 70 52 41 00           push 0x415270
00408e48  6a 01                    push 1
00408e4a  6a 18                    push 0x18
00408e4c  8d 86 44 03 00 00        lea eax, [esi + 0x344]
00408e52  50                       push eax
00408e53  c6 44 24 2c 03           mov byte ptr [esp + 0x2c], 3
00408e58  e8 2b c3 01 00           call 0x425188
00408e5d  8d 8e 71 03 00 00        lea ecx, [esi + 0x371]
00408e63  c6 44 24 18 04           mov byte ptr [esp + 0x18], 4
00408e68  e8 03 c4 00 00           call 0x415270
00408e6d  8d 8e 89 03 00 00        lea ecx, [esi + 0x389]
00408e73  c6 44 24 18 05           mov byte ptr [esp + 0x18], 5
00408e78  e8 f3 c3 00 00           call 0x415270
00408e7d  8d 8e a1 03 00 00        lea ecx, [esi + 0x3a1]
00408e83  e8 d8 57 00 00           call 0x40e660
00408e88  8d 8e ad 03 00 00        lea ecx, [esi + 0x3ad]
00408e8e  e8 cd 57 00 00           call 0x40e660
00408e93  8d 8e b9 03 00 00        lea ecx, [esi + 0x3b9]
00408e99  c6 44 24 18 08           mov byte ptr [esp + 0x18], 8
00408e9e  e8 fd b9 ff ff           call 0x4048a0
00408ea3  8d 8e e9 07 00 00        lea ecx, [esi + 0x7e9]
00408ea9  c6 44 24 18 09           mov byte ptr [esp + 0x18], 9
00408eae  e8 fd bb ff ff           call 0x404ab0
00408eb3  8d 8e 01 08 00 00        lea ecx, [esi + 0x801]
00408eb9  c6 44 24 18 0a           mov byte ptr [esp + 0x18], 0xa
00408ebe  e8 8d a4 00 00           call 0x413350
00408ec3  8d 8e 2a 0c 00 00        lea ecx, [esi + 0xc2a]
00408ec9  e8 12 d2 ff ff           call 0x4060e0
00408ece  8d 8e b6 0d 00 00        lea ecx, [esi + 0xdb6]
00408ed4  c6 44 24 18 0c           mov byte ptr [esp + 0x18], 0xc
00408ed9  e8 92 bd ff ff           call 0x404c70
00408ede  8d 8e ce 0d 00 00        lea ecx, [esi + 0xdce]
00408ee4  c6 44 24 18 0d           mov byte ptr [esp + 0x18], 0xd
00408ee9  e8 02 93 ff ff           call 0x4021f0
00408eee  c6 44 24 18 0e           mov byte ptr [esp + 0x18], 0xe
00408ef3  e8 78 cd 00 00           call 0x415c70
00408ef8  e8 23 cf 00 00           call 0x415e20
00408efd  b9 00 01 00 00           mov ecx, 0x100
00408f02  33 c0                    xor eax, eax
00408f04  8d be d1 03 00 00        lea edi, [esi + 0x3d1]
00408f0a  88 9e 80 0d 00 00        mov byte ptr [esi + 0xd80], bl
00408f10  f3 ab                    rep stosd dword ptr es:[edi], eax
00408f12  89 9e e5 07 00 00        mov dword ptr [esi + 0x7e5], ebx
00408f18  89 9e e1 07 00 00        mov dword ptr [esi + 0x7e1], ebx
00408f1e  89 9e dd 07 00 00        mov dword ptr [esi + 0x7dd], ebx
00408f24  89 9e d9 07 00 00        mov dword ptr [esi + 0x7d9], ebx
00408f2a  89 9e d1 07 00 00        mov dword ptr [esi + 0x7d1], ebx
00408f30  89 9e d5 07 00 00        mov dword ptr [esi + 0x7d5], ebx
00408f36  c7 86 01 0c 00 00 40 02 00 00 mov dword ptr [esi + 0xc01], 0x240
00408f40  88 9e 05 0c 00 00        mov byte ptr [esi + 0xc05], bl
00408f46  dd 05 28 58 43 00        fld qword ptr [0x435828]
00408f4c  c6 46 04 01              mov byte ptr [esi + 4], 1
00408f50  66 89 5e 09              mov word ptr [esi + 9], bx
00408f54  66 89 5e 07              mov word ptr [esi + 7], bx
00408f58  89 9e 34 03 00 00        mov dword ptr [esi + 0x334], ebx
00408f5e  89 9e 61 03 00 00        mov dword ptr [esi + 0x361], ebx
00408f64  89 9e 5d 03 00 00        mov dword ptr [esi + 0x35d], ebx
00408f6a  88 5e 05                 mov byte ptr [esi + 5], bl
00408f6d  88 5e 06                 mov byte ptr [esi + 6], bl
00408f70  c7 86 0a 0c 00 00 ff ff ff ff mov dword ptr [esi + 0xc0a], 0xffffffff
00408f7a  8b 0d 44 e2 43 00        mov ecx, dword ptr [0x43e244]
00408f80  89 8e 2d 02 00 00        mov dword ptr [esi + 0x22d], ecx
00408f86  66 8b 15 48 e2 43 00     mov dx, word ptr [0x43e248]
00408f8d  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00408f91  66 89 96 31 02 00 00     mov word ptr [esi + 0x231], dx
00408f98  dd 9e 1e 0c 00 00        fstp qword ptr [esi + 0xc1e]
00408f9e  88 9e ad 0d 00 00        mov byte ptr [esi + 0xdad], bl
00408fa4  88 9e 19 0c 00 00        mov byte ptr [esi + 0xc19], bl
00408faa  88 9e 33 03 00 00        mov byte ptr [esi + 0x333], bl
00408fb0  89 9e 1a 0c 00 00        mov dword ptr [esi + 0xc1a], ebx
00408fb6  89 9e ae 0d 00 00        mov dword ptr [esi + 0xdae], ebx
00408fbc  89 9e b2 0d 00 00        mov dword ptr [esi + 0xdb2], ebx
00408fc2  66 89 9e 26 0c 00 00     mov word ptr [esi + 0xc26], bx
00408fc9  66 89 9e 28 0c 00 00     mov word ptr [esi + 0xc28], bx
00408fd0  5f                       pop edi
00408fd1  8b c6                    mov eax, esi
00408fd3  5e                       pop esi
00408fd4  5b                       pop ebx
00408fd5  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00408fdc  83 c4 10                 add esp, 0x10
00408fdf  c3                       ret
