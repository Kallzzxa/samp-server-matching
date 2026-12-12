; FUN_004099f0 @ 0x004099f0, 352 bytes
004099f0  83 ec 10                 sub esp, 0x10
004099f3  53                       push ebx
004099f4  55                       push ebp
004099f5  8b d9                    mov ebx, ecx
004099f7  e8 f4 86 ff ff           call 0x4020f0
004099fc  0f b7 4b 07              movzx ecx, word ptr [ebx + 7]
00409a00  33 ed                    xor ebp, ebp
00409a02  85 c9                    test ecx, ecx
00409a04  89 44 24 08              mov dword ptr [esp + 8], eax
00409a08  76 17                    jbe 0x409a21
00409a0a  8b 93 34 03 00 00        mov edx, dword ptr [ebx + 0x334]
00409a10  8b c2                    mov eax, edx
00409a12  80 38 00                 cmp byte ptr [eax], 0
00409a15  74 14                    je 0x409a2b
00409a17  45                       inc ebp
00409a18  05 69 0c 00 00           add eax, 0xc69
00409a1d  3b e9                    cmp ebp, ecx
00409a1f  72 f1                    jb 0x409a12
00409a21  5d                       pop ebp
00409a22  33 c0                    xor eax, eax
00409a24  5b                       pop ebx
00409a25  83 c4 10                 add esp, 0x10
00409a28  c2 0c 00                 ret 0xc
00409a2b  56                       push esi
00409a2c  8b f5                    mov esi, ebp
00409a2e  69 f6 69 0c 00 00        imul esi, esi, 0xc69
00409a34  03 f2                    add esi, edx
00409a36  57                       push edi
00409a37  8d 8e 62 08 00 00        lea ecx, [esi + 0x862]
00409a3d  e8 2e 99 00 00           call 0x413370
00409a42  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
00409a46  89 46 01                 mov dword ptr [esi + 1], eax
00409a49  66 8b 4c 24 28           mov cx, word ptr [esp + 0x28]
00409a4e  66 89 4e 05              mov word ptr [esi + 5], cx
00409a52  c6 06 01                 mov byte ptr [esi], 1
00409a55  8b 93 ae 0d 00 00        mov edx, dword ptr [ebx + 0xdae]
00409a5b  8d 7e 0d                 lea edi, [esi + 0xd]
00409a5e  52                       push edx
00409a5f  8b cf                    mov ecx, edi
00409a61  e8 7a 41 00 00           call 0x40dbe0
00409a66  8b 83 b2 0d 00 00        mov eax, dword ptr [ebx + 0xdb2]
00409a6c  50                       push eax
00409a6d  8b cf                    mov ecx, edi
00409a6f  e8 7c 41 00 00           call 0x40dbf0
00409a74  6a 00                    push 0
00409a76  8b cf                    mov ecx, edi
00409a78  e8 d3 3f 00 00           call 0x40da50
00409a7d  8d 86 12 07 00 00        lea eax, [esi + 0x712]
00409a83  b9 05 00 00 00           mov ecx, 5
00409a88  ba ff ff 00 00           mov edx, 0xffff
00409a8d  8d 49 00                 lea ecx, [ecx]
00409a90  66 89 50 fe              mov word ptr [eax - 2], dx
00409a94  c7 00 00 00 00 00        mov dword ptr [eax], 0
00409a9a  83 c0 06                 add eax, 6
00409a9d  49                       dec ecx
00409a9e  75 f0                    jne 0x409a90
00409aa0  8b 4c 24 2c              mov ecx, dword ptr [esp + 0x2c]
00409aa4  33 c0                    xor eax, eax
00409aa6  89 8e 62 0c 00 00        mov dword ptr [esi + 0xc62], ecx
00409aac  8d 8e 3c 07 00 00        lea ecx, [esi + 0x73c]
00409ab2  89 86 2e 07 00 00        mov dword ptr [esi + 0x72e], eax
00409ab8  66 89 96 32 07 00 00     mov word ptr [esi + 0x732], dx
00409abf  89 86 34 07 00 00        mov dword ptr [esi + 0x734], eax
00409ac5  88 86 0f 07 00 00        mov byte ptr [esi + 0x70f], al
00409acb  e8 c0 76 ff ff           call 0x401190
00409ad0  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00409ad4  89 86 4d 08 00 00        mov dword ptr [esi + 0x84d], eax
00409ada  8b 15 44 e2 43 00        mov edx, dword ptr [0x43e244]
00409ae0  89 56 07                 mov dword ptr [esi + 7], edx
00409ae3  66 8b 0d 48 e2 43 00     mov cx, word ptr [0x43e248]
00409aea  66 89 4e 0b              mov word ptr [esi + 0xb], cx
00409aee  6a 01                    push 1
00409af0  8b cf                    mov ecx, edi
00409af2  c6 86 61 08 00 00 00     mov byte ptr [esi + 0x861], 0
00409af9  89 86 38 07 00 00        mov dword ptr [esi + 0x738], eax
00409aff  c6 86 66 0c 00 00 00     mov byte ptr [esi + 0xc66], 0
00409b06  c6 86 67 0c 00 00 00     mov byte ptr [esi + 0xc67], 0
00409b0d  c6 86 68 0c 00 00 00     mov byte ptr [esi + 0xc68], 0
00409b14  e8 17 98 00 00           call 0x413330
00409b19  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00409b1d  66 8b 44 24 28           mov ax, word ptr [esp + 0x28]
00409b22  8d 4c 24 14              lea ecx, [esp + 0x14]
00409b26  89 54 24 14              mov dword ptr [esp + 0x14], edx
00409b2a  51                       push ecx
00409b2b  8d 54 24 28              lea edx, [esp + 0x28]
00409b2f  52                       push edx
00409b30  8d 8b 38 03 00 00        lea ecx, [ebx + 0x338]
00409b36  66 89 44 24 20           mov word ptr [esp + 0x20], ax
00409b3b  89 6c 24 22              mov dword ptr [esp + 0x22], ebp
00409b3f  e8 2c e1 ff ff           call 0x407c70
00409b44  5f                       pop edi
00409b45  8b c6                    mov eax, esi
00409b47  5e                       pop esi
00409b48  5d                       pop ebp
00409b49  5b                       pop ebx
00409b4a  83 c4 10                 add esp, 0x10
00409b4d  c2 0c 00                 ret 0xc
