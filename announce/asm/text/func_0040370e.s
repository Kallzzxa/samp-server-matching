; FUN_0040370e @ 0x0040370e, 290 bytes
0040370e  51                       push ecx
0040370f  51                       push ecx
00403710  a1 50 98 40 00           mov eax, dword ptr [0x409850]
00403715  53                       push ebx
00403716  55                       push ebp
00403717  56                       push esi
00403718  57                       push edi
00403719  8b 3d 74 70 40 00        mov edi, dword ptr [0x407074]
0040371f  33 db                    xor ebx, ebx
00403721  33 f6                    xor esi, esi
00403723  3b c3                    cmp eax, ebx
00403725  6a 02                    push 2
00403727  5d                       pop ebp
00403728  75 2d                    jne 0x403757
0040372a  ff d7                    call edi
0040372c  8b f0                    mov esi, eax
0040372e  3b f3                    cmp esi, ebx
00403730  74 0c                    je 0x40373e
00403732  c7 05 50 98 40 00 01 00 00 00 mov dword ptr [0x409850], 1
0040373c  eb 1e                    jmp 0x40375c
0040373e  ff 15 40 70 40 00        call dword ptr [0x407040]
00403744  83 f8 78                 cmp eax, 0x78
00403747  75 09                    jne 0x403752
00403749  8b c5                    mov eax, ebp
0040374b  a3 50 98 40 00           mov dword ptr [0x409850], eax
00403750  eb 05                    jmp 0x403757
00403752  a1 50 98 40 00           mov eax, dword ptr [0x409850]
00403757  83 f8 01                 cmp eax, 1
0040375a  75 7d                    jne 0x4037d9
0040375c  3b f3                    cmp esi, ebx
0040375e  75 08                    jne 0x403768
00403760  ff d7                    call edi
00403762  8b f0                    mov esi, eax
00403764  3b f3                    cmp esi, ebx
00403766  74 79                    je 0x4037e1
00403768  66 39 1e                 cmp word ptr [esi], bx
0040376b  8b c6                    mov eax, esi
0040376d  74 0e                    je 0x40377d
0040376f  03 c5                    add eax, ebp
00403771  66 39 18                 cmp word ptr [eax], bx
00403774  75 f9                    jne 0x40376f
00403776  03 c5                    add eax, ebp
00403778  66 39 18                 cmp word ptr [eax], bx
0040377b  75 f2                    jne 0x40376f
0040377d  8b 3d 70 70 40 00        mov edi, dword ptr [0x407070]
00403783  53                       push ebx
00403784  53                       push ebx
00403785  53                       push ebx
00403786  2b c6                    sub eax, esi
00403788  53                       push ebx
00403789  d1 f8                    sar eax, 1
0040378b  40                       inc eax
0040378c  50                       push eax
0040378d  56                       push esi
0040378e  53                       push ebx
0040378f  53                       push ebx
00403790  89 44 24 34              mov dword ptr [esp + 0x34], eax
00403794  ff d7                    call edi
00403796  8b e8                    mov ebp, eax
00403798  3b eb                    cmp ebp, ebx
0040379a  74 32                    je 0x4037ce
0040379c  55                       push ebp
0040379d  e8 ba f4 ff ff           call 0x402c5c
004037a2  3b c3                    cmp eax, ebx
004037a4  59                       pop ecx
004037a5  89 44 24 10              mov dword ptr [esp + 0x10], eax
004037a9  74 23                    je 0x4037ce
004037ab  53                       push ebx
004037ac  53                       push ebx
004037ad  55                       push ebp
004037ae  50                       push eax
004037af  ff 74 24 24              push dword ptr [esp + 0x24]
004037b3  56                       push esi
004037b4  53                       push ebx
004037b5  53                       push ebx
004037b6  ff d7                    call edi
004037b8  85 c0                    test eax, eax
004037ba  75 0e                    jne 0x4037ca
004037bc  ff 74 24 10              push dword ptr [esp + 0x10]
004037c0  e8 4f ea ff ff           call 0x402214
004037c5  59                       pop ecx
004037c6  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
004037ca  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
004037ce  56                       push esi
004037cf  ff 15 6c 70 40 00        call dword ptr [0x40706c]
004037d5  8b c3                    mov eax, ebx
004037d7  eb 50                    jmp 0x403829
004037d9  3b c5                    cmp eax, ebp
004037db  74 08                    je 0x4037e5
004037dd  3b c3                    cmp eax, ebx
004037df  74 04                    je 0x4037e5
004037e1  33 c0                    xor eax, eax
004037e3  eb 44                    jmp 0x403829
004037e5  ff 15 68 70 40 00        call dword ptr [0x407068]
004037eb  8b f0                    mov esi, eax
004037ed  3b f3                    cmp esi, ebx
004037ef  74 f0                    je 0x4037e1
004037f1  38 1e                    cmp byte ptr [esi], bl
004037f3  74 0a                    je 0x4037ff
004037f5  40                       inc eax
004037f6  38 18                    cmp byte ptr [eax], bl
004037f8  75 fb                    jne 0x4037f5
004037fa  40                       inc eax
004037fb  38 18                    cmp byte ptr [eax], bl
004037fd  75 f6                    jne 0x4037f5
004037ff  2b c6                    sub eax, esi
00403801  40                       inc eax
00403802  8b e8                    mov ebp, eax
00403804  55                       push ebp
00403805  e8 52 f4 ff ff           call 0x402c5c
0040380a  8b f8                    mov edi, eax
0040380c  3b fb                    cmp edi, ebx
0040380e  59                       pop ecx
0040380f  75 04                    jne 0x403815
00403811  33 ff                    xor edi, edi
00403813  eb 0b                    jmp 0x403820
00403815  55                       push ebp
00403816  56                       push esi
00403817  57                       push edi
00403818  e8 73 20 00 00           call 0x405890
0040381d  83 c4 0c                 add esp, 0xc
00403820  56                       push esi
00403821  ff 15 64 70 40 00        call dword ptr [0x407064]
00403827  8b c7                    mov eax, edi
00403829  5f                       pop edi
0040382a  5e                       pop esi
0040382b  5d                       pop ebp
0040382c  5b                       pop ebx
0040382d  59                       pop ecx
0040382e  59                       pop ecx
0040382f  c3                       ret
