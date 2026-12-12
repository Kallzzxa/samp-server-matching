; FUN_0041b060 @ 0x0041b060, 187 bytes
0041b060  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0041b064  83 ec 20                 sub esp, 0x20
0041b067  53                       push ebx
0041b068  55                       push ebp
0041b069  56                       push esi
0041b06a  57                       push edi
0041b06b  33 f6                    xor esi, esi
0041b06d  8d 49 00                 lea ecx, [ecx]
0041b070  8a c8                    mov cl, al
0041b072  80 e1 01                 and cl, 1
0041b075  80 c1 30                 add cl, 0x30
0041b078  88 4c 34 10              mov byte ptr [esp + esi + 0x10], cl
0041b07c  d1 f8                    sar eax, 1
0041b07e  46                       inc esi
0041b07f  85 c0                    test eax, eax
0041b081  75 ed                    jne 0x41b070
0041b083  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
0041b087  8b 0a                    mov ecx, dword ptr [edx]
0041b089  8b 6c 24 44              mov ebp, dword ptr [esp + 0x44]
0041b08d  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
0041b091  8b 7c 24 40              mov edi, dword ptr [esp + 0x40]
0041b095  8b d5                    mov edx, ebp
0041b097  83 e2 04                 and edx, 4
0041b09a  75 21                    jne 0x41b0bd
0041b09c  3b f7                    cmp esi, edi
0041b09e  7d 1d                    jge 0x41b0bd
0041b0a0  83 38 00                 cmp dword ptr [eax], 0
0041b0a3  74 18                    je 0x41b0bd
0041b0a5  8b dd                    mov ebx, ebp
0041b0a7  c1 eb 03                 shr ebx, 3
0041b0aa  80 e3 10                 and bl, 0x10
0041b0ad  80 cb 20                 or bl, 0x20
0041b0b0  88 19                    mov byte ptr [ecx], bl
0041b0b2  8b 18                    mov ebx, dword ptr [eax]
0041b0b4  41                       inc ecx
0041b0b5  4f                       dec edi
0041b0b6  4b                       dec ebx
0041b0b7  3b f7                    cmp esi, edi
0041b0b9  89 18                    mov dword ptr [eax], ebx
0041b0bb  7c e3                    jl 0x41b0a0
0041b0bd  85 f6                    test esi, esi
0041b0bf  74 18                    je 0x41b0d9
0041b0c1  8b 18                    mov ebx, dword ptr [eax]
0041b0c3  4e                       dec esi
0041b0c4  85 db                    test ebx, ebx
0041b0c6  74 11                    je 0x41b0d9
0041b0c8  8a 5c 34 10              mov bl, byte ptr [esp + esi + 0x10]
0041b0cc  88 19                    mov byte ptr [ecx], bl
0041b0ce  8b 18                    mov ebx, dword ptr [eax]
0041b0d0  41                       inc ecx
0041b0d1  4f                       dec edi
0041b0d2  4b                       dec ebx
0041b0d3  85 f6                    test esi, esi
0041b0d5  89 18                    mov dword ptr [eax], ebx
0041b0d7  75 e8                    jne 0x41b0c1
0041b0d9  85 d2                    test edx, edx
0041b0db  74 22                    je 0x41b0ff
0041b0dd  85 ff                    test edi, edi
0041b0df  74 2c                    je 0x41b10d
0041b0e1  8b 10                    mov edx, dword ptr [eax]
0041b0e3  4f                       dec edi
0041b0e4  85 d2                    test edx, edx
0041b0e6  74 25                    je 0x41b10d
0041b0e8  8b d5                    mov edx, ebp
0041b0ea  c1 ea 03                 shr edx, 3
0041b0ed  80 e2 10                 and dl, 0x10
0041b0f0  80 ca 20                 or dl, 0x20
0041b0f3  88 11                    mov byte ptr [ecx], dl
0041b0f5  8b 30                    mov esi, dword ptr [eax]
0041b0f7  41                       inc ecx
0041b0f8  4e                       dec esi
0041b0f9  85 ff                    test edi, edi
0041b0fb  89 30                    mov dword ptr [eax], esi
0041b0fd  75 e2                    jne 0x41b0e1
0041b0ff  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0041b103  5f                       pop edi
0041b104  5e                       pop esi
0041b105  5d                       pop ebp
0041b106  89 08                    mov dword ptr [eax], ecx
0041b108  5b                       pop ebx
0041b109  83 c4 20                 add esp, 0x20
0041b10c  c3                       ret
0041b10d  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
0041b111  5f                       pop edi
0041b112  5e                       pop esi
0041b113  5d                       pop ebp
0041b114  89 0a                    mov dword ptr [edx], ecx
0041b116  5b                       pop ebx
0041b117  83 c4 20                 add esp, 0x20
0041b11a  c3                       ret
