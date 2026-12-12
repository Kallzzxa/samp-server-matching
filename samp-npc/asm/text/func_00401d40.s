; FUN_00401d40 @ 0x00401d40, 145 bytes
00401d40  53                       push ebx
00401d41  8b 5c 24 0c              mov ebx, dword ptr [esp + 0xc]
00401d45  56                       push esi
00401d46  33 f6                    xor esi, esi
00401d48  85 db                    test ebx, ebx
00401d4a  57                       push edi
00401d4b  8b f9                    mov edi, ecx
00401d4d  76 2b                    jbe 0x401d7a
00401d4f  55                       push ebp
00401d50  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
00401d54  0f b6 04 2e              movzx eax, byte ptr [esi + ebp]
00401d58  8d 04 40                 lea eax, [eax + eax*2]
00401d5b  0f b7 4c 47 08           movzx ecx, word ptr [edi + eax*2 + 8]
00401d60  8b 54 47 04              mov edx, dword ptr [edi + eax*2 + 4]
00401d64  8d 04 47                 lea eax, [edi + eax*2]
00401d67  6a 00                    push 0
00401d69  51                       push ecx
00401d6a  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
00401d6e  52                       push edx
00401d6f  e8 7c f9 ff ff           call 0x4016f0
00401d74  46                       inc esi
00401d75  3b f3                    cmp esi, ebx
00401d77  72 db                    jb 0x401d54
00401d79  5d                       pop ebp
00401d7a  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00401d7e  8b 03                    mov eax, dword ptr [ebx]
00401d80  25 07 00 00 80           and eax, 0x80000007
00401d85  79 05                    jns 0x401d8c
00401d87  48                       dec eax
00401d88  83 c8 f8                 or eax, 0xfffffff8
00401d8b  40                       inc eax
00401d8c  74 3d                    je 0x401dcb
00401d8e  b1 08                    mov cl, 8
00401d90  2a c8                    sub cl, al
00401d92  33 c0                    xor eax, eax
00401d94  66 0f b6 f1              movzx si, cl
00401d98  8d 57 08                 lea edx, [edi + 8]
00401d9b  eb 03                    jmp 0x401da0
00401d9d  8d 49 00                 lea ecx, [ecx]
00401da0  66 39 32                 cmp word ptr [edx], si
00401da3  77 11                    ja 0x401db6
00401da5  40                       inc eax
00401da6  83 c2 06                 add edx, 6
00401da9  3d 00 01 00 00           cmp eax, 0x100
00401dae  72 f0                    jb 0x401da0
00401db0  5f                       pop edi
00401db1  5e                       pop esi
00401db2  5b                       pop ebx
00401db3  c2 0c 00                 ret 0xc
00401db6  0f b6 c9                 movzx ecx, cl
00401db9  6a 00                    push 0
00401dbb  8d 14 40                 lea edx, [eax + eax*2]
00401dbe  8b 44 57 04              mov eax, dword ptr [edi + edx*2 + 4]
00401dc2  51                       push ecx
00401dc3  50                       push eax
00401dc4  8b cb                    mov ecx, ebx
00401dc6  e8 25 f9 ff ff           call 0x4016f0
00401dcb  5f                       pop edi
00401dcc  5e                       pop esi
00401dcd  5b                       pop ebx
00401dce  c2 0c 00                 ret 0xc
