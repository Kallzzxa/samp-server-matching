; FUN_00407380 @ 0x00407380, 247 bytes
00407380  53                       push ebx
00407381  56                       push esi
00407382  57                       push edi
00407383  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00407387  8b 07                    mov eax, dword ptr [edi]
00407389  83 c0 07                 add eax, 7
0040738c  a9 f8 ff ff ff           test eax, 0xfffffff8
00407391  8b f1                    mov esi, ecx
00407393  0f 84 d6 00 00 00        je 0x40746f
00407399  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
0040739f  85 c0                    test eax, eax
004073a1  0f 84 c8 00 00 00        je 0x40746f
004073a7  80 7e 04 01              cmp byte ptr [esi + 4], 1
004073ab  0f 84 be 00 00 00        je 0x40746f
004073b1  8b 5c 24 28              mov ebx, dword ptr [esp + 0x28]
004073b5  84 db                    test bl, bl
004073b7  75 7a                    jne 0x407433
004073b9  68 44 e2 43 00           push 0x43e244
004073be  8d 4c 24 24              lea ecx, [esp + 0x24]
004073c2  e8 f9 b2 ff ff           call 0x4026c0
004073c7  84 c0                    test al, al
004073c9  0f 85 a0 00 00 00        jne 0x40746f
004073cf  8b 86 1a 0c 00 00        mov eax, dword ptr [esi + 0xc1a]
004073d5  85 c0                    test eax, eax
004073d7  74 5a                    je 0x407433
004073d9  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
004073dd  8b 16                    mov edx, dword ptr [esi]
004073df  83 ec 08                 sub esp, 8
004073e2  8b c4                    mov eax, esp
004073e4  89 08                    mov dword ptr [eax], ecx
004073e6  66 8b 4c 24 2c           mov cx, word ptr [esp + 0x2c]
004073eb  66 89 48 04              mov word ptr [eax + 4], cx
004073ef  8b ce                    mov ecx, esi
004073f1  ff 52 5c                 call dword ptr [edx + 0x5c]
004073f4  83 f8 ff                 cmp eax, -1
004073f7  75 3a                    jne 0x407433
004073f9  8b 8e 1a 0c 00 00        mov ecx, dword ptr [esi + 0xc1a]
004073ff  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
00407403  8b 07                    mov eax, dword ptr [edi]
00407405  8b 7f 0c                 mov edi, dword ptr [edi + 0xc]
00407408  8b 11                    mov edx, dword ptr [ecx]
0040740a  83 ec 08                 sub esp, 8
0040740d  8b f4                    mov esi, esp
0040740f  89 1e                    mov dword ptr [esi], ebx
00407411  66 8b 5c 24 2c           mov bx, word ptr [esp + 0x2c]
00407416  66 89 5e 04              mov word ptr [esi + 4], bx
0040741a  8b 74 24 24              mov esi, dword ptr [esp + 0x24]
0040741e  56                       push esi
0040741f  8b 74 24 24              mov esi, dword ptr [esp + 0x24]
00407423  56                       push esi
00407424  8b 74 24 24              mov esi, dword ptr [esp + 0x24]
00407428  56                       push esi
00407429  50                       push eax
0040742a  57                       push edi
0040742b  ff 12                    call dword ptr [edx]
0040742d  5f                       pop edi
0040742e  5e                       pop esi
0040742f  5b                       pop ebx
00407430  c2 1c 00                 ret 0x1c
00407433  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00407437  66 8b 54 24 24           mov dx, word ptr [esp + 0x24]
0040743c  6a 00                    push 0
0040743e  53                       push ebx
0040743f  83 ec 08                 sub esp, 8
00407442  8b c4                    mov eax, esp
00407444  89 08                    mov dword ptr [eax], ecx
00407446  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0040744a  66 89 50 04              mov word ptr [eax + 4], dx
0040744e  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
00407452  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00407456  50                       push eax
00407457  8b 07                    mov eax, dword ptr [edi]
00407459  51                       push ecx
0040745a  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
0040745d  52                       push edx
0040745e  50                       push eax
0040745f  51                       push ecx
00407460  8b ce                    mov ecx, esi
00407462  e8 49 eb ff ff           call 0x405fb0
00407467  b0 01                    mov al, 1
00407469  5f                       pop edi
0040746a  5e                       pop esi
0040746b  5b                       pop ebx
0040746c  c2 1c 00                 ret 0x1c
0040746f  5f                       pop edi
00407470  5e                       pop esi
00407471  32 c0                    xor al, al
00407473  5b                       pop ebx
00407474  c2 1c 00                 ret 0x1c
