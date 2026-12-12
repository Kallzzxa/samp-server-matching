; FUN_0040ab60 @ 0x0040ab60, 202 bytes
0040ab60  81 ec 80 00 00 00        sub esp, 0x80
0040ab66  53                       push ebx
0040ab67  8b 9c 24 8c 00 00 00     mov ebx, dword ptr [esp + 0x8c]
0040ab6e  55                       push ebp
0040ab6f  8b ac 24 8c 00 00 00     mov ebp, dword ptr [esp + 0x8c]
0040ab76  56                       push esi
0040ab77  57                       push edi
0040ab78  53                       push ebx
0040ab79  55                       push ebp
0040ab7a  e8 51 d8 ff ff           call 0x4083d0
0040ab7f  33 c0                    xor eax, eax
0040ab81  b9 08 00 00 00           mov ecx, 8
0040ab86  8b f3                    mov esi, ebx
0040ab88  8d 7c 24 38              lea edi, [esp + 0x38]
0040ab8c  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040ab8e  89 44 24 18              mov dword ptr [esp + 0x18], eax
0040ab92  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
0040ab96  89 44 24 20              mov dword ptr [esp + 0x20], eax
0040ab9a  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040ab9e  89 44 24 28              mov dword ptr [esp + 0x28], eax
0040aba2  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
0040aba6  8d 4c 24 18              lea ecx, [esp + 0x18]
0040abaa  89 44 24 30              mov dword ptr [esp + 0x30], eax
0040abae  51                       push ecx
0040abaf  89 44 24 38              mov dword ptr [esp + 0x38], eax
0040abb3  e8 d8 a2 ff ff           call 0x404e90
0040abb8  33 d2                    xor edx, edx
0040abba  b9 08 00 00 00           mov ecx, 8
0040abbf  8b f5                    mov esi, ebp
0040abc1  8d 7c 24 5c              lea edi, [esp + 0x5c]
0040abc5  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040abc7  89 54 24 7c              mov dword ptr [esp + 0x7c], edx
0040abcb  89 94 24 80 00 00 00     mov dword ptr [esp + 0x80], edx
0040abd2  89 94 24 84 00 00 00     mov dword ptr [esp + 0x84], edx
0040abd9  89 94 24 88 00 00 00     mov dword ptr [esp + 0x88], edx
0040abe0  89 94 24 8c 00 00 00     mov dword ptr [esp + 0x8c], edx
0040abe7  89 94 24 90 00 00 00     mov dword ptr [esp + 0x90], edx
0040abee  8d 44 24 1c              lea eax, [esp + 0x1c]
0040abf2  89 94 24 94 00 00 00     mov dword ptr [esp + 0x94], edx
0040abf9  50                       push eax
0040abfa  8d 4c 24 60              lea ecx, [esp + 0x60]
0040abfe  89 94 24 9c 00 00 00     mov dword ptr [esp + 0x9c], edx
0040ac05  51                       push ecx
0040ac06  8b d1                    mov edx, ecx
0040ac08  52                       push edx
0040ac09  50                       push eax
0040ac0a  e8 21 b8 ff ff           call 0x406430
0040ac0f  83 c4 1c                 add esp, 0x1c
0040ac12  8b fb                    mov edi, ebx
0040ac14  b9 08 00 00 00           mov ecx, 8
0040ac19  8d 74 24 50              lea esi, [esp + 0x50]
0040ac1d  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040ac1f  5f                       pop edi
0040ac20  5e                       pop esi
0040ac21  5d                       pop ebp
0040ac22  5b                       pop ebx
0040ac23  81 c4 80 00 00 00        add esp, 0x80
0040ac29  c3                       ret
