; FUN_00405b60 @ 0x00405b60, 368 bytes
00405b60  6a ff                    push -1
00405b62  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00405b68  68 9b 44 43 00           push 0x43449b
00405b6d  50                       push eax
00405b6e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00405b75  81 ec 20 01 00 00        sub esp, 0x120
00405b7b  53                       push ebx
00405b7c  55                       push ebp
00405b7d  56                       push esi
00405b7e  8b f1                    mov esi, ecx
00405b80  8b 06                    mov eax, dword ptr [esi]
00405b82  57                       push edi
00405b83  ff 50 28                 call dword ptr [eax + 0x28]
00405b86  84 c0                    test al, al
00405b88  0f 84 27 01 00 00        je 0x405cb5
00405b8e  8b ac 24 40 01 00 00     mov ebp, dword ptr [esp + 0x140]
00405b95  33 db                    xor ebx, ebx
00405b97  3b eb                    cmp ebp, ebx
00405b99  0f 84 16 01 00 00        je 0x405cb5
00405b9f  8a 45 00                 mov al, byte ptr [ebp]
00405ba2  3c 30                    cmp al, 0x30
00405ba4  7c 04                    jl 0x405baa
00405ba6  3c 32                    cmp al, 0x32
00405ba8  7e 0d                    jle 0x405bb7
00405baa  55                       push ebp
00405bab  b9 c1 c1 44 00           mov ecx, 0x44c1c1
00405bb0  e8 5b f8 00 00           call 0x415410
00405bb5  8b e8                    mov ebp, eax
00405bb7  8b 8c 24 44 01 00 00     mov ecx, dword ptr [esp + 0x144]
00405bbe  8b 16                    mov edx, dword ptr [esi]
00405bc0  8d 44 24 14              lea eax, [esp + 0x14]
00405bc4  50                       push eax
00405bc5  51                       push ecx
00405bc6  55                       push ebp
00405bc7  8b ce                    mov ecx, esi
00405bc9  ff 92 bc 00 00 00        call dword ptr [edx + 0xbc]
00405bcf  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00405bd3  e8 88 b4 ff ff           call 0x401060
00405bd8  6a 01                    push 1
00405bda  6a 08                    push 8
00405bdc  8d 54 24 18              lea edx, [esp + 0x18]
00405be0  52                       push edx
00405be1  8d 4c 24 28              lea ecx, [esp + 0x28]
00405be5  89 9c 24 44 01 00 00     mov dword ptr [esp + 0x144], ebx
00405bec  c6 44 24 1c 37           mov byte ptr [esp + 0x1c], 0x37
00405bf1  e8 fa ba ff ff           call 0x4016f0
00405bf6  8b 84 24 4c 01 00 00     mov eax, dword ptr [esp + 0x14c]
00405bfd  3b c3                    cmp eax, ebx
00405bff  7e 14                    jle 0x405c15
00405c01  50                       push eax
00405c02  8b 84 24 4c 01 00 00     mov eax, dword ptr [esp + 0x14c]
00405c09  50                       push eax
00405c0a  8d 4c 24 24              lea ecx, [esp + 0x24]
00405c0e  e8 8d bb ff ff           call 0x4017a0
00405c13  eb 16                    jmp 0x405c2b
00405c15  6a 01                    push 1
00405c17  6a 08                    push 8
00405c19  8d 4c 24 18              lea ecx, [esp + 0x18]
00405c1d  51                       push ecx
00405c1e  8d 4c 24 28              lea ecx, [esp + 0x28]
00405c22  88 5c 24 1c              mov byte ptr [esp + 0x1c], bl
00405c26  e8 c5 ba ff ff           call 0x4016f0
00405c2b  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
00405c31  33 ff                    xor edi, edi
00405c33  3b c3                    cmp eax, ebx
00405c35  76 40                    jbe 0x405c77
00405c37  eb 07                    jmp 0x405c40
00405c39  8d a4 24 00 00 00 00     lea esp, [esp]
00405c40  8b 96 ad 03 00 00        mov edx, dword ptr [esi + 0x3ad]
00405c46  8b 0c ba                 mov ecx, dword ptr [edx + edi*4]
00405c49  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00405c4d  8b 01                    mov eax, dword ptr [ecx]
00405c4f  83 ec 08                 sub esp, 8
00405c52  8b d4                    mov edx, esp
00405c54  89 1a                    mov dword ptr [edx], ebx
00405c56  66 8b 5c 24 20           mov bx, word ptr [esp + 0x20]
00405c5b  66 89 5a 04              mov word ptr [edx + 4], bx
00405c5f  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00405c63  52                       push edx
00405c64  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
00405c68  52                       push edx
00405c69  ff 50 1c                 call dword ptr [eax + 0x1c]
00405c6c  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
00405c72  47                       inc edi
00405c73  3b f8                    cmp edi, eax
00405c75  72 c9                    jb 0x405c40
00405c77  8b 84 24 44 01 00 00     mov eax, dword ptr [esp + 0x144]
00405c7e  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00405c82  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
00405c86  50                       push eax
00405c87  8b 86 0a 0c 00 00        mov eax, dword ptr [esi + 0xc0a]
00405c8d  83 c1 07                 add ecx, 7
00405c90  55                       push ebp
00405c91  c1 f9 03                 sar ecx, 3
00405c94  51                       push ecx
00405c95  52                       push edx
00405c96  50                       push eax
00405c97  b9 c1 c1 44 00           mov ecx, 0x44c1c1
00405c9c  e8 df f8 00 00           call 0x415580
00405ca1  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00405ca5  c7 84 24 38 01 00 00 ff ff ff ff mov dword ptr [esp + 0x138], 0xffffffff
00405cb0  e8 bb b4 ff ff           call 0x401170
00405cb5  8b 8c 24 30 01 00 00     mov ecx, dword ptr [esp + 0x130]
00405cbc  5f                       pop edi
00405cbd  5e                       pop esi
00405cbe  5d                       pop ebp
00405cbf  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00405cc6  5b                       pop ebx
00405cc7  81 c4 2c 01 00 00        add esp, 0x12c
00405ccd  c2 10 00                 ret 0x10
