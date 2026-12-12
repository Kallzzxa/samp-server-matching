; FUN_004109a0 @ 0x004109a0, 135 bytes
004109a0  53                       push ebx
004109a1  8b 5c 24 08              mov ebx, dword ptr [esp + 8]
004109a5  56                       push esi
004109a6  8b f1                    mov esi, ecx
004109a8  8a 4b 0e                 mov cl, byte ptr [ebx + 0xe]
004109ab  80 f9 20                 cmp cl, 0x20
004109ae  73 72                    jae 0x410a22
004109b0  8b 56 04                 mov edx, dword ptr [esi + 4]
004109b3  0f b6 c1                 movzx eax, cl
004109b6  3b c2                    cmp eax, edx
004109b8  73 18                    jae 0x4109d2
004109ba  8b 16                    mov edx, dword ptr [esi]
004109bc  8b 04 82                 mov eax, dword ptr [edx + eax*4]
004109bf  85 c0                    test eax, eax
004109c1  74 0f                    je 0x4109d2
004109c3  83 38 00                 cmp dword ptr [eax], 0
004109c6  74 41                    je 0x410a09
004109c8  51                       push ecx
004109c9  8b ce                    mov ecx, esi
004109cb  e8 70 e5 ff ff           call 0x40ef40
004109d0  eb 37                    jmp 0x410a09
004109d2  57                       push edi
004109d3  6a 0c                    push 0xc
004109d5  e8 4d 3e 01 00           call 0x424827
004109da  8b f8                    mov edi, eax
004109dc  83 c4 04                 add esp, 4
004109df  85 ff                    test edi, edi
004109e1  74 0b                    je 0x4109ee
004109e3  8b cf                    mov ecx, edi
004109e5  e8 56 10 ff ff           call 0x401a40
004109ea  8b c7                    mov eax, edi
004109ec  eb 02                    jmp 0x4109f0
004109ee  33 c0                    xor eax, eax
004109f0  0f b6 4b 0e              movzx ecx, byte ptr [ebx + 0xe]
004109f4  51                       push ecx
004109f5  6a 00                    push 0
004109f7  50                       push eax
004109f8  8b ce                    mov ecx, esi
004109fa  e8 f1 d3 ff ff           call 0x40ddf0
004109ff  0f b6 53 0e              movzx edx, byte ptr [ebx + 0xe]
00410a03  8b 06                    mov eax, dword ptr [esi]
00410a05  8b 04 90                 mov eax, dword ptr [eax + edx*4]
00410a08  5f                       pop edi
00410a09  8b 48 04                 mov ecx, dword ptr [eax + 4]
00410a0c  85 c9                    test ecx, ecx
00410a0e  74 06                    je 0x410a16
00410a10  8b 49 04                 mov ecx, dword ptr [ecx + 4]
00410a13  89 48 08                 mov dword ptr [eax + 8], ecx
00410a16  8d 54 24 0c              lea edx, [esp + 0xc]
00410a1a  52                       push edx
00410a1b  8b c8                    mov ecx, eax
00410a1d  e8 fe 10 ff ff           call 0x401b20
00410a22  5e                       pop esi
00410a23  5b                       pop ebx
00410a24  c2 04 00                 ret 4
