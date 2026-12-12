; FUN_0042e5c7 @ 0x0042e5c7, 391 bytes
0042e5c7  56                       push esi
0042e5c8  33 f6                    xor esi, esi
0042e5ca  39 35 b4 2a 44 00        cmp dword ptr [0x442ab4], esi
0042e5d0  75 04                    jne 0x42e5d6
0042e5d2  33 c0                    xor eax, eax
0042e5d4  5e                       pop esi
0042e5d5  c3                       ret
0042e5d6  55                       push ebp
0042e5d7  33 ed                    xor ebp, ebp
0042e5d9  57                       push edi
0042e5da  8b 7b 14                 mov edi, dword ptr [ebx + 0x14]
0042e5dd  45                       inc ebp
0042e5de  3b 3d 48 2b 44 00        cmp edi, dword ptr [0x442b48]
0042e5e4  75 0c                    jne 0x42e5f2
0042e5e6  3b 3d 54 2b 44 00        cmp edi, dword ptr [0x442b54]
0042e5ec  0f 84 ec 00 00 00        je 0x42e6de
0042e5f2  39 35 74 6f 47 00        cmp dword ptr [0x476f74], esi
0042e5f8  0f 84 b4 00 00 00        je 0x42e6b2
0042e5fe  66 39 35 60 6f 47 00     cmp word ptr [0x476f60], si
0042e605  0f b7 05 6e 6f 47 00     movzx eax, word ptr [0x476f6e]
0042e60c  0f b7 0d 68 6f 47 00     movzx ecx, word ptr [0x476f68]
0042e613  50                       push eax
0042e614  0f b7 05 6c 6f 47 00     movzx eax, word ptr [0x476f6c]
0042e61b  50                       push eax
0042e61c  0f b7 05 6a 6f 47 00     movzx eax, word ptr [0x476f6a]
0042e623  50                       push eax
0042e624  75 15                    jne 0x42e63b
0042e626  0f b7 05 64 6f 47 00     movzx eax, word ptr [0x476f64]
0042e62d  56                       push esi
0042e62e  50                       push eax
0042e62f  0f b7 05 66 6f 47 00     movzx eax, word ptr [0x476f66]
0042e636  50                       push eax
0042e637  57                       push edi
0042e638  55                       push ebp
0042e639  eb 0c                    jmp 0x42e647
0042e63b  0f b7 05 66 6f 47 00     movzx eax, word ptr [0x476f66]
0042e642  50                       push eax
0042e643  56                       push esi
0042e644  56                       push esi
0042e645  57                       push edi
0042e646  56                       push esi
0042e647  0f b7 05 62 6f 47 00     movzx eax, word ptr [0x476f62]
0042e64e  55                       push ebp
0042e64f  e8 bb fd ff ff           call 0x42e40f
0042e654  0f b7 05 1a 6f 47 00     movzx eax, word ptr [0x476f1a]
0042e65b  0f b7 0d 14 6f 47 00     movzx ecx, word ptr [0x476f14]
0042e662  83 c4 24                 add esp, 0x24
0042e665  66 39 35 0c 6f 47 00     cmp word ptr [0x476f0c], si
0042e66c  50                       push eax
0042e66d  0f b7 05 18 6f 47 00     movzx eax, word ptr [0x476f18]
0042e674  50                       push eax
0042e675  0f b7 05 16 6f 47 00     movzx eax, word ptr [0x476f16]
0042e67c  50                       push eax
0042e67d  75 25                    jne 0x42e6a4
0042e67f  0f b7 05 10 6f 47 00     movzx eax, word ptr [0x476f10]
0042e686  56                       push esi
0042e687  50                       push eax
0042e688  0f b7 05 12 6f 47 00     movzx eax, word ptr [0x476f12]
0042e68f  50                       push eax
0042e690  57                       push edi
0042e691  55                       push ebp
0042e692  0f b7 05 0e 6f 47 00     movzx eax, word ptr [0x476f0e]
0042e699  56                       push esi
0042e69a  e8 70 fd ff ff           call 0x42e40f
0042e69f  83 c4 24                 add esp, 0x24
0042e6a2  eb 3a                    jmp 0x42e6de
0042e6a4  0f b7 05 12 6f 47 00     movzx eax, word ptr [0x476f12]
0042e6ab  50                       push eax
0042e6ac  56                       push esi
0042e6ad  56                       push esi
0042e6ae  57                       push edi
0042e6af  56                       push esi
0042e6b0  eb e0                    jmp 0x42e692
0042e6b2  56                       push esi
0042e6b3  56                       push esi
0042e6b4  56                       push esi
0042e6b5  56                       push esi
0042e6b6  56                       push esi
0042e6b7  55                       push ebp
0042e6b8  57                       push edi
0042e6b9  55                       push ebp
0042e6ba  55                       push ebp
0042e6bb  6a 02                    push 2
0042e6bd  59                       pop ecx
0042e6be  6a 04                    push 4
0042e6c0  58                       pop eax
0042e6c1  e8 49 fd ff ff           call 0x42e40f
0042e6c6  56                       push esi
0042e6c7  56                       push esi
0042e6c8  56                       push esi
0042e6c9  56                       push esi
0042e6ca  56                       push esi
0042e6cb  6a 05                    push 5
0042e6cd  57                       push edi
0042e6ce  55                       push ebp
0042e6cf  56                       push esi
0042e6d0  6a 02                    push 2
0042e6d2  59                       pop ecx
0042e6d3  6a 0a                    push 0xa
0042e6d5  58                       pop eax
0042e6d6  e8 34 fd ff ff           call 0x42e40f
0042e6db  83 c4 48                 add esp, 0x48
0042e6de  8b 15 4c 2b 44 00        mov edx, dword ptr [0x442b4c]
0042e6e4  a1 58 2b 44 00           mov eax, dword ptr [0x442b58]
0042e6e9  3b d0                    cmp edx, eax
0042e6eb  8b 4b 1c                 mov ecx, dword ptr [ebx + 0x1c]
0042e6ee  7d 1a                    jge 0x42e70a
0042e6f0  3b ca                    cmp ecx, edx
0042e6f2  7c 12                    jl 0x42e706
0042e6f4  3b c8                    cmp ecx, eax
0042e6f6  7f 0e                    jg 0x42e706
0042e6f8  3b ca                    cmp ecx, edx
0042e6fa  7e 1e                    jle 0x42e71a
0042e6fc  3b c8                    cmp ecx, eax
0042e6fe  7d 1a                    jge 0x42e71a
0042e700  8b c5                    mov eax, ebp
0042e702  5f                       pop edi
0042e703  5d                       pop ebp
0042e704  5e                       pop esi
0042e705  c3                       ret
0042e706  33 c0                    xor eax, eax
0042e708  eb f8                    jmp 0x42e702
0042e70a  3b c8                    cmp ecx, eax
0042e70c  7c f2                    jl 0x42e700
0042e70e  3b ca                    cmp ecx, edx
0042e710  7f ee                    jg 0x42e700
0042e712  3b c8                    cmp ecx, eax
0042e714  7e 04                    jle 0x42e71a
0042e716  3b ca                    cmp ecx, edx
0042e718  7c ec                    jl 0x42e706
0042e71a  8b 43 08                 mov eax, dword ptr [ebx + 8]
0042e71d  6b c0 3c                 imul eax, eax, 0x3c
0042e720  03 43 04                 add eax, dword ptr [ebx + 4]
0042e723  6b c0 3c                 imul eax, eax, 0x3c
0042e726  03 03                    add eax, dword ptr [ebx]
0042e728  69 c0 e8 03 00 00        imul eax, eax, 0x3e8
0042e72e  3b ca                    cmp ecx, edx
0042e730  75 0f                    jne 0x42e741
0042e732  33 c9                    xor ecx, ecx
0042e734  3b 05 50 2b 44 00        cmp eax, dword ptr [0x442b50]
0042e73a  0f 9d c1                 setge cl
0042e73d  8b c1                    mov eax, ecx
0042e73f  eb c1                    jmp 0x42e702
0042e741  33 c9                    xor ecx, ecx
0042e743  3b 05 5c 2b 44 00        cmp eax, dword ptr [0x442b5c]
0042e749  0f 9c c1                 setl cl
0042e74c  eb ef                    jmp 0x42e73d
