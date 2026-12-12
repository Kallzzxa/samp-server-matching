; FUN_0041d610 @ 0x0041d610, 231 bytes
0041d610  6a ff                    push -1
0041d612  68 98 4b 43 00           push 0x434b98
0041d617  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041d61d  50                       push eax
0041d61e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0041d625  83 ec 08                 sub esp, 8
0041d628  53                       push ebx
0041d629  55                       push ebp
0041d62a  56                       push esi
0041d62b  8b f1                    mov esi, ecx
0041d62d  57                       push edi
0041d62e  89 74 24 14              mov dword ptr [esp + 0x14], esi
0041d632  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d635  8b 38                    mov edi, dword ptr [eax]
0041d637  33 db                    xor ebx, ebx
0041d639  3b f8                    cmp edi, eax
0041d63b  89 5c 24 20              mov dword ptr [esp + 0x20], ebx
0041d63f  89 7c 24 10              mov dword ptr [esp + 0x10], edi
0041d643  74 32                    je 0x41d677
0041d645  8b 47 10                 mov eax, dword ptr [edi + 0x10]
0041d648  50                       push eax
0041d649  8b ce                    mov ecx, esi
0041d64b  e8 60 ee ff ff           call 0x41c4b0
0041d650  8b 47 10                 mov eax, dword ptr [edi + 0x10]
0041d653  3b c3                    cmp eax, ebx
0041d655  74 0c                    je 0x41d663
0041d657  50                       push eax
0041d658  e8 41 72 00 00           call 0x42489e
0041d65d  83 c4 04                 add esp, 4
0041d660  89 5f 10                 mov dword ptr [edi + 0x10], ebx
0041d663  8d 4c 24 10              lea ecx, [esp + 0x10]
0041d667  e8 14 ef ff ff           call 0x41c580
0041d66c  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d66f  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0041d673  3b f8                    cmp edi, eax
0041d675  75 ce                    jne 0x41d645
0041d677  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0041d67a  8b 69 04                 mov ebp, dword ptr [ecx + 4]
0041d67d  38 5d 15                 cmp byte ptr [ebp + 0x15], bl
0041d680  8b fd                    mov edi, ebp
0041d682  75 1f                    jne 0x41d6a3
0041d684  8b 57 08                 mov edx, dword ptr [edi + 8]
0041d687  52                       push edx
0041d688  8b ce                    mov ecx, esi
0041d68a  e8 11 f0 ff ff           call 0x41c6a0
0041d68f  8b 3f                    mov edi, dword ptr [edi]
0041d691  55                       push ebp
0041d692  e8 07 72 00 00           call 0x42489e
0041d697  8a 47 15                 mov al, byte ptr [edi + 0x15]
0041d69a  83 c4 04                 add esp, 4
0041d69d  3a c3                    cmp al, bl
0041d69f  8b ef                    mov ebp, edi
0041d6a1  74 e1                    je 0x41d684
0041d6a3  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d6a6  89 40 04                 mov dword ptr [eax + 4], eax
0041d6a9  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d6ac  89 5e 08                 mov dword ptr [esi + 8], ebx
0041d6af  89 00                    mov dword ptr [eax], eax
0041d6b1  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d6b4  89 40 08                 mov dword ptr [eax + 8], eax
0041d6b7  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d6ba  8b 08                    mov ecx, dword ptr [eax]
0041d6bc  50                       push eax
0041d6bd  51                       push ecx
0041d6be  8d 44 24 1c              lea eax, [esp + 0x1c]
0041d6c2  50                       push eax
0041d6c3  8b ce                    mov ecx, esi
0041d6c5  c7 44 24 2c ff ff ff ff  mov dword ptr [esp + 0x2c], 0xffffffff
0041d6cd  e8 0e fc ff ff           call 0x41d2e0
0041d6d2  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0041d6d5  51                       push ecx
0041d6d6  e8 c3 71 00 00           call 0x42489e
0041d6db  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0041d6df  83 c4 04                 add esp, 4
0041d6e2  5f                       pop edi
0041d6e3  89 5e 04                 mov dword ptr [esi + 4], ebx
0041d6e6  89 5e 08                 mov dword ptr [esi + 8], ebx
0041d6e9  5e                       pop esi
0041d6ea  5d                       pop ebp
0041d6eb  5b                       pop ebx
0041d6ec  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041d6f3  83 c4 14                 add esp, 0x14
0041d6f6  c3                       ret
