; FUN_0041a680 @ 0x0041a680, 261 bytes
0041a680  83 ec 14                 sub esp, 0x14
0041a683  53                       push ebx
0041a684  55                       push ebp
0041a685  56                       push esi
0041a686  57                       push edi
0041a687  8b 7c 24 2c              mov edi, dword ptr [esp + 0x2c]
0041a68b  8d 47 02                 lea eax, [edi + 2]
0041a68e  a8 07                    test al, 7
0041a690  89 4c 24 14              mov dword ptr [esp + 0x14], ecx
0041a694  c7 44 24 1e 00 00 00 00  mov dword ptr [esp + 0x1e], 0
0041a69c  66 c7 44 24 18 71 d9     mov word ptr [esp + 0x18], 0xd971
0041a6a3  66 c7 44 24 1a 6d ce     mov word ptr [esp + 0x1a], 0xce6d
0041a6aa  66 c7 44 24 1c bf 58     mov word ptr [esp + 0x1c], 0x58bf
0041a6b1  c6 44 24 13 00           mov byte ptr [esp + 0x13], 0
0041a6b6  74 0d                    je 0x41a6c5
0041a6b8  8a d0                    mov dl, al
0041a6ba  80 e2 07                 and dl, 7
0041a6bd  b1 08                    mov cl, 8
0041a6bf  2a ca                    sub cl, dl
0041a6c1  88 4c 24 13              mov byte ptr [esp + 0x13], cl
0041a6c5  0f b6 5c 24 13           movzx ebx, byte ptr [esp + 0x13]
0041a6ca  8b 4c 24 34              mov ecx, dword ptr [esp + 0x34]
0041a6ce  03 c3                    add eax, ebx
0041a6d0  89 01                    mov dword ptr [ecx], eax
0041a6d2  e8 d9 32 ff ff           call 0x40d9b0
0041a6d7  8a 54 24 13              mov dl, byte ptr [esp + 0x13]
0041a6db  8b 74 24 28              mov esi, dword ptr [esp + 0x28]
0041a6df  8b 6c 24 30              mov ebp, dword ptr [esp + 0x30]
0041a6e3  c0 e0 04                 shl al, 4
0041a6e6  0a c2                    or al, dl
0041a6e8  3b f5                    cmp esi, ebp
0041a6ea  88 44 24 13              mov byte ptr [esp + 0x13], al
0041a6ee  75 15                    jne 0x41a705
0041a6f0  57                       push edi
0041a6f1  8d 54 2b 02              lea edx, [ebx + ebp + 2]
0041a6f5  56                       push esi
0041a6f6  52                       push edx
0041a6f7  e8 b4 a1 00 00           call 0x4248b0
0041a6fc  8a 44 24 1f              mov al, byte ptr [esp + 0x1f]
0041a700  83 c4 0c                 add esp, 0xc
0041a703  eb 14                    jmp 0x41a719
0041a705  8b cf                    mov ecx, edi
0041a707  8b d1                    mov edx, ecx
0041a709  c1 e9 02                 shr ecx, 2
0041a70c  8d 7c 2b 02              lea edi, [ebx + ebp + 2]
0041a710  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041a712  8b ca                    mov ecx, edx
0041a714  83 e1 03                 and ecx, 3
0041a717  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041a719  8d 7d 01                 lea edi, [ebp + 1]
0041a71c  33 f6                    xor esi, esi
0041a71e  85 db                    test ebx, ebx
0041a720  88 07                    mov byte ptr [edi], al
0041a722  76 0e                    jbe 0x41a732
0041a724  e8 87 32 ff ff           call 0x40d9b0
0041a729  88 44 2e 02              mov byte ptr [esi + ebp + 2], al
0041a72d  46                       inc esi
0041a72e  3b f3                    cmp esi, ebx
0041a730  72 f2                    jb 0x41a724
0041a732  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
0041a736  8d 4c 03 01              lea ecx, [ebx + eax + 1]
0041a73a  51                       push ecx
0041a73b  57                       push edi
0041a73c  8d 4c 24 20              lea ecx, [esp + 0x20]
0041a740  e8 db 71 fe ff           call 0x401920
0041a745  8a 44 24 1e              mov al, byte ptr [esp + 0x1e]
0041a749  8b 7c 24 34              mov edi, dword ptr [esp + 0x34]
0041a74d  8a d0                    mov dl, al
0041a74f  c0 e2 04                 shl dl, 4
0041a752  32 d0                    xor dl, al
0041a754  88 55 00                 mov byte ptr [ebp], dl
0041a757  8b 07                    mov eax, dword ptr [edi]
0041a759  33 f6                    xor esi, esi
0041a75b  85 c0                    test eax, eax
0041a75d  7e 1c                    jle 0x41a77b
0041a75f  90                       nop
0041a760  8d 44 2e 04              lea eax, [esi + ebp + 4]
0041a764  50                       push eax
0041a765  8d 0c 2e                 lea ecx, [esi + ebp]
0041a768  51                       push ecx
0041a769  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0041a76d  e8 fe fb ff ff           call 0x41a370
0041a772  8b 07                    mov eax, dword ptr [edi]
0041a774  83 c6 08                 add esi, 8
0041a777  3b f0                    cmp esi, eax
0041a779  7c e5                    jl 0x41a760
0041a77b  5f                       pop edi
0041a77c  5e                       pop esi
0041a77d  5d                       pop ebp
0041a77e  5b                       pop ebx
0041a77f  83 c4 14                 add esp, 0x14
0041a782  c2 10 00                 ret 0x10
