; FUN_0041d000 @ 0x0041d000, 696 bytes
0041d000  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041d006  6a ff                    push -1
0041d008  68 78 4b 43 00           push 0x434b78
0041d00d  50                       push eax
0041d00e  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041d012  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0041d019  83 ec 48                 sub esp, 0x48
0041d01c  55                       push ebp
0041d01d  8b e9                    mov ebp, ecx
0041d01f  8a 48 15                 mov cl, byte ptr [eax + 0x15]
0041d022  84 c9                    test cl, cl
0041d024  56                       push esi
0041d025  74 4c                    je 0x41d073
0041d027  6a 1b                    push 0x1b
0041d029  33 f6                    xor esi, esi
0041d02b  68 e0 61 43 00           push 0x4361e0
0041d030  8d 4c 24 14              lea ecx, [esp + 0x14]
0041d034  c7 44 24 2c 0f 00 00 00  mov dword ptr [esp + 0x2c], 0xf
0041d03c  89 74 24 28              mov dword ptr [esp + 0x28], esi
0041d040  c6 44 24 18 00           mov byte ptr [esp + 0x18], 0
0041d045  e8 e6 fa ff ff           call 0x41cb30
0041d04a  8d 44 24 0c              lea eax, [esp + 0xc]
0041d04e  50                       push eax
0041d04f  8d 4c 24 2c              lea ecx, [esp + 0x2c]
0041d053  89 74 24 5c              mov dword ptr [esp + 0x5c], esi
0041d057  e8 c4 fb ff ff           call 0x41cc20
0041d05c  68 b8 ce 43 00           push 0x43ceb8
0041d061  8d 4c 24 2c              lea ecx, [esp + 0x2c]
0041d065  51                       push ecx
0041d066  c7 44 24 30 2c b8 43 00  mov dword ptr [esp + 0x30], 0x43b82c
0041d06e  e8 28 95 00 00           call 0x42659b
0041d073  53                       push ebx
0041d074  8b d8                    mov ebx, eax
0041d076  57                       push edi
0041d077  8d 4c 24 6c              lea ecx, [esp + 0x6c]
0041d07b  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
0041d07f  e8 fc f4 ff ff           call 0x41c580
0041d084  8b 03                    mov eax, dword ptr [ebx]
0041d086  8a 48 15                 mov cl, byte ptr [eax + 0x15]
0041d089  84 c9                    test cl, cl
0041d08b  74 05                    je 0x41d092
0041d08d  8b 7b 08                 mov edi, dword ptr [ebx + 8]
0041d090  eb 19                    jmp 0x41d0ab
0041d092  8b 53 08                 mov edx, dword ptr [ebx + 8]
0041d095  8a 4a 15                 mov cl, byte ptr [edx + 0x15]
0041d098  84 c9                    test cl, cl
0041d09a  74 04                    je 0x41d0a0
0041d09c  8b f8                    mov edi, eax
0041d09e  eb 0b                    jmp 0x41d0ab
0041d0a0  8b 4c 24 6c              mov ecx, dword ptr [esp + 0x6c]
0041d0a4  3b cb                    cmp ecx, ebx
0041d0a6  8b 79 08                 mov edi, dword ptr [ecx + 8]
0041d0a9  75 6e                    jne 0x41d119
0041d0ab  8a 47 15                 mov al, byte ptr [edi + 0x15]
0041d0ae  84 c0                    test al, al
0041d0b0  8b 73 04                 mov esi, dword ptr [ebx + 4]
0041d0b3  75 03                    jne 0x41d0b8
0041d0b5  89 77 04                 mov dword ptr [edi + 4], esi
0041d0b8  8b 45 04                 mov eax, dword ptr [ebp + 4]
0041d0bb  39 58 04                 cmp dword ptr [eax + 4], ebx
0041d0be  75 05                    jne 0x41d0c5
0041d0c0  89 78 04                 mov dword ptr [eax + 4], edi
0041d0c3  eb 0b                    jmp 0x41d0d0
0041d0c5  39 1e                    cmp dword ptr [esi], ebx
0041d0c7  75 04                    jne 0x41d0cd
0041d0c9  89 3e                    mov dword ptr [esi], edi
0041d0cb  eb 03                    jmp 0x41d0d0
0041d0cd  89 7e 08                 mov dword ptr [esi + 8], edi
0041d0d0  8b 5d 04                 mov ebx, dword ptr [ebp + 4]
0041d0d3  8b 03                    mov eax, dword ptr [ebx]
0041d0d5  3b 44 24 10              cmp eax, dword ptr [esp + 0x10]
0041d0d9  75 16                    jne 0x41d0f1
0041d0db  8a 47 15                 mov al, byte ptr [edi + 0x15]
0041d0de  84 c0                    test al, al
0041d0e0  74 04                    je 0x41d0e6
0041d0e2  8b c6                    mov eax, esi
0041d0e4  eb 09                    jmp 0x41d0ef
0041d0e6  57                       push edi
0041d0e7  e8 14 f4 ff ff           call 0x41c500
0041d0ec  83 c4 04                 add esp, 4
0041d0ef  89 03                    mov dword ptr [ebx], eax
0041d0f1  8b 5d 04                 mov ebx, dword ptr [ebp + 4]
0041d0f4  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041d0f8  39 4b 08                 cmp dword ptr [ebx + 8], ecx
0041d0fb  75 74                    jne 0x41d171
0041d0fd  8a 47 15                 mov al, byte ptr [edi + 0x15]
0041d100  84 c0                    test al, al
0041d102  74 07                    je 0x41d10b
0041d104  8b c6                    mov eax, esi
0041d106  89 43 08                 mov dword ptr [ebx + 8], eax
0041d109  eb 66                    jmp 0x41d171
0041d10b  57                       push edi
0041d10c  e8 cf f3 ff ff           call 0x41c4e0
0041d111  83 c4 04                 add esp, 4
0041d114  89 43 08                 mov dword ptr [ebx + 8], eax
0041d117  eb 58                    jmp 0x41d171
0041d119  89 48 04                 mov dword ptr [eax + 4], ecx
0041d11c  8b 13                    mov edx, dword ptr [ebx]
0041d11e  89 11                    mov dword ptr [ecx], edx
0041d120  3b 4b 08                 cmp ecx, dword ptr [ebx + 8]
0041d123  75 04                    jne 0x41d129
0041d125  8b f1                    mov esi, ecx
0041d127  eb 1b                    jmp 0x41d144
0041d129  8a 47 15                 mov al, byte ptr [edi + 0x15]
0041d12c  84 c0                    test al, al
0041d12e  8b 71 04                 mov esi, dword ptr [ecx + 4]
0041d131  75 03                    jne 0x41d136
0041d133  89 77 04                 mov dword ptr [edi + 4], esi
0041d136  89 3e                    mov dword ptr [esi], edi
0041d138  8b 43 08                 mov eax, dword ptr [ebx + 8]
0041d13b  89 41 08                 mov dword ptr [ecx + 8], eax
0041d13e  8b 53 08                 mov edx, dword ptr [ebx + 8]
0041d141  89 4a 04                 mov dword ptr [edx + 4], ecx
0041d144  8b 45 04                 mov eax, dword ptr [ebp + 4]
0041d147  39 58 04                 cmp dword ptr [eax + 4], ebx
0041d14a  75 05                    jne 0x41d151
0041d14c  89 48 04                 mov dword ptr [eax + 4], ecx
0041d14f  eb 0e                    jmp 0x41d15f
0041d151  8b 43 04                 mov eax, dword ptr [ebx + 4]
0041d154  39 18                    cmp dword ptr [eax], ebx
0041d156  75 04                    jne 0x41d15c
0041d158  89 08                    mov dword ptr [eax], ecx
0041d15a  eb 03                    jmp 0x41d15f
0041d15c  89 48 08                 mov dword ptr [eax + 8], ecx
0041d15f  8b 43 04                 mov eax, dword ptr [ebx + 4]
0041d162  89 41 04                 mov dword ptr [ecx + 4], eax
0041d165  8a 53 14                 mov dl, byte ptr [ebx + 0x14]
0041d168  8a 41 14                 mov al, byte ptr [ecx + 0x14]
0041d16b  88 51 14                 mov byte ptr [ecx + 0x14], dl
0041d16e  88 43 14                 mov byte ptr [ebx + 0x14], al
0041d171  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041d175  8a 48 14                 mov cl, byte ptr [eax + 0x14]
0041d178  b3 01                    mov bl, 1
0041d17a  3a cb                    cmp cl, bl
0041d17c  0f 85 ff 00 00 00        jne 0x41d281
0041d182  8b 4d 04                 mov ecx, dword ptr [ebp + 4]
0041d185  3b 79 04                 cmp edi, dword ptr [ecx + 4]
0041d188  0f 84 f0 00 00 00        je 0x41d27e
0041d18e  8b ff                    mov edi, edi
0041d190  38 5f 14                 cmp byte ptr [edi + 0x14], bl
0041d193  0f 85 e5 00 00 00        jne 0x41d27e
0041d199  8b 06                    mov eax, dword ptr [esi]
0041d19b  3b f8                    cmp edi, eax
0041d19d  75 67                    jne 0x41d206
0041d19f  8b 46 08                 mov eax, dword ptr [esi + 8]
0041d1a2  8a 48 14                 mov cl, byte ptr [eax + 0x14]
0041d1a5  84 c9                    test cl, cl
0041d1a7  75 12                    jne 0x41d1bb
0041d1a9  88 58 14                 mov byte ptr [eax + 0x14], bl
0041d1ac  56                       push esi
0041d1ad  8b cd                    mov ecx, ebp
0041d1af  c6 46 14 00              mov byte ptr [esi + 0x14], 0
0041d1b3  e8 88 f4 ff ff           call 0x41c640
0041d1b8  8b 46 08                 mov eax, dword ptr [esi + 8]
0041d1bb  8a 48 15                 mov cl, byte ptr [eax + 0x15]
0041d1be  84 c9                    test cl, cl
0041d1c0  75 76                    jne 0x41d238
0041d1c2  8b 10                    mov edx, dword ptr [eax]
0041d1c4  38 5a 14                 cmp byte ptr [edx + 0x14], bl
0041d1c7  75 08                    jne 0x41d1d1
0041d1c9  8b 48 08                 mov ecx, dword ptr [eax + 8]
0041d1cc  38 59 14                 cmp byte ptr [ecx + 0x14], bl
0041d1cf  74 63                    je 0x41d234
0041d1d1  8b 48 08                 mov ecx, dword ptr [eax + 8]
0041d1d4  38 59 14                 cmp byte ptr [ecx + 0x14], bl
0041d1d7  75 14                    jne 0x41d1ed
0041d1d9  8b 10                    mov edx, dword ptr [eax]
0041d1db  88 5a 14                 mov byte ptr [edx + 0x14], bl
0041d1de  50                       push eax
0041d1df  8b cd                    mov ecx, ebp
0041d1e1  c6 40 14 00              mov byte ptr [eax + 0x14], 0
0041d1e5  e8 36 f3 ff ff           call 0x41c520
0041d1ea  8b 46 08                 mov eax, dword ptr [esi + 8]
0041d1ed  8a 4e 14                 mov cl, byte ptr [esi + 0x14]
0041d1f0  88 48 14                 mov byte ptr [eax + 0x14], cl
0041d1f3  88 5e 14                 mov byte ptr [esi + 0x14], bl
0041d1f6  8b 50 08                 mov edx, dword ptr [eax + 8]
0041d1f9  56                       push esi
0041d1fa  8b cd                    mov ecx, ebp
0041d1fc  88 5a 14                 mov byte ptr [edx + 0x14], bl
0041d1ff  e8 3c f4 ff ff           call 0x41c640
0041d204  eb 78                    jmp 0x41d27e
0041d206  8a 48 14                 mov cl, byte ptr [eax + 0x14]
0041d209  84 c9                    test cl, cl
0041d20b  75 11                    jne 0x41d21e
0041d20d  88 58 14                 mov byte ptr [eax + 0x14], bl
0041d210  56                       push esi
0041d211  8b cd                    mov ecx, ebp
0041d213  c6 46 14 00              mov byte ptr [esi + 0x14], 0
0041d217  e8 04 f3 ff ff           call 0x41c520
0041d21c  8b 06                    mov eax, dword ptr [esi]
0041d21e  8a 48 15                 mov cl, byte ptr [eax + 0x15]
0041d221  84 c9                    test cl, cl
0041d223  75 13                    jne 0x41d238
0041d225  8b 50 08                 mov edx, dword ptr [eax + 8]
0041d228  38 5a 14                 cmp byte ptr [edx + 0x14], bl
0041d22b  75 20                    jne 0x41d24d
0041d22d  8b 08                    mov ecx, dword ptr [eax]
0041d22f  38 59 14                 cmp byte ptr [ecx + 0x14], bl
0041d232  75 19                    jne 0x41d24d
0041d234  c6 40 14 00              mov byte ptr [eax + 0x14], 0
0041d238  8b 55 04                 mov edx, dword ptr [ebp + 4]
0041d23b  8b 42 04                 mov eax, dword ptr [edx + 4]
0041d23e  8b fe                    mov edi, esi
0041d240  3b f8                    cmp edi, eax
0041d242  8b 76 04                 mov esi, dword ptr [esi + 4]
0041d245  0f 85 45 ff ff ff        jne 0x41d190
0041d24b  eb 31                    jmp 0x41d27e
0041d24d  8b 08                    mov ecx, dword ptr [eax]
0041d24f  38 59 14                 cmp byte ptr [ecx + 0x14], bl
0041d252  75 14                    jne 0x41d268
0041d254  8b 50 08                 mov edx, dword ptr [eax + 8]
0041d257  88 5a 14                 mov byte ptr [edx + 0x14], bl
0041d25a  50                       push eax
0041d25b  8b cd                    mov ecx, ebp
0041d25d  c6 40 14 00              mov byte ptr [eax + 0x14], 0
0041d261  e8 da f3 ff ff           call 0x41c640
0041d266  8b 06                    mov eax, dword ptr [esi]
0041d268  8a 4e 14                 mov cl, byte ptr [esi + 0x14]
0041d26b  88 48 14                 mov byte ptr [eax + 0x14], cl
0041d26e  88 5e 14                 mov byte ptr [esi + 0x14], bl
0041d271  8b 10                    mov edx, dword ptr [eax]
0041d273  56                       push esi
0041d274  8b cd                    mov ecx, ebp
0041d276  88 5a 14                 mov byte ptr [edx + 0x14], bl
0041d279  e8 a2 f2 ff ff           call 0x41c520
0041d27e  88 5f 14                 mov byte ptr [edi + 0x14], bl
0041d281  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041d285  50                       push eax
0041d286  e8 13 76 00 00           call 0x42489e
0041d28b  8b 45 08                 mov eax, dword ptr [ebp + 8]
0041d28e  83 c4 04                 add esp, 4
0041d291  85 c0                    test eax, eax
0041d293  5f                       pop edi
0041d294  5b                       pop ebx
0041d295  76 04                    jbe 0x41d29b
0041d297  48                       dec eax
0041d298  89 45 08                 mov dword ptr [ebp + 8], eax
0041d29b  8b 4c 24 64              mov ecx, dword ptr [esp + 0x64]
0041d29f  8b 44 24 60              mov eax, dword ptr [esp + 0x60]
0041d2a3  89 08                    mov dword ptr [eax], ecx
0041d2a5  8b 4c 24 50              mov ecx, dword ptr [esp + 0x50]
0041d2a9  5e                       pop esi
0041d2aa  5d                       pop ebp
0041d2ab  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041d2b2  83 c4 54                 add esp, 0x54
0041d2b5  c2 08 00                 ret 8
