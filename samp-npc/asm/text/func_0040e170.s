; FUN_0040e170 @ 0x0040e170, 141 bytes
0040e170  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040e173  85 c0                    test eax, eax
0040e175  75 0c                    jne 0x40e183
0040e177  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040e17b  c6 00 00                 mov byte ptr [eax], 0
0040e17e  33 c0                    xor eax, eax
0040e180  c2 08 00                 ret 8
0040e183  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040e186  53                       push ebx
0040e187  8b 19                    mov ebx, dword ptr [ecx]
0040e189  55                       push ebp
0040e18a  8d 68 ff                 lea ebp, [eax - 1]
0040e18d  99                       cdq
0040e18e  56                       push esi
0040e18f  2b c2                    sub eax, edx
0040e191  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0040e195  8b f0                    mov esi, eax
0040e197  57                       push edi
0040e198  d1 fe                    sar esi, 1
0040e19a  8d 0c b3                 lea ecx, [ebx + esi*4]
0040e19d  51                       push ecx
0040e19e  52                       push edx
0040e19f  33 ff                    xor edi, edi
0040e1a1  e8 7a f8 ff ff           call 0x40da20
0040e1a6  83 c4 08                 add esp, 8
0040e1a9  85 c0                    test eax, eax
0040e1ab  74 30                    je 0x40e1dd
0040e1ad  7d 05                    jge 0x40e1b4
0040e1af  8d 6e ff                 lea ebp, [esi - 1]
0040e1b2  eb 03                    jmp 0x40e1b7
0040e1b4  8d 7e 01                 lea edi, [esi + 1]
0040e1b7  8b c5                    mov eax, ebp
0040e1b9  2b c7                    sub eax, edi
0040e1bb  99                       cdq
0040e1bc  2b c2                    sub eax, edx
0040e1be  8b f0                    mov esi, eax
0040e1c0  d1 fe                    sar esi, 1
0040e1c2  03 f7                    add esi, edi
0040e1c4  3b fd                    cmp edi, ebp
0040e1c6  7f 25                    jg 0x40e1ed
0040e1c8  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040e1cc  8d 04 b3                 lea eax, [ebx + esi*4]
0040e1cf  50                       push eax
0040e1d0  51                       push ecx
0040e1d1  e8 4a f8 ff ff           call 0x40da20
0040e1d6  83 c4 08                 add esp, 8
0040e1d9  85 c0                    test eax, eax
0040e1db  75 d0                    jne 0x40e1ad
0040e1dd  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040e1e1  5f                       pop edi
0040e1e2  8b c6                    mov eax, esi
0040e1e4  5e                       pop esi
0040e1e5  5d                       pop ebp
0040e1e6  c6 02 01                 mov byte ptr [edx], 1
0040e1e9  5b                       pop ebx
0040e1ea  c2 08 00                 ret 8
0040e1ed  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040e1f1  c6 00 00                 mov byte ptr [eax], 0
0040e1f4  8b c7                    mov eax, edi
0040e1f6  5f                       pop edi
0040e1f7  5e                       pop esi
0040e1f8  5d                       pop ebp
0040e1f9  5b                       pop ebx
0040e1fa  c2 08 00                 ret 8
