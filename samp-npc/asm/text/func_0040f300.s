; FUN_0040f300 @ 0x0040f300, 104 bytes
0040f300  6a ff                    push -1
0040f302  68 1b 47 43 00           push 0x43471b
0040f307  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040f30d  50                       push eax
0040f30e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0040f315  51                       push ecx
0040f316  56                       push esi
0040f317  57                       push edi
0040f318  8b f9                    mov edi, ecx
0040f31a  89 7c 24 08              mov dword ptr [esp + 8], edi
0040f31e  8b 47 08                 mov eax, dword ptr [edi + 8]
0040f321  33 f6                    xor esi, esi
0040f323  3b c6                    cmp eax, esi
0040f325  89 74 24 14              mov dword ptr [esp + 0x14], esi
0040f329  76 1c                    jbe 0x40f347
0040f32b  eb 03                    jmp 0x40f330
0040f32d  8d 49 00                 lea ecx, [ecx]
0040f330  8b 47 04                 mov eax, dword ptr [edi + 4]
0040f333  8b 04 b0                 mov eax, dword ptr [eax + esi*4]
0040f336  50                       push eax
0040f337  e8 62 55 01 00           call 0x42489e
0040f33c  8b 47 08                 mov eax, dword ptr [edi + 8]
0040f33f  83 c4 04                 add esp, 4
0040f342  46                       inc esi
0040f343  3b f0                    cmp esi, eax
0040f345  72 e9                    jb 0x40f330
0040f347  8d 4f 04                 lea ecx, [edi + 4]
0040f34a  c7 44 24 14 ff ff ff ff  mov dword ptr [esp + 0x14], 0xffffffff
0040f352  e8 19 f3 ff ff           call 0x40e670
0040f357  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040f35b  5f                       pop edi
0040f35c  5e                       pop esi
0040f35d  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040f364  83 c4 10                 add esp, 0x10
0040f367  c3                       ret
