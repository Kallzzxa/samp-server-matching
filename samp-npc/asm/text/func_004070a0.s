; FUN_004070a0 @ 0x004070a0, 297 bytes
004070a0  81 ec a0 00 00 00        sub esp, 0xa0
004070a6  53                       push ebx
004070a7  55                       push ebp
004070a8  56                       push esi
004070a9  8b b4 24 b0 00 00 00     mov esi, dword ptr [esp + 0xb0]
004070b0  33 c0                    xor eax, eax
004070b2  57                       push edi
004070b3  b9 08 00 00 00           mov ecx, 8
004070b8  8d 7c 24 10              lea edi, [esp + 0x10]
004070bc  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004070be  8b 8c 24 b8 00 00 00     mov ecx, dword ptr [esp + 0xb8]
004070c5  89 44 24 30              mov dword ptr [esp + 0x30], eax
004070c9  89 44 24 34              mov dword ptr [esp + 0x34], eax
004070cd  89 44 24 38              mov dword ptr [esp + 0x38], eax
004070d1  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
004070d5  89 44 24 40              mov dword ptr [esp + 0x40], eax
004070d9  89 44 24 44              mov dword ptr [esp + 0x44], eax
004070dd  51                       push ecx
004070de  8d 54 24 14              lea edx, [esp + 0x14]
004070e2  89 44 24 4c              mov dword ptr [esp + 0x4c], eax
004070e6  52                       push edx
004070e7  89 44 24 54              mov dword ptr [esp + 0x54], eax
004070eb  e8 d0 e5 ff ff           call 0x4056c0
004070f0  8b ac 24 c8 00 00 00     mov ebp, dword ptr [esp + 0xc8]
004070f7  33 c0                    xor eax, eax
004070f9  b9 08 00 00 00           mov ecx, 8
004070fe  8b f5                    mov esi, ebp
00407100  8d 7c 24 58              lea edi, [esp + 0x58]
00407104  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00407106  89 44 24 78              mov dword ptr [esp + 0x78], eax
0040710a  89 44 24 7c              mov dword ptr [esp + 0x7c], eax
0040710e  89 84 24 80 00 00 00     mov dword ptr [esp + 0x80], eax
00407115  89 84 24 84 00 00 00     mov dword ptr [esp + 0x84], eax
0040711c  89 84 24 88 00 00 00     mov dword ptr [esp + 0x88], eax
00407123  89 84 24 8c 00 00 00     mov dword ptr [esp + 0x8c], eax
0040712a  8d 4c 24 18              lea ecx, [esp + 0x18]
0040712e  89 84 24 90 00 00 00     mov dword ptr [esp + 0x90], eax
00407135  51                       push ecx
00407136  8d 54 24 5c              lea edx, [esp + 0x5c]
0040713a  89 84 24 98 00 00 00     mov dword ptr [esp + 0x98], eax
00407141  52                       push edx
00407142  8b c1                    mov eax, ecx
00407144  50                       push eax
00407145  e8 66 f4 ff ff           call 0x4065b0
0040714a  8b 84 24 d0 00 00 00     mov eax, dword ptr [esp + 0xd0]
00407151  8b 9c 24 d8 00 00 00     mov ebx, dword ptr [esp + 0xd8]
00407158  b9 08 00 00 00           mov ecx, 8
0040715d  8d 74 24 24              lea esi, [esp + 0x24]
00407161  8d bc 24 a4 00 00 00     lea edi, [esp + 0xa4]
00407168  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040716a  8b f0                    mov esi, eax
0040716c  b9 08 00 00 00           mov ecx, 8
00407171  8b fb                    mov edi, ebx
00407173  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00407175  8d 8c 24 a4 00 00 00     lea ecx, [esp + 0xa4]
0040717c  51                       push ecx
0040717d  50                       push eax
0040717e  e8 7d df ff ff           call 0x405100
00407183  83 c4 1c                 add esp, 0x1c
00407186  84 c0                    test al, al
00407188  74 1c                    je 0x4071a6
0040718a  8d 94 24 90 00 00 00     lea edx, [esp + 0x90]
00407191  52                       push edx
00407192  53                       push ebx
00407193  e8 e8 df ff ff           call 0x405180
00407198  83 c4 08                 add esp, 8
0040719b  5f                       pop edi
0040719c  5e                       pop esi
0040719d  5d                       pop ebp
0040719e  5b                       pop ebx
0040719f  81 c4 a0 00 00 00        add esp, 0xa0
004071a5  c3                       ret
004071a6  8d 84 24 90 00 00 00     lea eax, [esp + 0x90]
004071ad  50                       push eax
004071ae  53                       push ebx
004071af  e8 cc df ff ff           call 0x405180
004071b4  55                       push ebp
004071b5  53                       push ebx
004071b6  e8 05 de ff ff           call 0x404fc0
004071bb  83 c4 10                 add esp, 0x10
004071be  5f                       pop edi
004071bf  5e                       pop esi
004071c0  5d                       pop ebp
004071c1  5b                       pop ebx
004071c2  81 c4 a0 00 00 00        add esp, 0xa0
004071c8  c3                       ret
