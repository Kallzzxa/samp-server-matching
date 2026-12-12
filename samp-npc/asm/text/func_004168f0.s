; FUN_004168f0 @ 0x004168f0, 382 bytes
004168f0  81 ec 0c 01 00 00        sub esp, 0x10c
004168f6  55                       push ebp
004168f7  56                       push esi
004168f8  8b f1                    mov esi, ecx
004168fa  8b 86 e2 01 00 00        mov eax, dword ptr [esi + 0x1e2]
00416900  33 ed                    xor ebp, ebp
00416902  3b c5                    cmp eax, ebp
00416904  74 0f                    je 0x416915
00416906  50                       push eax
00416907  e8 f0 eb 00 00           call 0x4254fc
0041690c  83 c4 04                 add esp, 4
0041690f  89 ae e2 01 00 00        mov dword ptr [esi + 0x1e2], ebp
00416915  8b 84 24 1c 01 00 00     mov eax, dword ptr [esp + 0x11c]
0041691c  50                       push eax
0041691d  8d 4c 24 14              lea ecx, [esp + 0x14]
00416921  68 f8 59 43 00           push 0x4359f8
00416926  51                       push ecx
00416927  e8 78 ea 00 00           call 0x4253a4
0041692c  8d 54 24 1c              lea edx, [esp + 0x1c]
00416930  68 04 52 43 00           push 0x435204
00416935  52                       push edx
00416936  e8 a3 ed 00 00           call 0x4256de
0041693b  83 c4 14                 add esp, 0x14
0041693e  3b c5                    cmp eax, ebp
00416940  89 86 e2 01 00 00        mov dword ptr [esi + 0x1e2], eax
00416946  75 07                    jne 0x41694f
00416948  6a 01                    push 1
0041694a  e8 26 f9 00 00           call 0x426275
0041694f  57                       push edi
00416950  6a 02                    push 2
00416952  55                       push ebp
00416953  50                       push eax
00416954  e8 ca ef 00 00           call 0x425923
00416959  8b 86 e2 01 00 00        mov eax, dword ptr [esi + 0x1e2]
0041695f  50                       push eax
00416960  e8 ee ee 00 00           call 0x425853
00416965  8b 8e e2 01 00 00        mov ecx, dword ptr [esi + 0x1e2]
0041696b  51                       push ecx
0041696c  8b f8                    mov edi, eax
0041696e  e8 fd f9 00 00           call 0x426370
00416973  83 c4 14                 add esp, 0x14
00416976  3b fd                    cmp edi, ebp
00416978  75 07                    jne 0x416981
0041697a  6a 01                    push 1
0041697c  e8 f4 f8 00 00           call 0x426275
00416981  8b 96 e2 01 00 00        mov edx, dword ptr [esi + 0x1e2]
00416987  52                       push edx
00416988  6a 04                    push 4
0041698a  8d 44 24 14              lea eax, [esp + 0x14]
0041698e  6a 01                    push 1
00416990  50                       push eax
00416991  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
00416995  89 6c 24 20              mov dword ptr [esp + 0x20], ebp
00416999  e8 98 ec 00 00           call 0x425636
0041699e  8b 8e e2 01 00 00        mov ecx, dword ptr [esi + 0x1e2]
004169a4  51                       push ecx
004169a5  6a 04                    push 4
004169a7  8d 54 24 28              lea edx, [esp + 0x28]
004169ab  6a 01                    push 1
004169ad  52                       push edx
004169ae  e8 83 ec 00 00           call 0x425636
004169b3  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
004169b7  83 c4 20                 add esp, 0x20
004169ba  3d e8 03 00 00           cmp eax, 0x3e8
004169bf  74 29                    je 0x4169ea
004169c1  8b 86 e2 01 00 00        mov eax, dword ptr [esi + 0x1e2]
004169c7  50                       push eax
004169c8  e8 2f eb 00 00           call 0x4254fc
004169cd  8b 8c 24 20 01 00 00     mov ecx, dword ptr [esp + 0x120]
004169d4  51                       push ecx
004169d5  8d 54 24 1c              lea edx, [esp + 0x1c]
004169d9  57                       push edi
004169da  52                       push edx
004169db  e8 50 72 00 00           call 0x41dc30
004169e0  83 c4 10                 add esp, 0x10
004169e3  6a 01                    push 1
004169e5  e8 8b f8 00 00           call 0x426275
004169ea  53                       push ebx
004169eb  8b 9c 24 20 01 00 00     mov ebx, dword ptr [esp + 0x120]
004169f2  83 fb 01                 cmp ebx, 1
004169f5  75 14                    jne 0x416a0b
004169f7  8b 86 e2 01 00 00        mov eax, dword ptr [esi + 0x1e2]
004169fd  83 c7 f8                 add edi, -8
00416a00  57                       push edi
00416a01  50                       push eax
00416a02  8b ce                    mov ecx, esi
00416a04  e8 37 fd ff ff           call 0x416740
00416a09  eb 17                    jmp 0x416a22
00416a0b  83 fb 02                 cmp ebx, 2
00416a0e  75 56                    jne 0x416a66
00416a10  8b 8e e2 01 00 00        mov ecx, dword ptr [esi + 0x1e2]
00416a16  83 c7 f8                 add edi, -8
00416a19  57                       push edi
00416a1a  51                       push ecx
00416a1b  8b ce                    mov ecx, esi
00416a1d  e8 ee fd ff ff           call 0x416810
00416a22  8b 96 e2 01 00 00        mov edx, dword ptr [esi + 0x1e2]
00416a28  52                       push edx
00416a29  e8 ce ea 00 00           call 0x4254fc
00416a2e  83 c4 04                 add esp, 4
00416a31  89 ae e2 01 00 00        mov dword ptr [esi + 0x1e2], ebp
00416a37  89 9e da 01 00 00        mov dword ptr [esi + 0x1da], ebx
00416a3d  c7 86 de 01 00 00 01 00 00 00 mov dword ptr [esi + 0x1de], 1
00416a47  ff 15 24 50 43 00        call dword ptr [0x435024]
00416a4d  5b                       pop ebx
00416a4e  5f                       pop edi
00416a4f  89 ae e6 01 00 00        mov dword ptr [esi + 0x1e6], ebp
00416a55  89 86 ea 01 00 00        mov dword ptr [esi + 0x1ea], eax
00416a5b  5e                       pop esi
00416a5c  5d                       pop ebp
00416a5d  81 c4 0c 01 00 00        add esp, 0x10c
00416a63  c2 08 00                 ret 8
00416a66  6a 01                    push 1
00416a68  e8 08 f8 00 00           call 0x426275
00416a6d  cc                       int3
