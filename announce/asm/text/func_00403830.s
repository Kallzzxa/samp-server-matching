; FUN_00403830 @ 0x00403830, 427 bytes
00403830  83 ec 44                 sub esp, 0x44
00403833  68 00 01 00 00           push 0x100
00403838  e8 1f f4 ff ff           call 0x402c5c
0040383d  85 c0                    test eax, eax
0040383f  59                       pop ecx
00403840  75 08                    jne 0x40384a
00403842  83 c8 ff                 or eax, 0xffffffff
00403845  e9 8d 01 00 00           jmp 0x4039d7
0040384a  a3 80 ab 40 00           mov dword ptr [0x40ab80], eax
0040384f  c7 05 68 ab 40 00 20 00 00 00 mov dword ptr [0x40ab68], 0x20
00403859  8d 88 00 01 00 00        lea ecx, [eax + 0x100]
0040385f  eb 1a                    jmp 0x40387b
00403861  83 08 ff                 or dword ptr [eax], 0xffffffff
00403864  c6 40 04 00              mov byte ptr [eax + 4], 0
00403868  c6 40 05 0a              mov byte ptr [eax + 5], 0xa
0040386c  8b 0d 80 ab 40 00        mov ecx, dword ptr [0x40ab80]
00403872  83 c0 08                 add eax, 8
00403875  81 c1 00 01 00 00        add ecx, 0x100
0040387b  3b c1                    cmp eax, ecx
0040387d  72 e2                    jb 0x403861
0040387f  53                       push ebx
00403880  56                       push esi
00403881  57                       push edi
00403882  8d 44 24 0c              lea eax, [esp + 0xc]
00403886  50                       push eax
00403887  ff 15 2c 70 40 00        call dword ptr [0x40702c]
0040388d  66 83 7c 24 3e 00        cmp word ptr [esp + 0x3e], 0
00403893  0f 84 c7 00 00 00        je 0x403960
00403899  8b 44 24 40              mov eax, dword ptr [esp + 0x40]
0040389d  85 c0                    test eax, eax
0040389f  0f 84 bb 00 00 00        je 0x403960
004038a5  8b 30                    mov esi, dword ptr [eax]
004038a7  55                       push ebp
004038a8  8d 68 04                 lea ebp, [eax + 4]
004038ab  b8 00 08 00 00           mov eax, 0x800
004038b0  3b f0                    cmp esi, eax
004038b2  8d 1c 2e                 lea ebx, [esi + ebp]
004038b5  7c 02                    jl 0x4038b9
004038b7  8b f0                    mov esi, eax
004038b9  39 35 68 ab 40 00        cmp dword ptr [0x40ab68], esi
004038bf  7d 52                    jge 0x403913
004038c1  bf 84 ab 40 00           mov edi, 0x40ab84
004038c6  68 00 01 00 00           push 0x100
004038cb  e8 8c f3 ff ff           call 0x402c5c
004038d0  85 c0                    test eax, eax
004038d2  59                       pop ecx
004038d3  74 38                    je 0x40390d
004038d5  83 05 68 ab 40 00 20     add dword ptr [0x40ab68], 0x20
004038dc  89 07                    mov dword ptr [edi], eax
004038de  8d 88 00 01 00 00        lea ecx, [eax + 0x100]
004038e4  eb 16                    jmp 0x4038fc
004038e6  83 08 ff                 or dword ptr [eax], 0xffffffff
004038e9  c6 40 04 00              mov byte ptr [eax + 4], 0
004038ed  c6 40 05 0a              mov byte ptr [eax + 5], 0xa
004038f1  8b 0f                    mov ecx, dword ptr [edi]
004038f3  83 c0 08                 add eax, 8
004038f6  81 c1 00 01 00 00        add ecx, 0x100
004038fc  3b c1                    cmp eax, ecx
004038fe  72 e6                    jb 0x4038e6
00403900  83 c7 04                 add edi, 4
00403903  39 35 68 ab 40 00        cmp dword ptr [0x40ab68], esi
00403909  7c bb                    jl 0x4038c6
0040390b  eb 06                    jmp 0x403913
0040390d  8b 35 68 ab 40 00        mov esi, dword ptr [0x40ab68]
00403913  33 ff                    xor edi, edi
00403915  85 f6                    test esi, esi
00403917  7e 46                    jle 0x40395f
00403919  8b 03                    mov eax, dword ptr [ebx]
0040391b  83 f8 ff                 cmp eax, -1
0040391e  74 36                    je 0x403956
00403920  8a 4d 00                 mov cl, byte ptr [ebp]
00403923  f6 c1 01                 test cl, 1
00403926  74 2e                    je 0x403956
00403928  f6 c1 08                 test cl, 8
0040392b  75 0b                    jne 0x403938
0040392d  50                       push eax
0040392e  ff 15 00 70 40 00        call dword ptr [0x407000]
00403934  85 c0                    test eax, eax
00403936  74 1e                    je 0x403956
00403938  8b c7                    mov eax, edi
0040393a  c1 f8 05                 sar eax, 5
0040393d  8b 04 85 80 ab 40 00     mov eax, dword ptr [eax*4 + 0x40ab80]
00403944  8b cf                    mov ecx, edi
00403946  83 e1 1f                 and ecx, 0x1f
00403949  8d 04 c8                 lea eax, [eax + ecx*8]
0040394c  8b 0b                    mov ecx, dword ptr [ebx]
0040394e  89 08                    mov dword ptr [eax], ecx
00403950  8a 4d 00                 mov cl, byte ptr [ebp]
00403953  88 48 04                 mov byte ptr [eax + 4], cl
00403956  47                       inc edi
00403957  45                       inc ebp
00403958  83 c3 04                 add ebx, 4
0040395b  3b fe                    cmp edi, esi
0040395d  7c ba                    jl 0x403919
0040395f  5d                       pop ebp
00403960  33 db                    xor ebx, ebx
00403962  a1 80 ab 40 00           mov eax, dword ptr [0x40ab80]
00403967  8d 34 d8                 lea esi, [eax + ebx*8]
0040396a  83 3e ff                 cmp dword ptr [esi], -1
0040396d  75 4d                    jne 0x4039bc
0040396f  85 db                    test ebx, ebx
00403971  c6 46 04 81              mov byte ptr [esi + 4], 0x81
00403975  75 05                    jne 0x40397c
00403977  6a f6                    push -0xa
00403979  58                       pop eax
0040397a  eb 0a                    jmp 0x403986
0040397c  8b c3                    mov eax, ebx
0040397e  48                       dec eax
0040397f  f7 d8                    neg eax
00403981  1b c0                    sbb eax, eax
00403983  83 c0 f5                 add eax, -0xb
00403986  50                       push eax
00403987  ff 15 58 70 40 00        call dword ptr [0x407058]
0040398d  8b f8                    mov edi, eax
0040398f  83 ff ff                 cmp edi, -1
00403992  74 17                    je 0x4039ab
00403994  57                       push edi
00403995  ff 15 00 70 40 00        call dword ptr [0x407000]
0040399b  85 c0                    test eax, eax
0040399d  74 0c                    je 0x4039ab
0040399f  25 ff 00 00 00           and eax, 0xff
004039a4  83 f8 02                 cmp eax, 2
004039a7  89 3e                    mov dword ptr [esi], edi
004039a9  75 06                    jne 0x4039b1
004039ab  80 4e 04 40              or byte ptr [esi + 4], 0x40
004039af  eb 0f                    jmp 0x4039c0
004039b1  83 f8 03                 cmp eax, 3
004039b4  75 0a                    jne 0x4039c0
004039b6  80 4e 04 08              or byte ptr [esi + 4], 8
004039ba  eb 04                    jmp 0x4039c0
004039bc  80 4e 04 80              or byte ptr [esi + 4], 0x80
004039c0  43                       inc ebx
004039c1  83 fb 03                 cmp ebx, 3
004039c4  7c 9c                    jl 0x403962
004039c6  ff 35 68 ab 40 00        push dword ptr [0x40ab68]
004039cc  ff 15 78 70 40 00        call dword ptr [0x407078]
004039d2  5f                       pop edi
004039d3  5e                       pop esi
004039d4  33 c0                    xor eax, eax
004039d6  5b                       pop ebx
004039d7  83 c4 44                 add esp, 0x44
004039da  c3                       ret
