; FUN_0040f6a0 @ 0x0040f6a0, 1008 bytes
0040f6a0  83 ec 08                 sub esp, 8
0040f6a3  53                       push ebx
0040f6a4  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
0040f6a8  8b 43 01                 mov eax, dword ptr [ebx + 1]
0040f6ab  83 f8 20                 cmp eax, 0x20
0040f6ae  56                       push esi
0040f6af  89 4c 24 08              mov dword ptr [esp + 8], ecx
0040f6b3  0f 8d a0 00 00 00        jge 0x40f759
0040f6b9  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040f6bd  3b c2                    cmp eax, edx
0040f6bf  7e 1c                    jle 0x40f6dd
0040f6c1  8d 4c 43 05              lea ecx, [ebx + eax*2 + 5]
0040f6c5  2b c2                    sub eax, edx
0040f6c7  eb 07                    jmp 0x40f6d0
0040f6c9  8d a4 24 00 00 00 00     lea esp, [esp]
0040f6d0  66 8b 71 fe              mov si, word ptr [ecx - 2]
0040f6d4  66 89 31                 mov word ptr [ecx], si
0040f6d7  83 c1 fe                 add ecx, -2
0040f6da  48                       dec eax
0040f6db  75 f3                    jne 0x40f6d0
0040f6dd  80 3b 00                 cmp byte ptr [ebx], 0
0040f6e0  8b 43 01                 mov eax, dword ptr [ebx + 1]
0040f6e3  74 18                    je 0x40f6fd
0040f6e5  3b c2                    cmp eax, edx
0040f6e7  7e 32                    jle 0x40f71b
0040f6e9  8d 4c 83 45              lea ecx, [ebx + eax*4 + 0x45]
0040f6ed  2b c2                    sub eax, edx
0040f6ef  90                       nop
0040f6f0  8b 71 fc                 mov esi, dword ptr [ecx - 4]
0040f6f3  89 31                    mov dword ptr [ecx], esi
0040f6f5  83 c1 fc                 add ecx, -4
0040f6f8  48                       dec eax
0040f6f9  75 f5                    jne 0x40f6f0
0040f6fb  eb 1e                    jmp 0x40f71b
0040f6fd  40                       inc eax
0040f6fe  8d 72 01                 lea esi, [edx + 1]
0040f701  3b c6                    cmp eax, esi
0040f703  7e 16                    jle 0x40f71b
0040f705  8d 8c 83 cd 00 00 00     lea ecx, [ebx + eax*4 + 0xcd]
0040f70c  2b c6                    sub eax, esi
0040f70e  8b ff                    mov edi, edi
0040f710  8b 71 fc                 mov esi, dword ptr [ecx - 4]
0040f713  89 31                    mov dword ptr [ecx], esi
0040f715  83 c1 fc                 add ecx, -4
0040f718  48                       dec eax
0040f719  75 f5                    jne 0x40f710
0040f71b  66 8b 44 24 14           mov ax, word ptr [esp + 0x14]
0040f720  66 89 44 53 05           mov word ptr [ebx + edx*2 + 5], ax
0040f725  80 3b 00                 cmp byte ptr [ebx], 0
0040f728  74 17                    je 0x40f741
0040f72a  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040f72e  8b 01                    mov eax, dword ptr [ecx]
0040f730  89 44 93 45              mov dword ptr [ebx + edx*4 + 0x45], eax
0040f734  ff 43 01                 inc dword ptr [ebx + 1]
0040f737  5e                       pop esi
0040f738  33 c0                    xor eax, eax
0040f73a  5b                       pop ebx
0040f73b  83 c4 08                 add esp, 8
0040f73e  c2 18 00                 ret 0x18
0040f741  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
0040f745  89 8c 93 d1 00 00 00     mov dword ptr [ebx + edx*4 + 0xd1], ecx
0040f74c  ff 43 01                 inc dword ptr [ebx + 1]
0040f74f  5e                       pop esi
0040f750  33 c0                    xor eax, eax
0040f752  5b                       pop ebx
0040f753  83 c4 08                 add esp, 8
0040f756  c2 18 00                 ret 0x18
0040f759  e8 52 fc ff ff           call 0x40f3b0
0040f75e  8b d0                    mov edx, eax
0040f760  8a 03                    mov al, byte ptr [ebx]
0040f762  88 02                    mov byte ptr [edx], al
0040f764  80 3b 00                 cmp byte ptr [ebx], 0
0040f767  89 54 24 0c              mov dword ptr [esp + 0xc], edx
0040f76b  74 28                    je 0x40f795
0040f76d  8b 8b c5 00 00 00        mov ecx, dword ptr [ebx + 0xc5]
0040f773  89 8a c5 00 00 00        mov dword ptr [edx + 0xc5], ecx
0040f779  8b 83 c5 00 00 00        mov eax, dword ptr [ebx + 0xc5]
0040f77f  85 c0                    test eax, eax
0040f781  74 06                    je 0x40f789
0040f783  89 90 c9 00 00 00        mov dword ptr [eax + 0xc9], edx
0040f789  89 9a c9 00 00 00        mov dword ptr [edx + 0xc9], ebx
0040f78f  89 93 c5 00 00 00        mov dword ptr [ebx + 0xc5], edx
0040f795  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040f799  83 f9 10                 cmp ecx, 0x10
0040f79c  55                       push ebp
0040f79d  57                       push edi
0040f79e  0f 8c 98 01 00 00        jl 0x40f93c
0040f7a4  be 10 00 00 00           mov esi, 0x10
0040f7a9  33 ff                    xor edi, edi
0040f7ab  3b ce                    cmp ecx, esi
0040f7ad  7e 32                    jle 0x40f7e1
0040f7af  8d 43 25                 lea eax, [ebx + 0x25]
0040f7b2  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
0040f7b6  8d 41 f0                 lea eax, [ecx - 0x10]
0040f7b9  8d 6a 05                 lea ebp, [edx + 5]
0040f7bc  8b f8                    mov edi, eax
0040f7be  8d 70 10                 lea esi, [eax + 0x10]
0040f7c1  8b 4c 24 2c              mov ecx, dword ptr [esp + 0x2c]
0040f7c5  66 8b 09                 mov cx, word ptr [ecx]
0040f7c8  66 89 4d 00              mov word ptr [ebp], cx
0040f7cc  8b 4c 24 2c              mov ecx, dword ptr [esp + 0x2c]
0040f7d0  83 c1 02                 add ecx, 2
0040f7d3  83 c5 02                 add ebp, 2
0040f7d6  48                       dec eax
0040f7d7  89 4c 24 2c              mov dword ptr [esp + 0x2c], ecx
0040f7db  75 e4                    jne 0x40f7c1
0040f7dd  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
0040f7e1  66 8b 44 24 1c           mov ax, word ptr [esp + 0x1c]
0040f7e6  66 89 44 7a 05           mov word ptr [edx + edi*2 + 5], ax
0040f7eb  47                       inc edi
0040f7ec  83 fe 20                 cmp esi, 0x20
0040f7ef  7d 1f                    jge 0x40f810
0040f7f1  b8 20 00 00 00           mov eax, 0x20
0040f7f6  8d 7c 7a 05              lea edi, [edx + edi*2 + 5]
0040f7fa  8d 6c 73 05              lea ebp, [ebx + esi*2 + 5]
0040f7fe  2b c6                    sub eax, esi
0040f800  66 8b 75 00              mov si, word ptr [ebp]
0040f804  66 89 37                 mov word ptr [edi], si
0040f807  83 c5 02                 add ebp, 2
0040f80a  83 c7 02                 add edi, 2
0040f80d  48                       dec eax
0040f80e  75 f0                    jne 0x40f800
0040f810  33 ed                    xor ebp, ebp
0040f812  80 3b 00                 cmp byte ptr [ebx], 0
0040f815  b8 10 00 00 00           mov eax, 0x10
0040f81a  74 7a                    je 0x40f896
0040f81c  3b c8                    cmp ecx, eax
0040f81e  7e 2e                    jle 0x40f84e
0040f820  8d 83 85 00 00 00        lea eax, [ebx + 0x85]
0040f826  83 c1 f0                 add ecx, -0x10
0040f829  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040f82d  8d 72 45                 lea esi, [edx + 0x45]
0040f830  8b e9                    mov ebp, ecx
0040f832  8d 41 10                 lea eax, [ecx + 0x10]
0040f835  8b 7c 24 24              mov edi, dword ptr [esp + 0x24]
0040f839  8b 3f                    mov edi, dword ptr [edi]
0040f83b  89 3e                    mov dword ptr [esi], edi
0040f83d  8b 7c 24 24              mov edi, dword ptr [esp + 0x24]
0040f841  83 c7 04                 add edi, 4
0040f844  83 c6 04                 add esi, 4
0040f847  49                       dec ecx
0040f848  89 7c 24 24              mov dword ptr [esp + 0x24], edi
0040f84c  75 e7                    jne 0x40f835
0040f84e  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
0040f852  8b 09                    mov ecx, dword ptr [ecx]
0040f854  89 4c aa 45              mov dword ptr [edx + ebp*4 + 0x45], ecx
0040f858  45                       inc ebp
0040f859  83 f8 20                 cmp eax, 0x20
0040f85c  0f 8d c4 00 00 00        jge 0x40f926
0040f862  b9 20 00 00 00           mov ecx, 0x20
0040f867  2b c8                    sub ecx, eax
0040f869  8d 7c aa 45              lea edi, [edx + ebp*4 + 0x45]
0040f86d  8d 74 83 45              lea esi, [ebx + eax*4 + 0x45]
0040f871  03 e9                    add ebp, ecx
0040f873  8b 06                    mov eax, dword ptr [esi]
0040f875  89 07                    mov dword ptr [edi], eax
0040f877  83 c6 04                 add esi, 4
0040f87a  83 c7 04                 add edi, 4
0040f87d  49                       dec ecx
0040f87e  75 f3                    jne 0x40f873
0040f880  5f                       pop edi
0040f881  c7 43 01 10 00 00 00     mov dword ptr [ebx + 1], 0x10
0040f888  89 6a 01                 mov dword ptr [edx + 1], ebp
0040f88b  5d                       pop ebp
0040f88c  5e                       pop esi
0040f88d  8b c2                    mov eax, edx
0040f88f  5b                       pop ebx
0040f890  83 c4 08                 add esp, 8
0040f893  c2 18 00                 ret 0x18
0040f896  83 f9 10                 cmp ecx, 0x10
0040f899  7e 31                    jle 0x40f8cc
0040f89b  8d 83 11 01 00 00        lea eax, [ebx + 0x111]
0040f8a1  83 c1 f0                 add ecx, -0x10
0040f8a4  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040f8a8  8d b2 cd 00 00 00        lea esi, [edx + 0xcd]
0040f8ae  8b e9                    mov ebp, ecx
0040f8b0  8d 41 10                 lea eax, [ecx + 0x10]
0040f8b3  8b 7c 24 24              mov edi, dword ptr [esp + 0x24]
0040f8b7  8b 3f                    mov edi, dword ptr [edi]
0040f8b9  89 3e                    mov dword ptr [esi], edi
0040f8bb  8b 7c 24 24              mov edi, dword ptr [esp + 0x24]
0040f8bf  83 c7 04                 add edi, 4
0040f8c2  83 c6 04                 add esi, 4
0040f8c5  49                       dec ecx
0040f8c6  89 7c 24 24              mov dword ptr [esp + 0x24], edi
0040f8ca  75 e7                    jne 0x40f8b3
0040f8cc  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0040f8d0  89 8c aa cd 00 00 00     mov dword ptr [edx + ebp*4 + 0xcd], ecx
0040f8d7  8b 73 01                 mov esi, dword ptr [ebx + 1]
0040f8da  45                       inc ebp
0040f8db  8d 48 01                 lea ecx, [eax + 1]
0040f8de  46                       inc esi
0040f8df  3b ce                    cmp ecx, esi
0040f8e1  7d 22                    jge 0x40f905
0040f8e3  8d b4 aa cd 00 00 00     lea esi, [edx + ebp*4 + 0xcd]
0040f8ea  8d 84 83 d1 00 00 00     lea eax, [ebx + eax*4 + 0xd1]
0040f8f1  8b 38                    mov edi, dword ptr [eax]
0040f8f3  83 c0 04                 add eax, 4
0040f8f6  89 3e                    mov dword ptr [esi], edi
0040f8f8  8b 7b 01                 mov edi, dword ptr [ebx + 1]
0040f8fb  41                       inc ecx
0040f8fc  45                       inc ebp
0040f8fd  83 c6 04                 add esi, 4
0040f900  47                       inc edi
0040f901  3b cf                    cmp ecx, edi
0040f903  7c ec                    jl 0x40f8f1
0040f905  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
0040f909  8d 7a 05                 lea edi, [edx + 5]
0040f90c  c7 40 04 02 00 00 00     mov dword ptr [eax + 4], 2
0040f913  66 8b 0f                 mov cx, word ptr [edi]
0040f916  66 89 08                 mov word ptr [eax], cx
0040f919  8d 4d ff                 lea ecx, [ebp - 1]
0040f91c  85 c9                    test ecx, ecx
0040f91e  7e 06                    jle 0x40f926
0040f920  8d 72 07                 lea esi, [edx + 7]
0040f923  66 f3 a5                 rep movsw word ptr es:[edi], word ptr [esi]
0040f926  5f                       pop edi
0040f927  c7 43 01 10 00 00 00     mov dword ptr [ebx + 1], 0x10
0040f92e  89 6a 01                 mov dword ptr [edx + 1], ebp
0040f931  5d                       pop ebp
0040f932  5e                       pop esi
0040f933  8b c2                    mov eax, edx
0040f935  5b                       pop ebx
0040f936  83 c4 08                 add esp, 8
0040f939  c2 18 00                 ret 0x18
0040f93c  8d 42 05                 lea eax, [edx + 5]
0040f93f  8d 4b 23                 lea ecx, [ebx + 0x23]
0040f942  8b f0                    mov esi, eax
0040f944  bd 11 00 00 00           mov ebp, 0x11
0040f949  8d a4 24 00 00 00 00     lea esp, [esp]
0040f950  66 8b 39                 mov di, word ptr [ecx]
0040f953  66 89 3e                 mov word ptr [esi], di
0040f956  83 c1 02                 add ecx, 2
0040f959  83 c6 02                 add esi, 2
0040f95c  4d                       dec ebp
0040f95d  75 f1                    jne 0x40f950
0040f95f  80 3b 00                 cmp byte ptr [ebx], 0
0040f962  8b 7c 24 30              mov edi, dword ptr [esp + 0x30]
0040f966  bd 11 00 00 00           mov ebp, 0x11
0040f96b  74 1d                    je 0x40f98a
0040f96d  83 c2 45                 add edx, 0x45
0040f970  8d 83 81 00 00 00        lea eax, [ebx + 0x81]
0040f976  8b cd                    mov ecx, ebp
0040f978  8b 30                    mov esi, dword ptr [eax]
0040f97a  89 32                    mov dword ptr [edx], esi
0040f97c  83 c0 04                 add eax, 4
0040f97f  83 c2 04                 add edx, 4
0040f982  49                       dec ecx
0040f983  75 f3                    jne 0x40f978
0040f985  e9 bd 00 00 00           jmp 0x40fa47
0040f98a  8d b2 cd 00 00 00        lea esi, [edx + 0xcd]
0040f990  8d 8b 0d 01 00 00        lea ecx, [ebx + 0x10d]
0040f996  89 6c 24 2c              mov dword ptr [esp + 0x2c], ebp
0040f99a  8d 9b 00 00 00 00        lea ebx, [ebx]
0040f9a0  8b 39                    mov edi, dword ptr [ecx]
0040f9a2  89 3e                    mov dword ptr [esi], edi
0040f9a4  8b 7c 24 2c              mov edi, dword ptr [esp + 0x2c]
0040f9a8  83 c1 04                 add ecx, 4
0040f9ab  83 c6 04                 add esi, 4
0040f9ae  4f                       dec edi
0040f9af  89 7c 24 2c              mov dword ptr [esp + 0x2c], edi
0040f9b3  75 eb                    jne 0x40f9a0
0040f9b5  8b 7c 24 30              mov edi, dword ptr [esp + 0x30]
0040f9b9  c7 47 04 02 00 00 00     mov dword ptr [edi + 4], 2
0040f9c0  66 8b 08                 mov cx, word ptr [eax]
0040f9c3  66 89 0f                 mov word ptr [edi], cx
0040f9c6  8d 4a 07                 lea ecx, [edx + 7]
0040f9c9  66 8b 11                 mov dx, word ptr [ecx]
0040f9cc  66 89 10                 mov word ptr [eax], dx
0040f9cf  66 8b 51 02              mov dx, word ptr [ecx + 2]
0040f9d3  66 89 50 02              mov word ptr [eax + 2], dx
0040f9d7  66 8b 51 04              mov dx, word ptr [ecx + 4]
0040f9db  66 89 50 04              mov word ptr [eax + 4], dx
0040f9df  66 8b 51 06              mov dx, word ptr [ecx + 6]
0040f9e3  66 89 50 06              mov word ptr [eax + 6], dx
0040f9e7  66 8b 51 08              mov dx, word ptr [ecx + 8]
0040f9eb  66 89 50 08              mov word ptr [eax + 8], dx
0040f9ef  66 8b 51 0a              mov dx, word ptr [ecx + 0xa]
0040f9f3  66 89 50 0a              mov word ptr [eax + 0xa], dx
0040f9f7  66 8b 51 0c              mov dx, word ptr [ecx + 0xc]
0040f9fb  66 89 50 0c              mov word ptr [eax + 0xc], dx
0040f9ff  66 8b 51 0e              mov dx, word ptr [ecx + 0xe]
0040fa03  66 89 50 0e              mov word ptr [eax + 0xe], dx
0040fa07  66 8b 51 10              mov dx, word ptr [ecx + 0x10]
0040fa0b  66 89 50 10              mov word ptr [eax + 0x10], dx
0040fa0f  66 8b 51 12              mov dx, word ptr [ecx + 0x12]
0040fa13  66 89 50 12              mov word ptr [eax + 0x12], dx
0040fa17  66 8b 51 14              mov dx, word ptr [ecx + 0x14]
0040fa1b  66 89 50 14              mov word ptr [eax + 0x14], dx
0040fa1f  66 8b 51 16              mov dx, word ptr [ecx + 0x16]
0040fa23  66 89 50 16              mov word ptr [eax + 0x16], dx
0040fa27  66 8b 51 18              mov dx, word ptr [ecx + 0x18]
0040fa2b  66 89 50 18              mov word ptr [eax + 0x18], dx
0040fa2f  66 8b 51 1a              mov dx, word ptr [ecx + 0x1a]
0040fa33  66 89 50 1a              mov word ptr [eax + 0x1a], dx
0040fa37  66 8b 51 1c              mov dx, word ptr [ecx + 0x1c]
0040fa3b  66 8b 49 1e              mov cx, word ptr [ecx + 0x1e]
0040fa3f  66 89 50 1c              mov word ptr [eax + 0x1c], dx
0040fa43  66 89 48 1e              mov word ptr [eax + 0x1e], cx
0040fa47  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0040fa4b  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0040fa4f  8d 54 24 24              lea edx, [esp + 0x24]
0040fa53  52                       push edx
0040fa54  53                       push ebx
0040fa55  56                       push esi
0040fa56  c7 43 01 0f 00 00 00     mov dword ptr [ebx + 1], 0xf
0040fa5d  e8 6e e8 ff ff           call 0x40e2d0
0040fa62  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0040fa66  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
0040fa6a  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
0040fa6e  57                       push edi
0040fa6f  53                       push ebx
0040fa70  50                       push eax
0040fa71  51                       push ecx
0040fa72  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
0040fa76  52                       push edx
0040fa77  56                       push esi
0040fa78  e8 23 fc ff ff           call 0x40f6a0
0040fa7d  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040fa81  5f                       pop edi
0040fa82  89 6a 01                 mov dword ptr [edx + 1], ebp
0040fa85  5d                       pop ebp
0040fa86  5e                       pop esi
0040fa87  8b c2                    mov eax, edx
0040fa89  5b                       pop ebx
0040fa8a  83 c4 08                 add esp, 8
0040fa8d  c2 18 00                 ret 0x18
