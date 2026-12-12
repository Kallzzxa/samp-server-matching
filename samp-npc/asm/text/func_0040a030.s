; FUN_0040a030 @ 0x0040a030, 373 bytes
0040a030  53                       push ebx
0040a031  55                       push ebp
0040a032  56                       push esi
0040a033  57                       push edi
0040a034  8b f1                    mov esi, ecx
0040a036  68 44 e2 43 00           push 0x43e244
0040a03b  8d 4c 24 18              lea ecx, [esp + 0x18]
0040a03f  e8 7c 86 ff ff           call 0x4026c0
0040a044  84 c0                    test al, al
0040a046  0f 85 52 01 00 00        jne 0x40a19e
0040a04c  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
0040a052  85 c0                    test eax, eax
0040a054  0f 84 44 01 00 00        je 0x40a19e
0040a05a  8a 46 04                 mov al, byte ptr [esi + 4]
0040a05d  bb 01 00 00 00           mov ebx, 1
0040a062  3a c3                    cmp al, bl
0040a064  0f 84 34 01 00 00        je 0x40a19e
0040a06a  8a 44 24 1c              mov al, byte ptr [esp + 0x1c]
0040a06e  84 c0                    test al, al
0040a070  74 2c                    je 0x40a09e
0040a072  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
0040a076  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
0040a07a  50                       push eax
0040a07b  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040a07f  51                       push ecx
0040a080  66 8b 4c 24 20           mov cx, word ptr [esp + 0x20]
0040a085  83 ec 08                 sub esp, 8
0040a088  8b d4                    mov edx, esp
0040a08a  89 02                    mov dword ptr [edx], eax
0040a08c  66 89 4a 04              mov word ptr [edx + 4], cx
0040a090  8b ce                    mov ecx, esi
0040a092  e8 f9 f7 ff ff           call 0x409890
0040a097  5f                       pop edi
0040a098  5e                       pop esi
0040a099  5d                       pop ebp
0040a09a  5b                       pop ebx
0040a09b  c2 14 00                 ret 0x14
0040a09e  8a 44 24 20              mov al, byte ptr [esp + 0x20]
0040a0a2  84 c0                    test al, al
0040a0a4  0f 84 bf 00 00 00        je 0x40a169
0040a0aa  33 db                    xor ebx, ebx
0040a0ac  66 39 5e 07              cmp word ptr [esi + 7], bx
0040a0b0  0f 86 e8 00 00 00        jbe 0x40a19e
0040a0b6  33 ff                    xor edi, edi
0040a0b8  eb 06                    jmp 0x40a0c0
0040a0ba  8d 9b 00 00 00 00        lea ebx, [ebx]
0040a0c0  8b 96 34 03 00 00        mov edx, dword ptr [esi + 0x334]
0040a0c6  8a 0c 17                 mov cl, byte ptr [edi + edx]
0040a0c9  84 c9                    test cl, cl
0040a0cb  8d 04 17                 lea eax, [edi + edx]
0040a0ce  74 11                    je 0x40a0e1
0040a0d0  8d 4c 24 14              lea ecx, [esp + 0x14]
0040a0d4  51                       push ecx
0040a0d5  8d 48 01                 lea ecx, [eax + 1]
0040a0d8  e8 e3 85 ff ff           call 0x4026c0
0040a0dd  84 c0                    test al, al
0040a0df  75 16                    jne 0x40a0f7
0040a0e1  0f b7 56 07              movzx edx, word ptr [esi + 7]
0040a0e5  43                       inc ebx
0040a0e6  81 c7 69 0c 00 00        add edi, 0xc69
0040a0ec  3b da                    cmp ebx, edx
0040a0ee  72 d0                    jb 0x40a0c0
0040a0f0  5f                       pop edi
0040a0f1  5e                       pop esi
0040a0f2  5d                       pop ebp
0040a0f3  5b                       pop ebx
0040a0f4  c2 14 00                 ret 0x14
0040a0f7  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
0040a0fd  69 db 69 0c 00 00        imul ebx, ebx, 0xc69
0040a103  c6 04 03 00              mov byte ptr [ebx + eax], 0
0040a107  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040a10d  33 ff                    xor edi, edi
0040a10f  85 c0                    test eax, eax
0040a111  76 2e                    jbe 0x40a141
0040a113  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
0040a117  8b 8e ad 03 00 00        mov ecx, dword ptr [esi + 0x3ad]
0040a11d  8b 0c b9                 mov ecx, dword ptr [ecx + edi*4]
0040a120  8b 11                    mov edx, dword ptr [ecx]
0040a122  83 ec 08                 sub esp, 8
0040a125  8b c4                    mov eax, esp
0040a127  89 28                    mov dword ptr [eax], ebp
0040a129  66 8b 6c 24 20           mov bp, word ptr [esp + 0x20]
0040a12e  56                       push esi
0040a12f  66 89 68 04              mov word ptr [eax + 4], bp
0040a133  ff 52 18                 call dword ptr [edx + 0x18]
0040a136  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040a13c  47                       inc edi
0040a13d  3b f8                    cmp edi, eax
0040a13f  72 d2                    jb 0x40a113
0040a141  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
0040a147  6a 00                    push 0
0040a149  8d 4c 19 0d              lea ecx, [ecx + ebx + 0xd]
0040a14d  e8 de 91 00 00           call 0x413330
0040a152  8d 54 24 14              lea edx, [esp + 0x14]
0040a156  52                       push edx
0040a157  8d 8e 38 03 00 00        lea ecx, [esi + 0x338]
0040a15d  e8 9e db ff ff           call 0x407d00
0040a162  5f                       pop edi
0040a163  5e                       pop esi
0040a164  5d                       pop ebp
0040a165  5b                       pop ebx
0040a166  c2 14 00                 ret 0x14
0040a169  81 c6 e9 07 00 00        add esi, 0x7e9
0040a16f  8b ce                    mov ecx, esi
0040a171  e8 ea a9 ff ff           call 0x404b60
0040a176  89 58 25                 mov dword ptr [eax + 0x25], ebx
0040a179  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040a17d  89 48 0d                 mov dword ptr [eax + 0xd], ecx
0040a180  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
0040a185  8a 4c 24 24              mov cl, byte ptr [esp + 0x24]
0040a189  66 89 50 11              mov word ptr [eax + 0x11], dx
0040a18d  88 48 0c                 mov byte ptr [eax + 0xc], cl
0040a190  8b ce                    mov ecx, esi
0040a192  c7 40 21 00 00 00 00     mov dword ptr [eax + 0x21], 0
0040a199  e8 02 aa ff ff           call 0x404ba0
0040a19e  5f                       pop edi
0040a19f  5e                       pop esi
0040a1a0  5d                       pop ebp
0040a1a1  5b                       pop ebx
0040a1a2  c2 14 00                 ret 0x14
