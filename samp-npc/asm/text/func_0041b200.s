; FUN_0041b200 @ 0x0041b200, 294 bytes
0041b200  dd 44 24 0c              fld qword ptr [esp + 0xc]
0041b204  83 ec 20                 sub esp, 0x20
0041b207  d9 c0                    fld st(0)
0041b209  d9 c1                    fld st(1)
0041b20b  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0041b211  df e0                    fnstsw ax
0041b213  f6 c4 05                 test ah, 5
0041b216  7a 06                    jp 0x41b21e
0041b218  d9 c9                    fxch st(1)
0041b21a  d9 e0                    fchs
0041b21c  d9 c9                    fxch st(1)
0041b21e  53                       push ebx
0041b21f  d9 c1                    fld st(1)
0041b221  55                       push ebp
0041b222  56                       push esi
0041b223  57                       push edi
0041b224  33 f6                    xor esi, esi
0041b226  e8 fd aa 00 00           call 0x425d28
0041b22b  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
0041b22f  90                       nop
0041b230  99                       cdq
0041b231  b9 0a 00 00 00           mov ecx, 0xa
0041b236  f7 f9                    idiv ecx
0041b238  80 c2 30                 add dl, 0x30
0041b23b  88 54 34 10              mov byte ptr [esp + esi + 0x10], dl
0041b23f  46                       inc esi
0041b240  85 c0                    test eax, eax
0041b242  75 ec                    jne 0x41b230
0041b244  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0041b24a  df e0                    fnstsw ax
0041b24c  f6 c4 05                 test ah, 5
0041b24f  7a 06                    jp 0x41b257
0041b251  c6 44 34 10 2d           mov byte ptr [esp + esi + 0x10], 0x2d
0041b256  46                       inc esi
0041b257  8b 44 24 44              mov eax, dword ptr [esp + 0x44]
0041b25b  3b f0                    cmp esi, eax
0041b25d  8b 4c 24 34              mov ecx, dword ptr [esp + 0x34]
0041b261  8b 19                    mov ebx, dword ptr [ecx]
0041b263  8b 7c 24 38              mov edi, dword ptr [esp + 0x38]
0041b267  7d 1a                    jge 0x41b283
0041b269  8d a4 24 00 00 00 00     lea esp, [esp]
0041b270  83 3f 00                 cmp dword ptr [edi], 0
0041b273  74 0e                    je 0x41b283
0041b275  c6 03 20                 mov byte ptr [ebx], 0x20
0041b278  8b 2f                    mov ebp, dword ptr [edi]
0041b27a  43                       inc ebx
0041b27b  48                       dec eax
0041b27c  4d                       dec ebp
0041b27d  3b f0                    cmp esi, eax
0041b27f  89 2f                    mov dword ptr [edi], ebp
0041b281  7c ed                    jl 0x41b270
0041b283  85 f6                    test esi, esi
0041b285  74 17                    je 0x41b29e
0041b287  8b 07                    mov eax, dword ptr [edi]
0041b289  4e                       dec esi
0041b28a  85 c0                    test eax, eax
0041b28c  74 10                    je 0x41b29e
0041b28e  8a 54 34 10              mov dl, byte ptr [esp + esi + 0x10]
0041b292  88 13                    mov byte ptr [ebx], dl
0041b294  8b 17                    mov edx, dword ptr [edi]
0041b296  43                       inc ebx
0041b297  4a                       dec edx
0041b298  85 f6                    test esi, esi
0041b29a  89 17                    mov dword ptr [edi], edx
0041b29c  75 e9                    jne 0x41b287
0041b29e  8b 6c 24 48              mov ebp, dword ptr [esp + 0x48]
0041b2a2  85 ed                    test ebp, ebp
0041b2a4  89 19                    mov dword ptr [ecx], ebx
0041b2a6  7d 05                    jge 0x41b2ad
0041b2a8  bd 06 00 00 00           mov ebp, 6
0041b2ad  33 f6                    xor esi, esi
0041b2af  85 ed                    test ebp, ebp
0041b2b1  7e 69                    jle 0x41b31c
0041b2b3  da 64 24 3c              fisub dword ptr [esp + 0x3c]
0041b2b7  dc 0d c0 5c 43 00        fmul qword ptr [0x435cc0]
0041b2bd  d9 c0                    fld st(0)
0041b2bf  e8 64 aa 00 00           call 0x425d28
0041b2c4  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
0041b2c8  99                       cdq
0041b2c9  b9 0a 00 00 00           mov ecx, 0xa
0041b2ce  f7 f9                    idiv ecx
0041b2d0  80 c2 30                 add dl, 0x30
0041b2d3  88 54 34 10              mov byte ptr [esp + esi + 0x10], dl
0041b2d7  46                       inc esi
0041b2d8  3b f5                    cmp esi, ebp
0041b2da  7c d7                    jl 0x41b2b3
0041b2dc  85 f6                    test esi, esi
0041b2de  dd d8                    fstp st(0)
0041b2e0  7e 3c                    jle 0x41b31e
0041b2e2  83 3f 00                 cmp dword ptr [edi], 0
0041b2e5  74 37                    je 0x41b31e
0041b2e7  c6 03 2e                 mov byte ptr [ebx], 0x2e
0041b2ea  8b 07                    mov eax, dword ptr [edi]
0041b2ec  43                       inc ebx
0041b2ed  48                       dec eax
0041b2ee  89 07                    mov dword ptr [edi], eax
0041b2f0  b8 00 00 00 00           mov eax, 0
0041b2f5  74 17                    je 0x41b30e
0041b2f7  3b c6                    cmp eax, esi
0041b2f9  7d 13                    jge 0x41b30e
0041b2fb  8a 54 04 10              mov dl, byte ptr [esp + eax + 0x10]
0041b2ff  88 13                    mov byte ptr [ebx], dl
0041b301  8b 2f                    mov ebp, dword ptr [edi]
0041b303  43                       inc ebx
0041b304  4d                       dec ebp
0041b305  8b cd                    mov ecx, ebp
0041b307  40                       inc eax
0041b308  85 c9                    test ecx, ecx
0041b30a  89 2f                    mov dword ptr [edi], ebp
0041b30c  75 e9                    jne 0x41b2f7
0041b30e  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0041b312  5f                       pop edi
0041b313  5e                       pop esi
0041b314  5d                       pop ebp
0041b315  89 18                    mov dword ptr [eax], ebx
0041b317  5b                       pop ebx
0041b318  83 c4 20                 add esp, 0x20
0041b31b  c3                       ret
0041b31c  dd d8                    fstp st(0)
0041b31e  5f                       pop edi
0041b31f  5e                       pop esi
0041b320  5d                       pop ebp
0041b321  5b                       pop ebx
0041b322  83 c4 20                 add esp, 0x20
0041b325  c3                       ret
