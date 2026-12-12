; FUN_0040f0f0 @ 0x0040f0f0, 141 bytes
0040f0f0  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040f0f3  85 c0                    test eax, eax
0040f0f5  75 0c                    jne 0x40f103
0040f0f7  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040f0fb  c6 00 00                 mov byte ptr [eax], 0
0040f0fe  33 c0                    xor eax, eax
0040f100  c2 08 00                 ret 8
0040f103  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040f106  53                       push ebx
0040f107  8b 19                    mov ebx, dword ptr [ecx]
0040f109  55                       push ebp
0040f10a  8d 68 ff                 lea ebp, [eax - 1]
0040f10d  99                       cdq
0040f10e  56                       push esi
0040f10f  2b c2                    sub eax, edx
0040f111  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0040f115  8b f0                    mov esi, eax
0040f117  57                       push edi
0040f118  d1 fe                    sar esi, 1
0040f11a  8d 0c b3                 lea ecx, [ebx + esi*4]
0040f11d  51                       push ecx
0040f11e  52                       push edx
0040f11f  33 ff                    xor edi, edi
0040f121  e8 2a f7 ff ff           call 0x40e850
0040f126  83 c4 08                 add esp, 8
0040f129  85 c0                    test eax, eax
0040f12b  74 30                    je 0x40f15d
0040f12d  7d 05                    jge 0x40f134
0040f12f  8d 6e ff                 lea ebp, [esi - 1]
0040f132  eb 03                    jmp 0x40f137
0040f134  8d 7e 01                 lea edi, [esi + 1]
0040f137  8b c5                    mov eax, ebp
0040f139  2b c7                    sub eax, edi
0040f13b  99                       cdq
0040f13c  2b c2                    sub eax, edx
0040f13e  8b f0                    mov esi, eax
0040f140  d1 fe                    sar esi, 1
0040f142  03 f7                    add esi, edi
0040f144  3b fd                    cmp edi, ebp
0040f146  7f 25                    jg 0x40f16d
0040f148  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040f14c  8d 04 b3                 lea eax, [ebx + esi*4]
0040f14f  50                       push eax
0040f150  51                       push ecx
0040f151  e8 fa f6 ff ff           call 0x40e850
0040f156  83 c4 08                 add esp, 8
0040f159  85 c0                    test eax, eax
0040f15b  75 d0                    jne 0x40f12d
0040f15d  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040f161  5f                       pop edi
0040f162  8b c6                    mov eax, esi
0040f164  5e                       pop esi
0040f165  5d                       pop ebp
0040f166  c6 02 01                 mov byte ptr [edx], 1
0040f169  5b                       pop ebx
0040f16a  c2 08 00                 ret 8
0040f16d  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040f171  c6 00 00                 mov byte ptr [eax], 0
0040f174  8b c7                    mov eax, edi
0040f176  5f                       pop edi
0040f177  5e                       pop esi
0040f178  5d                       pop ebp
0040f179  5b                       pop ebx
0040f17a  c2 08 00                 ret 8
