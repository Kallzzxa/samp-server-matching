; FUN_0040bce0 @ 0x0040bce0, 120 bytes
0040bce0  55                       push ebp
0040bce1  56                       push esi
0040bce2  57                       push edi
0040bce3  8b e9                    mov ebp, ecx
0040bce5  e8 16 f9 ff ff           call 0x40b600
0040bcea  8b f0                    mov esi, eax
0040bcec  85 f6                    test esi, esi
0040bcee  74 62                    je 0x40bd52
0040bcf0  8b 4e 10                 mov ecx, dword ptr [esi + 0x10]
0040bcf3  8a 01                    mov al, byte ptr [ecx]
0040bcf5  3c 14                    cmp al, 0x14
0040bcf7  74 10                    je 0x40bd09
0040bcf9  83 7e 08 05              cmp dword ptr [esi + 8], 5
0040bcfd  76 53                    jbe 0x40bd52
0040bcff  3c 28                    cmp al, 0x28
0040bd01  75 4f                    jne 0x40bd52
0040bd03  80 79 05 14              cmp byte ptr [ecx + 5], 0x14
0040bd07  75 49                    jne 0x40bd52
0040bd09  8d 7e 02                 lea edi, [esi + 2]
0040bd0c  68 44 e2 43 00           push 0x43e244
0040bd11  8b cf                    mov ecx, edi
0040bd13  e8 d8 69 ff ff           call 0x4026f0
0040bd18  84 c0                    test al, al
0040bd1a  74 20                    je 0x40bd3c
0040bd1c  8b 0f                    mov ecx, dword ptr [edi]
0040bd1e  66 8b 57 04              mov dx, word ptr [edi + 4]
0040bd22  83 ec 08                 sub esp, 8
0040bd25  8b c4                    mov eax, esp
0040bd27  89 08                    mov dword ptr [eax], ecx
0040bd29  8b 4e 10                 mov ecx, dword ptr [esi + 0x10]
0040bd2c  66 89 50 04              mov word ptr [eax + 4], dx
0040bd30  8b 46 08                 mov eax, dword ptr [esi + 8]
0040bd33  50                       push eax
0040bd34  51                       push ecx
0040bd35  8b cd                    mov ecx, ebp
0040bd37  e8 d4 a0 ff ff           call 0x405e10
0040bd3c  8b 55 00                 mov edx, dword ptr [ebp]
0040bd3f  56                       push esi
0040bd40  8b cd                    mov ecx, ebp
0040bd42  ff 52 3c                 call dword ptr [edx + 0x3c]
0040bd45  8b cd                    mov ecx, ebp
0040bd47  e8 b4 f8 ff ff           call 0x40b600
0040bd4c  8b f0                    mov esi, eax
0040bd4e  85 f6                    test esi, esi
0040bd50  75 9e                    jne 0x40bcf0
0040bd52  5f                       pop edi
0040bd53  8b c6                    mov eax, esi
0040bd55  5e                       pop esi
0040bd56  5d                       pop ebp
0040bd57  c3                       ret
