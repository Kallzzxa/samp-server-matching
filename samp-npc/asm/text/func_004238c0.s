; FUN_004238c0 @ 0x004238c0, 208 bytes
004238c0  81 ec a0 00 00 00        sub esp, 0xa0
004238c6  53                       push ebx
004238c7  8b 9c 24 a8 00 00 00     mov ebx, dword ptr [esp + 0xa8]
004238ce  56                       push esi
004238cf  8b b4 24 b0 00 00 00     mov esi, dword ptr [esp + 0xb0]
004238d6  8b 4e 08                 mov ecx, dword ptr [esi + 8]
004238d9  8d 44 24 08              lea eax, [esp + 8]
004238dd  50                       push eax
004238de  51                       push ecx
004238df  53                       push ebx
004238e0  e8 8b c2 ff ff           call 0x41fb70
004238e5  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
004238e8  8d 54 24 70              lea edx, [esp + 0x70]
004238ec  52                       push edx
004238ed  8d 4c 24 1c              lea ecx, [esp + 0x1c]
004238f1  e8 3a fe ff ff           call 0x423730
004238f6  83 c4 10                 add esp, 0x10
004238f9  85 c0                    test eax, eax
004238fb  74 2e                    je 0x42392b
004238fd  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00423900  85 c0                    test eax, eax
00423902  7e 1c                    jle 0x423920
00423904  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00423907  8d 44 24 08              lea eax, [esp + 8]
0042390b  50                       push eax
0042390c  51                       push ecx
0042390d  53                       push ebx
0042390e  e8 5d c2 ff ff           call 0x41fb70
00423913  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00423917  83 c4 0c                 add esp, 0xc
0042391a  c7 02 00 00 00 00        mov dword ptr [edx], 0
00423920  5e                       pop esi
00423921  33 c0                    xor eax, eax
00423923  5b                       pop ebx
00423924  81 c4 a0 00 00 00        add esp, 0xa0
0042392a  c3                       ret
0042392b  57                       push edi
0042392c  8d 7c 24 10              lea edi, [esp + 0x10]
00423930  4f                       dec edi
00423931  8a 47 01                 mov al, byte ptr [edi + 1]
00423934  47                       inc edi
00423935  84 c0                    test al, al
00423937  75 f8                    jne 0x423931
00423939  8b 56 04                 mov edx, dword ptr [esi + 4]
0042393c  66 a1 00 52 43 00        mov ax, word ptr [0x435200]
00423942  8d 4c 24 0c              lea ecx, [esp + 0xc]
00423946  51                       push ecx
00423947  52                       push edx
00423948  53                       push ebx
00423949  66 89 07                 mov word ptr [edi], ax
0042394c  e8 1f c2 ff ff           call 0x41fb70
00423951  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00423954  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00423958  50                       push eax
00423959  6a 00                    push 0
0042395b  6a 01                    push 1
0042395d  8d 4c 24 28              lea ecx, [esp + 0x28]
00423961  51                       push ecx
00423962  52                       push edx
00423963  e8 58 c3 ff ff           call 0x41fcc0
00423968  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
0042396b  83 c1 02                 add ecx, 2
0042396e  b8 56 55 55 55           mov eax, 0x55555556
00423973  f7 e9                    imul ecx
00423975  83 c4 20                 add esp, 0x20
00423978  8b c2                    mov eax, edx
0042397a  c1 e8 1f                 shr eax, 0x1f
0042397d  5f                       pop edi
0042397e  03 c2                    add eax, edx
00423980  5e                       pop esi
00423981  8d 04 85 02 00 00 00     lea eax, [eax*4 + 2]
00423988  5b                       pop ebx
00423989  81 c4 a0 00 00 00        add esp, 0xa0
0042398f  c3                       ret
