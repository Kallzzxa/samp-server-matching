; FUN_0040b390 @ 0x0040b390, 620 bytes
0040b390  51                       push ecx
0040b391  53                       push ebx
0040b392  55                       push ebp
0040b393  56                       push esi
0040b394  8b f1                    mov esi, ecx
0040b396  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040b39a  33 c0                    xor eax, eax
0040b39c  85 c9                    test ecx, ecx
0040b39e  66 8b 46 07              mov ax, word ptr [esi + 7]
0040b3a2  57                       push edi
0040b3a3  89 44 24 10              mov dword ptr [esp + 0x10], eax
0040b3a7  76 7f                    jbe 0x40b428
0040b3a9  0f b7 d8                 movzx ebx, ax
0040b3ac  85 db                    test ebx, ebx
0040b3ae  76 36                    jbe 0x40b3e6
0040b3b0  33 ff                    xor edi, edi
0040b3b2  8b eb                    mov ebp, ebx
0040b3b4  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040b3b8  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
0040b3be  50                       push eax
0040b3bf  6a 00                    push 0
0040b3c1  8d 54 39 01              lea edx, [ecx + edi + 1]
0040b3c5  8b 0a                    mov ecx, dword ptr [edx]
0040b3c7  66 8b 52 04              mov dx, word ptr [edx + 4]
0040b3cb  83 ec 08                 sub esp, 8
0040b3ce  8b c4                    mov eax, esp
0040b3d0  89 08                    mov dword ptr [eax], ecx
0040b3d2  8b ce                    mov ecx, esi
0040b3d4  66 89 50 04              mov word ptr [eax + 4], dx
0040b3d8  e8 b3 e4 ff ff           call 0x409890
0040b3dd  81 c7 69 0c 00 00        add edi, 0xc69
0040b3e3  4d                       dec ebp
0040b3e4  75 ce                    jne 0x40b3b4
0040b3e6  e8 05 6d ff ff           call 0x4020f0
0040b3eb  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
0040b3ef  85 ed                    test ebp, ebp
0040b3f1  8b f8                    mov edi, eax
0040b3f3  76 33                    jbe 0x40b428
0040b3f5  33 c0                    xor eax, eax
0040b3f7  85 db                    test ebx, ebx
0040b3f9  76 2d                    jbe 0x40b428
0040b3fb  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
0040b401  80 39 00                 cmp byte ptr [ecx], 0
0040b404  75 0d                    jne 0x40b413
0040b406  40                       inc eax
0040b407  81 c1 69 0c 00 00        add ecx, 0xc69
0040b40d  3b c3                    cmp eax, ebx
0040b40f  72 f0                    jb 0x40b401
0040b411  eb 15                    jmp 0x40b428
0040b413  6a 0f                    push 0xf
0040b415  e8 36 24 00 00           call 0x40d850
0040b41a  83 c4 04                 add esp, 4
0040b41d  e8 ce 6c ff ff           call 0x4020f0
0040b422  2b c7                    sub eax, edi
0040b424  3b c5                    cmp eax, ebp
0040b426  72 cd                    jb 0x40b3f5
0040b428  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040b42e  33 ff                    xor edi, edi
0040b430  85 c0                    test eax, eax
0040b432  76 1a                    jbe 0x40b44e
0040b434  8b 86 ad 03 00 00        mov eax, dword ptr [esi + 0x3ad]
0040b43a  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
0040b43d  8b 11                    mov edx, dword ptr [ecx]
0040b43f  56                       push esi
0040b440  ff 52 14                 call dword ptr [edx + 0x14]
0040b443  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040b449  47                       inc edi
0040b44a  3b f8                    cmp edi, eax
0040b44c  72 e6                    jb 0x40b434
0040b44e  8a 46 04                 mov al, byte ptr [esi + 4]
0040b451  84 c0                    test al, al
0040b453  75 04                    jne 0x40b459
0040b455  c6 46 04 01              mov byte ptr [esi + 4], 1
0040b459  8a 46 05                 mov al, byte ptr [esi + 5]
0040b45c  84 c0                    test al, al
0040b45e  74 11                    je 0x40b471
0040b460  6a 0f                    push 0xf
0040b462  e8 e9 23 00 00           call 0x40d850
0040b467  8a 46 05                 mov al, byte ptr [esi + 5]
0040b46a  83 c4 04                 add esp, 4
0040b46d  84 c0                    test al, al
0040b46f  75 ef                    jne 0x40b460
0040b471  0f b7 5c 24 10           movzx ebx, word ptr [esp + 0x10]
0040b476  85 db                    test ebx, ebx
0040b478  76 2a                    jbe 0x40b4a4
0040b47a  33 ff                    xor edi, edi
0040b47c  8d 64 24 00              lea esp, [esp]
0040b480  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
0040b486  c6 04 07 00              mov byte ptr [edi + eax], 0
0040b48a  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
0040b490  6a 00                    push 0
0040b492  8d 4c 39 0d              lea ecx, [ecx + edi + 0xd]
0040b496  e8 95 7e 00 00           call 0x413330
0040b49b  81 c7 69 0c 00 00        add edi, 0xc69
0040b4a1  4b                       dec ebx
0040b4a2  75 dc                    jne 0x40b480
0040b4a4  8d 8e 38 03 00 00        lea ecx, [esi + 0x338]
0040b4aa  e8 e1 a2 00 00           call 0x415790
0040b4af  8d be b6 0d 00 00        lea edi, [esi + 0xdb6]
0040b4b5  33 db                    xor ebx, ebx
0040b4b7  8b cf                    mov ecx, edi
0040b4b9  66 89 5e 07              mov word ptr [esi + 7], bx
0040b4bd  e8 be 98 ff ff           call 0x404d80
0040b4c2  3b c3                    cmp eax, ebx
0040b4c4  74 1c                    je 0x40b4e2
0040b4c6  8b 00                    mov eax, dword ptr [eax]
0040b4c8  8b 16                    mov edx, dword ptr [esi]
0040b4ca  50                       push eax
0040b4cb  8b ce                    mov ecx, esi
0040b4cd  ff 52 3c                 call dword ptr [edx + 0x3c]
0040b4d0  8b cf                    mov ecx, edi
0040b4d2  e8 c9 98 ff ff           call 0x404da0
0040b4d7  8b cf                    mov ecx, edi
0040b4d9  e8 a2 98 ff ff           call 0x404d80
0040b4de  3b c3                    cmp eax, ebx
0040b4e0  75 e4                    jne 0x40b4c6
0040b4e2  8b cf                    mov ecx, edi
0040b4e4  e8 d7 98 ff ff           call 0x404dc0
0040b4e9  33 ff                    xor edi, edi
0040b4eb  eb 03                    jmp 0x40b4f0
0040b4ed  8d 49 00                 lea ecx, [ecx]
0040b4f0  8b 96 d2 0d 00 00        mov edx, dword ptr [esi + 0xdd2]
0040b4f6  8b 8e d6 0d 00 00        mov ecx, dword ptr [esi + 0xdd6]
0040b4fc  3b d1                    cmp edx, ecx
0040b4fe  77 06                    ja 0x40b506
0040b500  2b ca                    sub ecx, edx
0040b502  8b c1                    mov eax, ecx
0040b504  eb 0a                    jmp 0x40b510
0040b506  8b 86 da 0d 00 00        mov eax, dword ptr [esi + 0xdda]
0040b50c  2b c2                    sub eax, edx
0040b50e  03 c1                    add eax, ecx
0040b510  3b f8                    cmp edi, eax
0040b512  73 43                    jae 0x40b557
0040b514  8b 86 d2 0d 00 00        mov eax, dword ptr [esi + 0xdd2]
0040b51a  8b 8e da 0d 00 00        mov ecx, dword ptr [esi + 0xdda]
0040b520  8d 14 38                 lea edx, [eax + edi]
0040b523  3b d1                    cmp edx, ecx
0040b525  72 1a                    jb 0x40b541
0040b527  8b 16                    mov edx, dword ptr [esi]
0040b529  2b c1                    sub eax, ecx
0040b52b  8b 8e ce 0d 00 00        mov ecx, dword ptr [esi + 0xdce]
0040b531  03 c7                    add eax, edi
0040b533  8d 04 81                 lea eax, [ecx + eax*4]
0040b536  8b 00                    mov eax, dword ptr [eax]
0040b538  50                       push eax
0040b539  8b ce                    mov ecx, esi
0040b53b  ff 52 3c                 call dword ptr [edx + 0x3c]
0040b53e  47                       inc edi
0040b53f  eb af                    jmp 0x40b4f0
0040b541  8b 86 ce 0d 00 00        mov eax, dword ptr [esi + 0xdce]
0040b547  8d 04 90                 lea eax, [eax + edx*4]
0040b54a  8b 00                    mov eax, dword ptr [eax]
0040b54c  8b 16                    mov edx, dword ptr [esi]
0040b54e  50                       push eax
0040b54f  8b ce                    mov ecx, esi
0040b551  ff 52 3c                 call dword ptr [edx + 0x3c]
0040b554  47                       inc edi
0040b555  eb 99                    jmp 0x40b4f0
0040b557  8b 86 da 0d 00 00        mov eax, dword ptr [esi + 0xdda]
0040b55d  3b c3                    cmp eax, ebx
0040b55f  74 26                    je 0x40b587
0040b561  83 f8 20                 cmp eax, 0x20
0040b564  76 15                    jbe 0x40b57b
0040b566  8b 8e ce 0d 00 00        mov ecx, dword ptr [esi + 0xdce]
0040b56c  51                       push ecx
0040b56d  e8 2c 93 01 00           call 0x42489e
0040b572  83 c4 04                 add esp, 4
0040b575  89 9e da 0d 00 00        mov dword ptr [esi + 0xdda], ebx
0040b57b  89 9e d2 0d 00 00        mov dword ptr [esi + 0xdd2], ebx
0040b581  89 9e d6 0d 00 00        mov dword ptr [esi + 0xdd6], ebx
0040b587  8b 86 0a 0c 00 00        mov eax, dword ptr [esi + 0xc0a]
0040b58d  83 f8 ff                 cmp eax, -1
0040b590  c6 86 19 0c 00 00 00     mov byte ptr [esi + 0xc19], 0
0040b597  74 11                    je 0x40b5aa
0040b599  50                       push eax
0040b59a  ff 15 cc 51 43 00        call dword ptr [0x4351cc]
0040b5a0  c7 86 0a 0c 00 00 ff ff ff ff mov dword ptr [esi + 0xc0a], 0xffffffff
0040b5aa  8b ce                    mov ecx, esi
0040b5ac  e8 8f aa ff ff           call 0x406040
0040b5b1  8b ce                    mov ecx, esi
0040b5b3  89 9e 61 03 00 00        mov dword ptr [esi + 0x361], ebx
0040b5b9  89 9e 5d 03 00 00        mov dword ptr [esi + 0x35d], ebx
0040b5bf  e8 bc aa ff ff           call 0x406080
0040b5c4  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
0040b5ca  3b c3                    cmp eax, ebx
0040b5cc  89 9e 34 03 00 00        mov dword ptr [esi + 0x334], ebx
0040b5d2  74 20                    je 0x40b5f4
0040b5d4  8b 50 fc                 mov edx, dword ptr [eax - 4]
0040b5d7  8d 70 fc                 lea esi, [eax - 4]
0040b5da  68 40 3e 40 00           push 0x403e40
0040b5df  52                       push edx
0040b5e0  68 69 0c 00 00           push 0xc69
0040b5e5  50                       push eax
0040b5e6  e8 3d 9b 01 00           call 0x425128
0040b5eb  56                       push esi
0040b5ec  e8 ad 92 01 00           call 0x42489e
0040b5f1  83 c4 04                 add esp, 4
0040b5f4  5f                       pop edi
0040b5f5  5e                       pop esi
0040b5f6  5d                       pop ebp
0040b5f7  5b                       pop ebx
0040b5f8  59                       pop ecx
0040b5f9  c2 08 00                 ret 8
