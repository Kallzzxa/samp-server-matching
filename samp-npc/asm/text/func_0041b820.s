; FUN_0041b820 @ 0x0041b820, 236 bytes
0041b820  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041b824  83 ec 38                 sub esp, 0x38
0041b827  56                       push esi
0041b828  68 04 52 43 00           push 0x435204
0041b82d  50                       push eax
0041b82e  e8 ab 9e 00 00           call 0x4256de
0041b833  8b f0                    mov esi, eax
0041b835  83 c4 08                 add esp, 8
0041b838  85 f6                    test esi, esi
0041b83a  75 0a                    jne 0x41b846
0041b83c  b8 13 00 00 00           mov eax, 0x13
0041b841  5e                       pop esi
0041b842  83 c4 38                 add esp, 0x38
0041b845  c3                       ret
0041b846  56                       push esi
0041b847  6a 01                    push 1
0041b849  8d 4c 24 0c              lea ecx, [esp + 0xc]
0041b84d  6a 38                    push 0x38
0041b84f  51                       push ecx
0041b850  e8 e1 9d 00 00           call 0x425636
0041b855  8d 54 24 18              lea edx, [esp + 0x18]
0041b859  52                       push edx
0041b85a  e8 71 25 00 00           call 0x41ddd0
0041b85f  8d 44 24 18              lea eax, [esp + 0x18]
0041b863  50                       push eax
0041b864  e8 67 25 00 00           call 0x41ddd0
0041b869  8d 4c 24 34              lea ecx, [esp + 0x34]
0041b86d  51                       push ecx
0041b86e  e8 5d 25 00 00           call 0x41ddd0
0041b873  83 c4 1c                 add esp, 0x1c
0041b876  66 81 7c 24 08 e0 f1     cmp word ptr [esp + 8], 0xf1e0
0041b87d  74 13                    je 0x41b892
0041b87f  56                       push esi
0041b880  e8 77 9c 00 00           call 0x4254fc
0041b885  83 c4 04                 add esp, 4
0041b888  b8 11 00 00 00           mov eax, 0x11
0041b88d  5e                       pop esi
0041b88e  83 c4 38                 add esp, 0x38
0041b891  c3                       ret
0041b892  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0041b896  53                       push ebx
0041b897  52                       push edx
0041b898  e8 de 8c 00 00           call 0x42457b
0041b89d  8b d8                    mov ebx, eax
0041b89f  83 c4 04                 add esp, 4
0041b8a2  85 db                    test ebx, ebx
0041b8a4  75 14                    jne 0x41b8ba
0041b8a6  56                       push esi
0041b8a7  e8 50 9c 00 00           call 0x4254fc
0041b8ac  83 c4 04                 add esp, 4
0041b8af  5b                       pop ebx
0041b8b0  b8 10 00 00 00           mov eax, 0x10
0041b8b5  5e                       pop esi
0041b8b6  83 c4 38                 add esp, 0x38
0041b8b9  c3                       ret
0041b8ba  57                       push edi
0041b8bb  56                       push esi
0041b8bc  e8 af aa 00 00           call 0x426370
0041b8c1  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041b8c5  56                       push esi
0041b8c6  50                       push eax
0041b8c7  6a 01                    push 1
0041b8c9  53                       push ebx
0041b8ca  e8 67 9d 00 00           call 0x425636
0041b8cf  56                       push esi
0041b8d0  e8 27 9c 00 00           call 0x4254fc
0041b8d5  8b 74 24 60              mov esi, dword ptr [esp + 0x60]
0041b8d9  33 c0                    xor eax, eax
0041b8db  53                       push ebx
0041b8dc  b9 1a 00 00 00           mov ecx, 0x1a
0041b8e1  8b fe                    mov edi, esi
0041b8e3  56                       push esi
0041b8e4  f3 ab                    rep stosd dword ptr es:[edi], eax
0041b8e6  e8 a5 27 00 00           call 0x41e090
0041b8eb  8b f8                    mov edi, eax
0041b8ed  83 c4 20                 add esp, 0x20
0041b8f0  85 ff                    test edi, edi
0041b8f2  74 0f                    je 0x41b903
0041b8f4  53                       push ebx
0041b8f5  e8 93 8c 00 00           call 0x42458d
0041b8fa  83 c4 04                 add esp, 4
0041b8fd  c7 06 00 00 00 00        mov dword ptr [esi], 0
0041b903  8b c7                    mov eax, edi
0041b905  5f                       pop edi
0041b906  5b                       pop ebx
0041b907  5e                       pop esi
0041b908  83 c4 38                 add esp, 0x38
0041b90b  c3                       ret
