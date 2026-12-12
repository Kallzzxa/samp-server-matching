; FUN_00431b2b @ 0x00431b2b, 248 bytes
00431b2b  55                       push ebp
00431b2c  8b ec                    mov ebp, esp
00431b2e  83 e4 f0                 and esp, 0xfffffff0
00431b31  81 ec 84 00 00 00        sub esp, 0x84
00431b37  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00431b3c  89 84 24 80 00 00 00     mov dword ptr [esp + 0x80], eax
00431b43  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
00431b46  0f b7 08                 movzx ecx, word ptr [eax]
00431b49  53                       push ebx
00431b4a  56                       push esi
00431b4b  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00431b4e  8b 06                    mov eax, dword ptr [esi]
00431b50  48                       dec eax
00431b51  57                       push edi
00431b52  89 4c 24 0c              mov dword ptr [esp + 0xc], ecx
00431b56  74 2b                    je 0x431b83
00431b58  48                       dec eax
00431b59  74 24                    je 0x431b7f
00431b5b  48                       dec eax
00431b5c  74 1d                    je 0x431b7b
00431b5e  48                       dec eax
00431b5f  74 16                    je 0x431b77
00431b61  48                       dec eax
00431b62  74 1f                    je 0x431b83
00431b64  48                       dec eax
00431b65  48                       dec eax
00431b66  74 07                    je 0x431b6f
00431b68  48                       dec eax
00431b69  75 74                    jne 0x431bdf
00431b6b  6a 10                    push 0x10
00431b6d  eb 16                    jmp 0x431b85
00431b6f  c7 06 01 00 00 00        mov dword ptr [esi], 1
00431b75  eb 68                    jmp 0x431bdf
00431b77  6a 12                    push 0x12
00431b79  eb 0a                    jmp 0x431b85
00431b7b  6a 11                    push 0x11
00431b7d  eb 06                    jmp 0x431b85
00431b7f  6a 04                    push 4
00431b81  eb 02                    jmp 0x431b85
00431b83  6a 08                    push 8
00431b85  5b                       pop ebx
00431b86  51                       push ecx
00431b87  8d 7e 18                 lea edi, [esi + 0x18]
00431b8a  57                       push edi
00431b8b  53                       push ebx
00431b8c  e8 34 d1 ff ff           call 0x42ecc5
00431b91  83 c4 0c                 add esp, 0xc
00431b94  85 c0                    test eax, eax
00431b96  75 47                    jne 0x431bdf
00431b98  8b 45 08                 mov eax, dword ptr [ebp + 8]
00431b9b  83 f8 10                 cmp eax, 0x10
00431b9e  74 11                    je 0x431bb1
00431ba0  83 f8 16                 cmp eax, 0x16
00431ba3  74 0c                    je 0x431bb1
00431ba5  83 f8 1d                 cmp eax, 0x1d
00431ba8  74 07                    je 0x431bb1
00431baa  83 64 24 50 fe           and dword ptr [esp + 0x50], 0xfffffffe
00431baf  eb 15                    jmp 0x431bc6
00431bb1  8b 4c 24 50              mov ecx, dword ptr [esp + 0x50]
00431bb5  dd 46 10                 fld qword ptr [esi + 0x10]
00431bb8  83 e1 e3                 and ecx, 0xffffffe3
00431bbb  dd 5c 24 40              fstp qword ptr [esp + 0x40]
00431bbf  83 c9 03                 or ecx, 3
00431bc2  89 4c 24 50              mov dword ptr [esp + 0x50], ecx
00431bc6  57                       push edi
00431bc7  8d 4e 08                 lea ecx, [esi + 8]
00431bca  51                       push ecx
00431bcb  50                       push eax
00431bcc  53                       push ebx
00431bcd  8d 44 24 1c              lea eax, [esp + 0x1c]
00431bd1  50                       push eax
00431bd2  8d 44 24 24              lea eax, [esp + 0x24]
00431bd6  50                       push eax
00431bd7  e8 44 ce ff ff           call 0x42ea20
00431bdc  83 c4 18                 add esp, 0x18
00431bdf  68 ff ff 00 00           push 0xffff
00431be4  ff 74 24 10              push dword ptr [esp + 0x10]
00431be8  e8 11 d5 ff ff           call 0x42f0fe
00431bed  83 3e 08                 cmp dword ptr [esi], 8
00431bf0  59                       pop ecx
00431bf1  59                       pop ecx
00431bf2  74 14                    je 0x431c08
00431bf4  83 3d d0 2f 44 00 00     cmp dword ptr [0x442fd0], 0
00431bfb  75 0b                    jne 0x431c08
00431bfd  56                       push esi
00431bfe  e8 61 01 00 00           call 0x431d64
00431c03  85 c0                    test eax, eax
00431c05  59                       pop ecx
00431c06  75 08                    jne 0x431c10
00431c08  ff 36                    push dword ptr [esi]
00431c0a  e8 da d2 ff ff           call 0x42eee9
00431c0f  59                       pop ecx
00431c10  8b 8c 24 8c 00 00 00     mov ecx, dword ptr [esp + 0x8c]
00431c17  e8 7d 8a ff ff           call 0x42a699
00431c1c  5f                       pop edi
00431c1d  5e                       pop esi
00431c1e  5b                       pop ebx
00431c1f  8b e5                    mov esp, ebp
00431c21  5d                       pop ebp
00431c22  c3                       ret
