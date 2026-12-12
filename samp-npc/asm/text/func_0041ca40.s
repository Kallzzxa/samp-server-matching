; FUN_0041ca40 @ 0x0041ca40, 227 bytes
0041ca40  53                       push ebx
0041ca41  55                       push ebp
0041ca42  56                       push esi
0041ca43  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
0041ca47  57                       push edi
0041ca48  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
0041ca4c  39 77 14                 cmp dword ptr [edi + 0x14], esi
0041ca4f  8b d9                    mov ebx, ecx
0041ca51  73 05                    jae 0x41ca58
0041ca53  e8 a9 75 01 00           call 0x434001
0041ca58  8b 6f 14                 mov ebp, dword ptr [edi + 0x14]
0041ca5b  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0041ca5f  2b ee                    sub ebp, esi
0041ca61  3b c5                    cmp eax, ebp
0041ca63  73 02                    jae 0x41ca67
0041ca65  8b e8                    mov ebp, eax
0041ca67  3b df                    cmp ebx, edi
0041ca69  75 1f                    jne 0x41ca8a
0041ca6b  6a ff                    push -1
0041ca6d  03 ee                    add ebp, esi
0041ca6f  55                       push ebp
0041ca70  8b cb                    mov ecx, ebx
0041ca72  e8 69 fc ff ff           call 0x41c6e0
0041ca77  56                       push esi
0041ca78  6a 00                    push 0
0041ca7a  8b cb                    mov ecx, ebx
0041ca7c  e8 5f fc ff ff           call 0x41c6e0
0041ca81  5f                       pop edi
0041ca82  5e                       pop esi
0041ca83  5d                       pop ebp
0041ca84  8b c3                    mov eax, ebx
0041ca86  5b                       pop ebx
0041ca87  c2 0c 00                 ret 0xc
0041ca8a  83 fd fe                 cmp ebp, -2
0041ca8d  76 07                    jbe 0x41ca96
0041ca8f  8b cb                    mov ecx, ebx
0041ca91  e8 ab 75 01 00           call 0x434041
0041ca96  8b 43 18                 mov eax, dword ptr [ebx + 0x18]
0041ca99  3b c5                    cmp eax, ebp
0041ca9b  73 21                    jae 0x41cabe
0041ca9d  8b 43 14                 mov eax, dword ptr [ebx + 0x14]
0041caa0  50                       push eax
0041caa1  55                       push ebp
0041caa2  8b cb                    mov ecx, ebx
0041caa4  e8 f7 fc ff ff           call 0x41c7a0
0041caa9  85 ed                    test ebp, ebp
0041caab  76 6d                    jbe 0x41cb1a
0041caad  8b 4f 18                 mov ecx, dword ptr [edi + 0x18]
0041cab0  b8 10 00 00 00           mov eax, 0x10
0041cab5  3b c8                    cmp ecx, eax
0041cab7  72 2f                    jb 0x41cae8
0041cab9  8b 57 04                 mov edx, dword ptr [edi + 4]
0041cabc  eb 2d                    jmp 0x41caeb
0041cabe  85 ed                    test ebp, ebp
0041cac0  75 e9                    jne 0x41caab
0041cac2  83 f8 10                 cmp eax, 0x10
0041cac5  89 6b 14                 mov dword ptr [ebx + 0x14], ebp
0041cac8  72 0f                    jb 0x41cad9
0041caca  8b 43 04                 mov eax, dword ptr [ebx + 4]
0041cacd  5f                       pop edi
0041cace  5e                       pop esi
0041cacf  c6 00 00                 mov byte ptr [eax], 0
0041cad2  5d                       pop ebp
0041cad3  8b c3                    mov eax, ebx
0041cad5  5b                       pop ebx
0041cad6  c2 0c 00                 ret 0xc
0041cad9  5f                       pop edi
0041cada  8d 43 04                 lea eax, [ebx + 4]
0041cadd  5e                       pop esi
0041cade  c6 00 00                 mov byte ptr [eax], 0
0041cae1  5d                       pop ebp
0041cae2  8b c3                    mov eax, ebx
0041cae4  5b                       pop ebx
0041cae5  c2 0c 00                 ret 0xc
0041cae8  8d 57 04                 lea edx, [edi + 4]
0041caeb  39 43 18                 cmp dword ptr [ebx + 0x18], eax
0041caee  8d 43 04                 lea eax, [ebx + 4]
0041caf1  72 04                    jb 0x41caf7
0041caf3  8b 38                    mov edi, dword ptr [eax]
0041caf5  eb 02                    jmp 0x41caf9
0041caf7  8b f8                    mov edi, eax
0041caf9  03 f2                    add esi, edx
0041cafb  8b cd                    mov ecx, ebp
0041cafd  8b d1                    mov edx, ecx
0041caff  c1 e9 02                 shr ecx, 2
0041cb02  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041cb04  8b ca                    mov ecx, edx
0041cb06  83 e1 03                 and ecx, 3
0041cb09  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041cb0b  83 7b 18 10              cmp dword ptr [ebx + 0x18], 0x10
0041cb0f  89 6b 14                 mov dword ptr [ebx + 0x14], ebp
0041cb12  72 02                    jb 0x41cb16
0041cb14  8b 00                    mov eax, dword ptr [eax]
0041cb16  c6 04 28 00              mov byte ptr [eax + ebp], 0
0041cb1a  5f                       pop edi
0041cb1b  5e                       pop esi
0041cb1c  5d                       pop ebp
0041cb1d  8b c3                    mov eax, ebx
0041cb1f  5b                       pop ebx
0041cb20  c2 0c 00                 ret 0xc
