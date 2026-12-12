; FUN_0041a790 @ 0x0041a790, 254 bytes
0041a790  83 ec 0c                 sub esp, 0xc
0041a793  53                       push ebx
0041a794  55                       push ebp
0041a795  56                       push esi
0041a796  57                       push edi
0041a797  8b 7c 24 20              mov edi, dword ptr [esp + 0x20]
0041a79b  33 f6                    xor esi, esi
0041a79d  3b fe                    cmp edi, esi
0041a79f  8b d9                    mov ebx, ecx
0041a7a1  89 74 24 16              mov dword ptr [esp + 0x16], esi
0041a7a5  66 c7 44 24 10 71 d9     mov word ptr [esp + 0x10], 0xd971
0041a7ac  66 c7 44 24 12 6d ce     mov word ptr [esp + 0x12], 0xce6d
0041a7b3  66 c7 44 24 14 bf 58     mov word ptr [esp + 0x14], 0x58bf
0041a7ba  0f 84 c2 00 00 00        je 0x41a882
0041a7c0  8b 6c 24 24              mov ebp, dword ptr [esp + 0x24]
0041a7c4  83 fd 08                 cmp ebp, 8
0041a7c7  0f 8c b5 00 00 00        jl 0x41a882
0041a7cd  8b c5                    mov eax, ebp
0041a7cf  25 07 00 00 80           and eax, 0x80000007
0041a7d4  79 05                    jns 0x41a7db
0041a7d6  48                       dec eax
0041a7d7  83 c8 f8                 or eax, 0xfffffff8
0041a7da  40                       inc eax
0041a7db  0f 85 a1 00 00 00        jne 0x41a882
0041a7e1  3b ee                    cmp ebp, esi
0041a7e3  7e 17                    jle 0x41a7fc
0041a7e5  8d 4c 3e 04              lea ecx, [esi + edi + 4]
0041a7e9  51                       push ecx
0041a7ea  8d 14 3e                 lea edx, [esi + edi]
0041a7ed  52                       push edx
0041a7ee  8b cb                    mov ecx, ebx
0041a7f0  e8 fb fc ff ff           call 0x41a4f0
0041a7f5  83 c6 08                 add esi, 8
0041a7f8  3b f5                    cmp esi, ebp
0041a7fa  7c e9                    jl 0x41a7e5
0041a7fc  8b 5c 24 28              mov ebx, dword ptr [esp + 0x28]
0041a800  8a 03                    mov al, byte ptr [ebx]
0041a802  88 44 24 20              mov byte ptr [esp + 0x20], al
0041a806  8a 43 01                 mov al, byte ptr [ebx + 1]
0041a809  24 0f                    and al, 0xf
0041a80b  0f b6 f0                 movzx esi, al
0041a80e  2b ee                    sub ebp, esi
0041a810  8d 45 fe                 lea eax, [ebp - 2]
0041a813  8b 6c 24 2c              mov ebp, dword ptr [esp + 0x2c]
0041a817  8d 4c 30 01              lea ecx, [eax + esi + 1]
0041a81b  51                       push ecx
0041a81c  8d 57 01                 lea edx, [edi + 1]
0041a81f  52                       push edx
0041a820  8d 4c 24 18              lea ecx, [esp + 0x18]
0041a824  89 45 00                 mov dword ptr [ebp], eax
0041a827  e8 f4 70 fe ff           call 0x401920
0041a82c  8a 44 24 16              mov al, byte ptr [esp + 0x16]
0041a830  8a c8                    mov cl, al
0041a832  c0 e1 04                 shl cl, 4
0041a835  32 c8                    xor cl, al
0041a837  3a 4c 24 20              cmp cl, byte ptr [esp + 0x20]
0041a83b  75 45                    jne 0x41a882
0041a83d  3b fb                    cmp edi, ebx
0041a83f  75 1e                    jne 0x41a85f
0041a841  8b 55 00                 mov edx, dword ptr [ebp]
0041a844  52                       push edx
0041a845  8d 44 3e 02              lea eax, [esi + edi + 2]
0041a849  50                       push eax
0041a84a  53                       push ebx
0041a84b  e8 60 a0 00 00           call 0x4248b0
0041a850  83 c4 0c                 add esp, 0xc
0041a853  5f                       pop edi
0041a854  5e                       pop esi
0041a855  5d                       pop ebp
0041a856  b0 01                    mov al, 1
0041a858  5b                       pop ebx
0041a859  83 c4 0c                 add esp, 0xc
0041a85c  c2 10 00                 ret 0x10
0041a85f  8b 4d 00                 mov ecx, dword ptr [ebp]
0041a862  8b d1                    mov edx, ecx
0041a864  8d 74 3e 02              lea esi, [esi + edi + 2]
0041a868  c1 e9 02                 shr ecx, 2
0041a86b  8b fb                    mov edi, ebx
0041a86d  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041a86f  8b ca                    mov ecx, edx
0041a871  83 e1 03                 and ecx, 3
0041a874  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041a876  5f                       pop edi
0041a877  5e                       pop esi
0041a878  5d                       pop ebp
0041a879  b0 01                    mov al, 1
0041a87b  5b                       pop ebx
0041a87c  83 c4 0c                 add esp, 0xc
0041a87f  c2 10 00                 ret 0x10
0041a882  5f                       pop edi
0041a883  5e                       pop esi
0041a884  5d                       pop ebp
0041a885  32 c0                    xor al, al
0041a887  5b                       pop ebx
0041a888  83 c4 0c                 add esp, 0xc
0041a88b  c2 10 00                 ret 0x10
