; FUN_0041e090 @ 0x0041e090, 314 bytes
0041e090  83 ec 60                 sub esp, 0x60
0041e093  53                       push ebx
0041e094  8b 5c 24 68              mov ebx, dword ptr [esp + 0x68]
0041e098  8b 43 28                 mov eax, dword ptr [ebx + 0x28]
0041e09b  84 e4                    test ah, ah
0041e09d  79 0a                    jns 0x41e0a9
0041e09f  b8 16 00 00 00           mov eax, 0x16
0041e0a4  5b                       pop ebx
0041e0a5  83 c4 60                 add esp, 0x60
0041e0a8  c3                       ret
0041e0a9  56                       push esi
0041e0aa  8b 74 24 70              mov esi, dword ptr [esp + 0x70]
0041e0ae  66 81 7e 04 e0 f1        cmp word ptr [esi + 4], 0xf1e0
0041e0b4  75 24                    jne 0x41e0da
0041e0b6  80 7e 06 06              cmp byte ptr [esi + 6], 6
0041e0ba  0f 8c 1c 02 00 00        jl 0x41e2dc
0041e0c0  80 7e 07 08              cmp byte ptr [esi + 7], 8
0041e0c4  0f 8f 12 02 00 00        jg 0x41e2dc
0041e0ca  66 8b 46 0a              mov ax, word ptr [esi + 0xa]
0041e0ce  66 3d 18 00              cmp ax, 0x18
0041e0d2  74 11                    je 0x41e0e5
0041e0d4  66 3d 08 00              cmp ax, 8
0041e0d8  74 11                    je 0x41e0eb
0041e0da  5e                       pop esi
0041e0db  b8 11 00 00 00           mov eax, 0x11
0041e0e0  5b                       pop ebx
0041e0e1  83 c4 60                 add esp, 0x60
0041e0e4  c3                       ret
0041e0e5  66 3d 08 00              cmp ax, 8
0041e0e9  75 0a                    jne 0x41e0f5
0041e0eb  8b 46 34                 mov eax, dword ptr [esi + 0x34]
0041e0ee  66 83 3c 06 1f           cmp word ptr [esi + eax], 0x1f
0041e0f3  77 e5                    ja 0x41e0da
0041e0f5  8b 46 18                 mov eax, dword ptr [esi + 0x18]
0041e0f8  55                       push ebp
0041e0f9  33 ed                    xor ebp, ebp
0041e0fb  3b c5                    cmp eax, ebp
0041e0fd  7f 0c                    jg 0x41e10b
0041e0ff  5d                       pop ebp
0041e100  5e                       pop esi
0041e101  b8 11 00 00 00           mov eax, 0x11
0041e106  5b                       pop ebx
0041e107  83 c4 60                 add esp, 0x60
0041e10a  c3                       ret
0041e10b  f6 46 08 04              test byte ptr [esi + 8], 4
0041e10f  57                       push edi
0041e110  74 18                    je 0x41e12a
0041e112  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
0041e115  8b 56 14                 mov edx, dword ptr [esi + 0x14]
0041e118  8b 06                    mov eax, dword ptr [esi]
0041e11a  2b d1                    sub edx, ecx
0041e11c  52                       push edx
0041e11d  2b c1                    sub eax, ecx
0041e11f  8d 3c 31                 lea edi, [ecx + esi]
0041e122  e8 89 fe ff ff           call 0x41dfb0
0041e127  83 c4 04                 add esp, 4
0041e12a  89 33                    mov dword ptr [ebx], esi
0041e12c  8b 46 18                 mov eax, dword ptr [esi + 0x18]
0041e12f  89 6c 30 fc              mov dword ptr [eax + esi - 4], ebp
0041e133  8b 46 10                 mov eax, dword ptr [esi + 0x10]
0041e136  8b 4e 14                 mov ecx, dword ptr [esi + 0x14]
0041e139  2b c8                    sub ecx, eax
0041e13b  89 4b 1c                 mov dword ptr [ebx + 0x1c], ecx
0041e13e  8b 56 18                 mov edx, dword ptr [esi + 0x18]
0041e141  8b 7e 10                 mov edi, dword ptr [esi + 0x10]
0041e144  8b c1                    mov eax, ecx
0041e146  2b d7                    sub edx, edi
0041e148  83 ea 04                 sub edx, 4
0041e14b  89 43 18                 mov dword ptr [ebx + 0x18], eax
0041e14e  39 6b 08                 cmp dword ptr [ebx + 8], ebp
0041e151  8b ca                    mov ecx, edx
0041e153  89 53 24                 mov dword ptr [ebx + 0x24], edx
0041e156  89 4b 20                 mov dword ptr [ebx + 0x20], ecx
0041e159  75 07                    jne 0x41e162
0041e15b  c7 43 08 e0 dd 41 00     mov dword ptr [ebx + 8], 0x41dde0
0041e162  53                       push ebx
0041e163  89 6b 04                 mov dword ptr [ebx + 4], ebp
0041e166  e8 d5 fc ff ff           call 0x41de40
0041e16b  8b 0b                    mov ecx, dword ptr [ebx]
0041e16d  8b 71 28                 mov esi, dword ptr [ecx + 0x28]
0041e170  8b 41 2c                 mov eax, dword ptr [ecx + 0x2c]
0041e173  2b c6                    sub eax, esi
0041e175  0f bf 71 0a              movsx esi, word ptr [ecx + 0xa]
0041e179  99                       cdq
0041e17a  f7 fe                    idiv esi
0041e17c  83 c4 04                 add esp, 4
0041e17f  89 4c 24 14              mov dword ptr [esp + 0x14], ecx
0041e183  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
0041e187  3b c5                    cmp eax, ebp
0041e189  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
0041e18d  0f 8e 3f 01 00 00        jle 0x41e2d2
0041e193  eb 0b                    jmp 0x41e1a0
0041e195  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041e199  8d a4 24 00 00 00 00     lea esp, [esp]
0041e1a0  0f bf 69 0a              movsx ebp, word ptr [ecx + 0xa]
0041e1a4  0f af 6c 24 10           imul ebp, dword ptr [esp + 0x10]
0041e1a9  8b 51 28                 mov edx, dword ptr [ecx + 0x28]
0041e1ac  03 e9                    add ebp, ecx
0041e1ae  03 ea                    add ebp, edx
0041e1b0  c7 44 24 20 61 6d 78 00  mov dword ptr [esp + 0x20], 0x786d61
0041e1b8  66 83 79 0a 08           cmp word ptr [ecx + 0xa], 8
0041e1bd  8d 5d 04                 lea ebx, [ebp + 4]
0041e1c0  75 06                    jne 0x41e1c8
0041e1c2  8b 03                    mov eax, dword ptr [ebx]
0041e1c4  03 c1                    add eax, ecx
0041e1c6  eb 02                    jmp 0x41e1ca
0041e1c8  8b c3                    mov eax, ebx
