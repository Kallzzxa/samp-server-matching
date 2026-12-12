; __read_lk @ 0x0042a8d1, 475 bytes
0042a8d1  55                       push ebp
0042a8d2  8b ec                    mov ebp, esp
0042a8d4  83 ec 0c                 sub esp, 0xc
0042a8d7  83 65 f8 00              and dword ptr [ebp - 8], 0
0042a8db  83 7d 10 00              cmp dword ptr [ebp + 0x10], 0
0042a8df  53                       push ebx
0042a8e0  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0042a8e3  56                       push esi
0042a8e4  57                       push edi
0042a8e5  8b d3                    mov edx, ebx
0042a8e7  0f 84 b8 01 00 00        je 0x42aaa5
0042a8ed  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042a8f0  8b c8                    mov ecx, eax
0042a8f2  83 e0 1f                 and eax, 0x1f
0042a8f5  c1 f9 05                 sar ecx, 5
0042a8f8  8d 34 c0                 lea esi, [eax + eax*8]
0042a8fb  8d 3c 8d 20 74 47 00     lea edi, [ecx*4 + 0x477420]
0042a902  8b 07                    mov eax, dword ptr [edi]
0042a904  c1 e6 02                 shl esi, 2
0042a907  03 c6                    add eax, esi
0042a909  8a 48 04                 mov cl, byte ptr [eax + 4]
0042a90c  f6 c1 02                 test cl, 2
0042a90f  0f 85 90 01 00 00        jne 0x42aaa5
0042a915  f6 c1 48                 test cl, 0x48
0042a918  74 22                    je 0x42a93c
0042a91a  80 78 05 0a              cmp byte ptr [eax + 5], 0xa
0042a91e  74 1c                    je 0x42a93c
0042a920  8b 07                    mov eax, dword ptr [edi]
0042a922  8a 44 30 05              mov al, byte ptr [eax + esi + 5]
0042a926  ff 4d 10                 dec dword ptr [ebp + 0x10]
0042a929  88 03                    mov byte ptr [ebx], al
0042a92b  8b 07                    mov eax, dword ptr [edi]
0042a92d  8d 53 01                 lea edx, [ebx + 1]
0042a930  c7 45 f8 01 00 00 00     mov dword ptr [ebp - 8], 1
0042a937  c6 44 30 05 0a           mov byte ptr [eax + esi + 5], 0xa
0042a93c  6a 00                    push 0
0042a93e  8d 45 f4                 lea eax, [ebp - 0xc]
0042a941  50                       push eax
0042a942  ff 75 10                 push dword ptr [ebp + 0x10]
0042a945  8b 07                    mov eax, dword ptr [edi]
0042a947  52                       push edx
0042a948  ff 34 30                 push dword ptr [eax + esi]
0042a94b  ff 15 28 51 43 00        call dword ptr [0x435128]
0042a951  85 c0                    test eax, eax
0042a953  75 39                    jne 0x42a98e
0042a955  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042a95b  6a 05                    push 5
0042a95d  5e                       pop esi
0042a95e  3b c6                    cmp eax, esi
0042a960  75 14                    jne 0x42a976
0042a962  e8 75 fb ff ff           call 0x42a4dc
0042a967  c7 00 09 00 00 00        mov dword ptr [eax], 9
0042a96d  e8 73 fb ff ff           call 0x42a4e5
0042a972  89 30                    mov dword ptr [eax], esi
0042a974  eb 10                    jmp 0x42a986
0042a976  83 f8 6d                 cmp eax, 0x6d
0042a979  0f 84 26 01 00 00        je 0x42aaa5
0042a97f  50                       push eax
0042a980  e8 69 fb ff ff           call 0x42a4ee
0042a985  59                       pop ecx
0042a986  83 c8 ff                 or eax, 0xffffffff
0042a989  e9 19 01 00 00           jmp 0x42aaa7
0042a98e  8b 45 f4                 mov eax, dword ptr [ebp - 0xc]
0042a991  8b 0f                    mov ecx, dword ptr [edi]
0042a993  01 45 f8                 add dword ptr [ebp - 8], eax
0042a996  f6 44 31 04 80           test byte ptr [ecx + esi + 4], 0x80
0042a99b  0f 84 ff 00 00 00        je 0x42aaa0
0042a9a1  85 c0                    test eax, eax
0042a9a3  74 10                    je 0x42a9b5
0042a9a5  80 3b 0a                 cmp byte ptr [ebx], 0xa
0042a9a8  75 0b                    jne 0x42a9b5
0042a9aa  8b c1                    mov eax, ecx
0042a9ac  8d 44 30 04              lea eax, [eax + esi + 4]
0042a9b0  80 08 04                 or byte ptr [eax], 4
0042a9b3  eb 09                    jmp 0x42a9be
0042a9b5  8b 07                    mov eax, dword ptr [edi]
0042a9b7  8d 44 30 04              lea eax, [eax + esi + 4]
0042a9bb  80 20 fb                 and byte ptr [eax], 0xfb
0042a9be  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042a9c1  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
0042a9c4  03 c8                    add ecx, eax
0042a9c6  3b c1                    cmp eax, ecx
0042a9c8  89 45 10                 mov dword ptr [ebp + 0x10], eax
0042a9cb  89 4d f8                 mov dword ptr [ebp - 8], ecx
0042a9ce  0f 83 c6 00 00 00        jae 0x42aa9a
0042a9d4  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042a9d7  8a 00                    mov al, byte ptr [eax]
0042a9d9  3c 1a                    cmp al, 0x1a
0042a9db  0f 84 a9 00 00 00        je 0x42aa8a
0042a9e1  3c 0d                    cmp al, 0xd
0042a9e3  74 0b                    je 0x42a9f0
0042a9e5  88 03                    mov byte ptr [ebx], al
0042a9e7  43                       inc ebx
0042a9e8  ff 45 10                 inc dword ptr [ebp + 0x10]
0042a9eb  e9 8c 00 00 00           jmp 0x42aa7c
0042a9f0  49                       dec ecx
0042a9f1  39 4d 10                 cmp dword ptr [ebp + 0x10], ecx
0042a9f4  73 14                    jae 0x42aa0a
0042a9f6  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042a9f9  40                       inc eax
0042a9fa  80 38 0a                 cmp byte ptr [eax], 0xa
0042a9fd  75 06                    jne 0x42aa05
0042a9ff  83 45 10 02              add dword ptr [ebp + 0x10], 2
0042aa03  eb 59                    jmp 0x42aa5e
0042aa05  89 45 10                 mov dword ptr [ebp + 0x10], eax
0042aa08  eb 6e                    jmp 0x42aa78
0042aa0a  ff 45 10                 inc dword ptr [ebp + 0x10]
0042aa0d  6a 00                    push 0
0042aa0f  8d 45 f4                 lea eax, [ebp - 0xc]
0042aa12  50                       push eax
0042aa13  6a 01                    push 1
0042aa15  8d 45 ff                 lea eax, [ebp - 1]
0042aa18  50                       push eax
0042aa19  8b 07                    mov eax, dword ptr [edi]
0042aa1b  ff 34 30                 push dword ptr [eax + esi]
0042aa1e  ff 15 28 51 43 00        call dword ptr [0x435128]
0042aa24  85 c0                    test eax, eax
0042aa26  75 0a                    jne 0x42aa32
0042aa28  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042aa2e  85 c0                    test eax, eax
0042aa30  75 46                    jne 0x42aa78
0042aa32  83 7d f4 00              cmp dword ptr [ebp - 0xc], 0
0042aa36  74 40                    je 0x42aa78
0042aa38  8b 07                    mov eax, dword ptr [edi]
0042aa3a  f6 44 30 04 48           test byte ptr [eax + esi + 4], 0x48
0042aa3f  74 12                    je 0x42aa53
0042aa41  8a 45 ff                 mov al, byte ptr [ebp - 1]
0042aa44  3c 0a                    cmp al, 0xa
0042aa46  74 16                    je 0x42aa5e
0042aa48  c6 03 0d                 mov byte ptr [ebx], 0xd
0042aa4b  8b 0f                    mov ecx, dword ptr [edi]
0042aa4d  88 44 31 05              mov byte ptr [ecx + esi + 5], al
0042aa51  eb 28                    jmp 0x42aa7b
0042aa53  3b 5d 0c                 cmp ebx, dword ptr [ebp + 0xc]
0042aa56  75 0b                    jne 0x42aa63
0042aa58  80 7d ff 0a              cmp byte ptr [ebp - 1], 0xa
0042aa5c  75 05                    jne 0x42aa63
0042aa5e  c6 03 0a                 mov byte ptr [ebx], 0xa
0042aa61  eb 18                    jmp 0x42aa7b
0042aa63  6a 01                    push 1
0042aa65  6a ff                    push -1
0042aa67  ff 75 08                 push dword ptr [ebp + 8]
0042aa6a  e8 e0 05 00 00           call 0x42b04f
0042aa6f  83 c4 0c                 add esp, 0xc
0042aa72  80 7d ff 0a              cmp byte ptr [ebp - 1], 0xa
0042aa76  74 04                    je 0x42aa7c
0042aa78  c6 03 0d                 mov byte ptr [ebx], 0xd
0042aa7b  43                       inc ebx
0042aa7c  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
0042aa7f  39 4d 10                 cmp dword ptr [ebp + 0x10], ecx
0042aa82  0f 82 4c ff ff ff        jb 0x42a9d4
0042aa88  eb 10                    jmp 0x42aa9a
0042aa8a  8b 07                    mov eax, dword ptr [edi]
0042aa8c  f6 44 30 04 40           test byte ptr [eax + esi + 4], 0x40
0042aa91  75 07                    jne 0x42aa9a
0042aa93  8d 74 30 04              lea esi, [eax + esi + 4]
0042aa97  80 0e 02                 or byte ptr [esi], 2
0042aa9a  2b 5d 0c                 sub ebx, dword ptr [ebp + 0xc]
0042aa9d  89 5d f8                 mov dword ptr [ebp - 8], ebx
0042aaa0  8b 45 f8                 mov eax, dword ptr [ebp - 8]
0042aaa3  eb 02                    jmp 0x42aaa7
0042aaa5  33 c0                    xor eax, eax
0042aaa7  5f                       pop edi
0042aaa8  5e                       pop esi
0042aaa9  5b                       pop ebx
0042aaaa  c9                       leave
0042aaab  c3                       ret
