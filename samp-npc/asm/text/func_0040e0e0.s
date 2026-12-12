; FUN_0040e0e0 @ 0x0040e0e0, 137 bytes
0040e0e0  53                       push ebx
0040e0e1  8b d9                    mov ebx, ecx
0040e0e3  8b 43 08                 mov eax, dword ptr [ebx + 8]
0040e0e6  39 43 04                 cmp dword ptr [ebx + 4], eax
0040e0e9  56                       push esi
0040e0ea  75 49                    jne 0x40e135
0040e0ec  85 c0                    test eax, eax
0040e0ee  75 09                    jne 0x40e0f9
0040e0f0  c7 43 08 10 00 00 00     mov dword ptr [ebx + 8], 0x10
0040e0f7  eb 05                    jmp 0x40e0fe
0040e0f9  03 c0                    add eax, eax
0040e0fb  89 43 08                 mov dword ptr [ebx + 8], eax
0040e0fe  8b 4b 08                 mov ecx, dword ptr [ebx + 8]
0040e101  55                       push ebp
0040e102  c1 e1 02                 shl ecx, 2
0040e105  57                       push edi
0040e106  51                       push ecx
0040e107  e8 1b 67 01 00           call 0x424827
0040e10c  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040e10f  8b 33                    mov esi, dword ptr [ebx]
0040e111  c1 e1 02                 shl ecx, 2
0040e114  8b d1                    mov edx, ecx
0040e116  8b e8                    mov ebp, eax
0040e118  c1 e9 02                 shr ecx, 2
0040e11b  8b fd                    mov edi, ebp
0040e11d  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040e11f  8b ca                    mov ecx, edx
0040e121  83 e1 03                 and ecx, 3
0040e124  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040e126  8b 03                    mov eax, dword ptr [ebx]
0040e128  50                       push eax
0040e129  e8 70 67 01 00           call 0x42489e
0040e12e  83 c4 08                 add esp, 8
0040e131  5f                       pop edi
0040e132  89 2b                    mov dword ptr [ebx], ebp
0040e134  5d                       pop ebp
0040e135  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
0040e139  8b 53 04                 mov edx, dword ptr [ebx + 4]
0040e13c  8b 0b                    mov ecx, dword ptr [ebx]
0040e13e  2b d6                    sub edx, esi
0040e140  c1 e2 02                 shl edx, 2
0040e143  8d 04 b1                 lea eax, [ecx + esi*4]
0040e146  52                       push edx
0040e147  50                       push eax
0040e148  83 c0 04                 add eax, 4
0040e14b  50                       push eax
0040e14c  e8 5f 67 01 00           call 0x4248b0
0040e151  8b 03                    mov eax, dword ptr [ebx]
0040e153  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040e157  89 0c b0                 mov dword ptr [eax + esi*4], ecx
0040e15a  8b 43 04                 mov eax, dword ptr [ebx + 4]
0040e15d  83 c4 0c                 add esp, 0xc
0040e160  40                       inc eax
0040e161  5e                       pop esi
0040e162  89 43 04                 mov dword ptr [ebx + 4], eax
0040e165  5b                       pop ebx
0040e166  c2 08 00                 ret 8
