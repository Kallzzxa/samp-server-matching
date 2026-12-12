; FindHandler @ 0x00429fed, 516 bytes
00429fed  55                       push ebp
00429fee  8b ec                    mov ebp, esp
00429ff0  83 ec 24                 sub esp, 0x24
00429ff3  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00429ff6  8b 40 08                 mov eax, dword ptr [eax + 8]
00429ff9  83 f8 ff                 cmp eax, -1
00429ffc  c6 45 ff 00              mov byte ptr [ebp - 1], 0
0042a000  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042a003  7c 08                    jl 0x42a00d
0042a005  8b 4d 18                 mov ecx, dword ptr [ebp + 0x18]
0042a008  3b 41 04                 cmp eax, dword ptr [ecx + 4]
0042a00b  7c 05                    jl 0x42a012
0042a00d  e8 b6 02 00 00           call 0x42a2c8
0042a012  53                       push ebx
0042a013  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042a016  81 3b 63 73 6d e0        cmp dword ptr [ebx], 0xe06d7363
0042a01c  56                       push esi
0042a01d  57                       push edi
0042a01e  0f 85 a2 01 00 00        jne 0x42a1c6
0042a024  83 7b 10 03              cmp dword ptr [ebx + 0x10], 3
0042a028  bf 20 05 93 19           mov edi, 0x19930520
0042a02d  0f 85 87 00 00 00        jne 0x42a0ba
0042a033  8b 43 14                 mov eax, dword ptr [ebx + 0x14]
0042a036  3b c7                    cmp eax, edi
0042a038  74 07                    je 0x42a041
0042a03a  3d 21 05 93 19           cmp eax, 0x19930521
0042a03f  75 79                    jne 0x42a0ba
0042a041  83 7b 1c 00              cmp dword ptr [ebx + 0x1c], 0
0042a045  75 73                    jne 0x42a0ba
0042a047  e8 c7 f6 ff ff           call 0x429713
0042a04c  83 78 7c 00              cmp dword ptr [eax + 0x7c], 0
0042a050  0f 84 68 01 00 00        je 0x42a1be
0042a056  e8 b8 f6 ff ff           call 0x429713
0042a05b  8b 70 7c                 mov esi, dword ptr [eax + 0x7c]
0042a05e  89 75 08                 mov dword ptr [ebp + 8], esi
0042a061  e8 ad f6 ff ff           call 0x429713
0042a066  8b 80 80 00 00 00        mov eax, dword ptr [eax + 0x80]
0042a06c  6a 01                    push 1
0042a06e  56                       push esi
0042a06f  89 45 10                 mov dword ptr [ebp + 0x10], eax
0042a072  c6 45 ff 01              mov byte ptr [ebp - 1], 1
0042a076  e8 ff 68 00 00           call 0x43097a
0042a07b  85 c0                    test eax, eax
0042a07d  59                       pop ecx
0042a07e  59                       pop ecx
0042a07f  75 05                    jne 0x42a086
0042a081  e8 42 02 00 00           call 0x42a2c8
0042a086  81 3e 63 73 6d e0        cmp dword ptr [esi], 0xe06d7363
0042a08c  0f 85 31 01 00 00        jne 0x42a1c3
0042a092  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042a095  83 78 10 03              cmp dword ptr [eax + 0x10], 3
0042a099  75 1c                    jne 0x42a0b7
0042a09b  8b 40 14                 mov eax, dword ptr [eax + 0x14]
0042a09e  3b c7                    cmp eax, edi
0042a0a0  74 07                    je 0x42a0a9
0042a0a2  3d 21 05 93 19           cmp eax, 0x19930521
0042a0a7  75 0e                    jne 0x42a0b7
0042a0a9  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042a0ac  83 78 1c 00              cmp dword ptr [eax + 0x1c], 0
0042a0b0  75 05                    jne 0x42a0b7
0042a0b2  e8 11 02 00 00           call 0x42a2c8
0042a0b7  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042a0ba  81 3b 63 73 6d e0        cmp dword ptr [ebx], 0xe06d7363
0042a0c0  0f 85 00 01 00 00        jne 0x42a1c6
0042a0c6  83 7b 10 03              cmp dword ptr [ebx + 0x10], 3
0042a0ca  0f 85 f6 00 00 00        jne 0x42a1c6
0042a0d0  8b 43 14                 mov eax, dword ptr [ebx + 0x14]
0042a0d3  3b c7                    cmp eax, edi
0042a0d5  74 0b                    je 0x42a0e2
0042a0d7  3d 21 05 93 19           cmp eax, 0x19930521
0042a0dc  0f 85 e4 00 00 00        jne 0x42a1c6
0042a0e2  8b 75 e4                 mov esi, dword ptr [ebp - 0x1c]
0042a0e5  8d 45 e0                 lea eax, [ebp - 0x20]
0042a0e8  50                       push eax
0042a0e9  8d 45 f4                 lea eax, [ebp - 0xc]
0042a0ec  50                       push eax
0042a0ed  56                       push esi
0042a0ee  ff 75 20                 push dword ptr [ebp + 0x20]
0042a0f1  ff 75 18                 push dword ptr [ebp + 0x18]
0042a0f4  e8 67 ad ff ff           call 0x424e60
0042a0f9  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
0042a0fc  83 c4 14                 add esp, 0x14
0042a0ff  3b 4d e0                 cmp ecx, dword ptr [ebp - 0x20]
0042a102  89 45 f8                 mov dword ptr [ebp - 8], eax
0042a105  0f 83 a3 00 00 00        jae 0x42a1ae
0042a10b  eb 03                    jmp 0x42a110
0042a10d  8b 75 e4                 mov esi, dword ptr [ebp - 0x1c]
0042a110  39 30                    cmp dword ptr [eax], esi
0042a112  0f 8f 81 00 00 00        jg 0x42a199
0042a118  3b 70 04                 cmp esi, dword ptr [eax + 4]
0042a11b  7f 7c                    jg 0x42a199
0042a11d  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
0042a120  85 c9                    test ecx, ecx
0042a122  8b 70 10                 mov esi, dword ptr [eax + 0x10]
0042a125  89 4d e8                 mov dword ptr [ebp - 0x18], ecx
0042a128  7e 6f                    jle 0x42a199
0042a12a  8b 4b 1c                 mov ecx, dword ptr [ebx + 0x1c]
0042a12d  8b 49 0c                 mov ecx, dword ptr [ecx + 0xc]
0042a130  8d 51 04                 lea edx, [ecx + 4]
0042a133  8b 09                    mov ecx, dword ptr [ecx]
0042a135  85 c9                    test ecx, ecx
0042a137  89 55 f0                 mov dword ptr [ebp - 0x10], edx
0042a13a  89 4d ec                 mov dword ptr [ebp - 0x14], ecx
0042a13d  7e 24                    jle 0x42a163
0042a13f  8b 45 f0                 mov eax, dword ptr [ebp - 0x10]
0042a142  8b 38                    mov edi, dword ptr [eax]
0042a144  ff 73 1c                 push dword ptr [ebx + 0x1c]
0042a147  89 7d dc                 mov dword ptr [ebp - 0x24], edi
0042a14a  e8 9a f8 ff ff           call 0x4299e9
0042a14f  85 c0                    test eax, eax
0042a151  59                       pop ecx
0042a152  75 1d                    jne 0x42a171
0042a154  ff 4d ec                 dec dword ptr [ebp - 0x14]
0042a157  83 45 f0 04              add dword ptr [ebp - 0x10], 4
0042a15b  39 45 ec                 cmp dword ptr [ebp - 0x14], eax
0042a15e  7f df                    jg 0x42a13f
0042a160  8b 45 f8                 mov eax, dword ptr [ebp - 8]
0042a163  ff 4d e8                 dec dword ptr [ebp - 0x18]
0042a166  83 c6 10                 add esi, 0x10
0042a169  83 7d e8 00              cmp dword ptr [ebp - 0x18], 0
0042a16d  7f bb                    jg 0x42a12a
0042a16f  eb 28                    jmp 0x42a199
0042a171  ff 75 24                 push dword ptr [ebp + 0x24]
0042a174  8b 7d f8                 mov edi, dword ptr [ebp - 8]
0042a177  ff 75 20                 push dword ptr [ebp + 0x20]
0042a17a  8b 4d dc                 mov ecx, dword ptr [ebp - 0x24]
0042a17d  ff 75 18                 push dword ptr [ebp + 0x18]
0042a180  ff 75 14                 push dword ptr [ebp + 0x14]
0042a183  ff 75 10                 push dword ptr [ebp + 0x10]
0042a186  53                       push ebx
0042a187  8b de                    mov ebx, esi
0042a189  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
0042a18c  e8 37 fd ff ff           call 0x429ec8
0042a191  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042a194  83 c4 18                 add esp, 0x18
0042a197  8b c7                    mov eax, edi
0042a199  ff 45 f4                 inc dword ptr [ebp - 0xc]
0042a19c  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
0042a19f  83 c0 14                 add eax, 0x14
0042a1a2  3b 4d e0                 cmp ecx, dword ptr [ebp - 0x20]
0042a1a5  89 45 f8                 mov dword ptr [ebp - 8], eax
0042a1a8  0f 82 5f ff ff ff        jb 0x42a10d
0042a1ae  80 7d 1c 00              cmp byte ptr [ebp + 0x1c], 0
0042a1b2  74 0a                    je 0x42a1be
0042a1b4  6a 01                    push 1
0042a1b6  53                       push ebx
0042a1b7  e8 68 f9 ff ff           call 0x429b24
0042a1bc  59                       pop ecx
0042a1bd  59                       pop ecx
0042a1be  5f                       pop edi
0042a1bf  5e                       pop esi
0042a1c0  5b                       pop ebx
0042a1c1  c9                       leave
0042a1c2  c3                       ret
0042a1c3  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042a1c6  80 7d 1c 00              cmp byte ptr [ebp + 0x1c], 0
0042a1ca  75 20                    jne 0x42a1ec
0042a1cc  ff 75 24                 push dword ptr [ebp + 0x24]
0042a1cf  ff 75 20                 push dword ptr [ebp + 0x20]
0042a1d2  ff 75 e4                 push dword ptr [ebp - 0x1c]
0042a1d5  ff 75 18                 push dword ptr [ebp + 0x18]
0042a1d8  ff 75 14                 push dword ptr [ebp + 0x14]
0042a1db  ff 75 10                 push dword ptr [ebp + 0x10]
0042a1de  ff 75 0c                 push dword ptr [ebp + 0xc]
0042a1e1  53                       push ebx
0042a1e2  e8 48 fd ff ff           call 0x429f2f
0042a1e7  83 c4 20                 add esp, 0x20
0042a1ea  eb d2                    jmp 0x42a1be
0042a1ec  e9 a2 00 00 00           jmp 0x42a293
