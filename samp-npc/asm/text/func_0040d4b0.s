; FUN_0040d4b0 @ 0x0040d4b0, 659 bytes
0040d4b0  55                       push ebp
0040d4b1  8b ec                    mov ebp, esp
0040d4b3  83 e4 f8                 and esp, 0xfffffff8
0040d4b6  6a ff                    push -1
0040d4b8  68 de 46 43 00           push 0x4346de
0040d4bd  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040d4c3  50                       push eax
0040d4c4  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0040d4cb  81 ec a8 00 00 00        sub esp, 0xa8
0040d4d1  53                       push ebx
0040d4d2  56                       push esi
0040d4d3  8b f1                    mov esi, ecx
0040d4d5  8b 06                    mov eax, dword ptr [esi]
0040d4d7  57                       push edi
0040d4d8  ff 50 28                 call dword ptr [eax + 0x28]
0040d4db  84 c0                    test al, al
0040d4dd  0f 85 dd 01 00 00        jne 0x40d6c0
0040d4e3  66 8b 7d 08              mov di, word ptr [ebp + 8]
0040d4e7  66 85 ff                 test di, di
0040d4ea  0f 86 d0 01 00 00        jbe 0x40d6c0
0040d4f0  83 be 0a 0c 00 00 ff     cmp dword ptr [esi + 0xc0a], -1
0040d4f7  8b 5d 14                 mov ebx, dword ptr [ebp + 0x14]
0040d4fa  75 33                    jne 0x40d52f
0040d4fc  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0040d4ff  53                       push ebx
0040d500  6a 01                    push 1
0040d502  51                       push ecx
0040d503  b9 c1 c1 44 00           mov ecx, 0x44c1c1
0040d508  e8 f3 7d 00 00           call 0x415300
0040d50d  83 f8 ff                 cmp eax, -1
0040d510  89 86 0a 0c 00 00        mov dword ptr [esi + 0xc0a], eax
0040d516  0f 84 a4 01 00 00        je 0x40d6c0
0040d51c  50                       push eax
0040d51d  b9 c1 c1 44 00           mov ecx, 0x44c1c1
0040d522  e8 09 81 00 00           call 0x415630
0040d527  66 85 c0                 test ax, ax
0040d52a  74 03                    je 0x40d52f
0040d52c  89 45 0c                 mov dword ptr [ebp + 0xc], eax
0040d52f  66 83 7e 07 00           cmp word ptr [esi + 7], 0
0040d534  0f 85 c8 00 00 00        jne 0x40d602
0040d53a  66 39 7e 09              cmp word ptr [esi + 9], di
0040d53e  76 04                    jbe 0x40d544
0040d540  66 89 7e 09              mov word ptr [esi + 9], di
0040d544  66 89 7e 07              mov word ptr [esi + 7], di
0040d548  0f b7 ff                 movzx edi, di
0040d54b  8b d7                    mov edx, edi
0040d54d  69 d2 69 0c 00 00        imul edx, edx, 0xc69
0040d553  83 c2 04                 add edx, 4
0040d556  52                       push edx
0040d557  e8 cb 72 01 00           call 0x424827
0040d55c  83 c4 04                 add esp, 4
0040d55f  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0040d563  85 c0                    test eax, eax
0040d565  c7 84 24 bc 00 00 00 00 00 00 00 mov dword ptr [esp + 0xbc], 0
0040d570  74 1f                    je 0x40d591
0040d572  68 40 3e 40 00           push 0x403e40
0040d577  68 e0 3d 40 00           push 0x403de0
0040d57c  57                       push edi
0040d57d  8d 58 04                 lea ebx, [eax + 4]
0040d580  68 69 0c 00 00           push 0xc69
0040d585  53                       push ebx
0040d586  89 38                    mov dword ptr [eax], edi
0040d588  e8 fb 7b 01 00           call 0x425188
0040d58d  8b c3                    mov eax, ebx
0040d58f  eb 02                    jmp 0x40d593
0040d591  33 c0                    xor eax, eax
0040d593  33 db                    xor ebx, ebx
0040d595  66 39 5e 07              cmp word ptr [esi + 7], bx
0040d599  c7 84 24 bc 00 00 00 ff ff ff ff mov dword ptr [esp + 0xbc], 0xffffffff
0040d5a4  89 86 34 03 00 00        mov dword ptr [esi + 0x334], eax
0040d5aa  76 48                    jbe 0x40d5f4
0040d5ac  33 ff                    xor edi, edi
0040d5ae  8b ff                    mov edi, edi
0040d5b0  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
0040d5b6  c6 04 07 00              mov byte ptr [edi + eax], 0
0040d5ba  dd 86 1e 0c 00 00        fld qword ptr [esi + 0xc1e]
0040d5c0  0f b7 8e 28 0c 00 00     movzx ecx, word ptr [esi + 0xc28]
0040d5c7  0f b7 96 26 0c 00 00     movzx edx, word ptr [esi + 0xc26]
0040d5ce  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
0040d5d4  51                       push ecx
0040d5d5  52                       push edx
0040d5d6  83 ec 08                 sub esp, 8
0040d5d9  8d 4c 38 0d              lea ecx, [eax + edi + 0xd]
0040d5dd  dd 1c 24                 fstp qword ptr [esp]
0040d5e0  e8 bb 05 00 00           call 0x40dba0
0040d5e5  0f b7 4e 07              movzx ecx, word ptr [esi + 7]
0040d5e9  43                       inc ebx
0040d5ea  81 c7 69 0c 00 00        add edi, 0xc69
0040d5f0  3b d9                    cmp ebx, ecx
0040d5f2  72 bc                    jb 0x40d5b0
0040d5f4  8d 8e 38 03 00 00        lea ecx, [esi + 0x338]
0040d5fa  e8 91 81 00 00           call 0x415790
0040d5ff  8b 5d 14                 mov ebx, dword ptr [ebp + 0x14]
0040d602  8a 46 04                 mov al, byte ptr [esi + 4]
0040d605  84 c0                    test al, al
0040d607  0f 84 f4 00 00 00        je 0x40d701
0040d60d  8b 55 10                 mov edx, dword ptr [ebp + 0x10]
0040d610  33 c0                    xor eax, eax
0040d612  b9 00 01 00 00           mov ecx, 0x100
0040d617  8d be d1 03 00 00        lea edi, [esi + 0x3d1]
0040d61d  f3 ab                    rep stosd dword ptr es:[edi], eax
0040d61f  33 ff                    xor edi, edi
0040d621  8b ce                    mov ecx, esi
0040d623  89 be e5 07 00 00        mov dword ptr [esi + 0x7e5], edi
0040d629  89 be e1 07 00 00        mov dword ptr [esi + 0x7e1], edi
0040d62f  89 be dd 07 00 00        mov dword ptr [esi + 0x7dd], edi
0040d635  89 be d9 07 00 00        mov dword ptr [esi + 0x7d9], edi
0040d63b  c6 86 5c 03 00 00 00     mov byte ptr [esi + 0x35c], 0
0040d642  c6 46 04 00              mov byte ptr [esi + 4], 0
0040d646  89 96 06 0c 00 00        mov dword ptr [esi + 0xc06], edx
0040d64c  e8 ef 89 ff ff           call 0x406040
0040d651  8d 44 24 10              lea eax, [esp + 0x10]
0040d655  50                       push eax
0040d656  b9 c1 c1 44 00           mov ecx, 0x44c1c1
0040d65b  e8 50 7f 00 00           call 0x4155b0
0040d660  3b df                    cmp ebx, edi
0040d662  66 8b 4d 0c              mov cx, word ptr [ebp + 0xc]
0040d666  66 89 8e 31 02 00 00     mov word ptr [esi + 0x231], cx
0040d66d  74 08                    je 0x40d677
0040d66f  80 3b 00                 cmp byte ptr [ebx], 0
0040d672  74 03                    je 0x40d677
0040d674  53                       push ebx
0040d675  eb 05                    jmp 0x40d67c
0040d677  8d 54 24 10              lea edx, [esp + 0x10]
0040d67b  52                       push edx
0040d67c  ff 15 d0 51 43 00        call dword ptr [0x4351d0]
0040d682  89 86 2d 02 00 00        mov dword ptr [esi + 0x22d], eax
0040d688  8a 46 05                 mov al, byte ptr [esi + 5]
0040d68b  84 c0                    test al, al
0040d68d  75 72                    jne 0x40d701
0040d68f  8d 44 24 0c              lea eax, [esp + 0xc]
0040d693  50                       push eax
0040d694  57                       push edi
0040d695  56                       push esi
0040d696  68 10 d4 40 00           push 0x40d410
0040d69b  68 00 00 20 00           push 0x200000
0040d6a0  57                       push edi
0040d6a1  89 7c 24 24              mov dword ptr [esp + 0x24], edi
0040d6a5  e8 ac 89 01 00           call 0x426056
0040d6aa  83 c4 18                 add esp, 0x18
0040d6ad  3b c7                    cmp eax, edi
0040d6af  89 86 69 03 00 00        mov dword ptr [esi + 0x369], eax
0040d6b5  75 22                    jne 0x40d6d9
0040d6b7  8b 16                    mov edx, dword ptr [esi]
0040d6b9  57                       push edi
0040d6ba  57                       push edi
0040d6bb  8b ce                    mov ecx, esi
0040d6bd  ff 52 24                 call dword ptr [edx + 0x24]
0040d6c0  32 c0                    xor al, al
0040d6c2  8b 8c 24 b4 00 00 00     mov ecx, dword ptr [esp + 0xb4]
0040d6c9  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040d6d0  5f                       pop edi
0040d6d1  5e                       pop esi
0040d6d2  5b                       pop ebx
0040d6d3  8b e5                    mov esp, ebp
0040d6d5  5d                       pop ebp
0040d6d6  c2 10 00                 ret 0x10
0040d6d9  50                       push eax
0040d6da  ff 15 0c 50 43 00        call dword ptr [0x43500c]
0040d6e0  8a 46 05                 mov al, byte ptr [esi + 5]
0040d6e3  84 c0                    test al, al
0040d6e5  89 be 69 03 00 00        mov dword ptr [esi + 0x369], edi
0040d6eb  75 14                    jne 0x40d701
0040d6ed  8d 49 00                 lea ecx, [ecx]
0040d6f0  6a 0a                    push 0xa
0040d6f2  e8 59 01 00 00           call 0x40d850
0040d6f7  8a 46 05                 mov al, byte ptr [esi + 5]
0040d6fa  83 c4 04                 add esp, 4
0040d6fd  84 c0                    test al, al
0040d6ff  74 ef                    je 0x40d6f0
0040d701  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040d707  33 ff                    xor edi, edi
0040d709  85 c0                    test eax, eax
0040d70b  76 1d                    jbe 0x40d72a
0040d70d  8d 49 00                 lea ecx, [ecx]
0040d710  8b 86 ad 03 00 00        mov eax, dword ptr [esi + 0x3ad]
0040d716  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
0040d719  8b 11                    mov edx, dword ptr [ecx]
0040d71b  56                       push esi
0040d71c  ff 52 08                 call dword ptr [edx + 8]
0040d71f  8b 86 b1 03 00 00        mov eax, dword ptr [esi + 0x3b1]
0040d725  47                       inc edi
0040d726  3b f8                    cmp edi, eax
0040d728  72 e6                    jb 0x40d710
0040d72a  8b 8c 24 b4 00 00 00     mov ecx, dword ptr [esp + 0xb4]
0040d731  5f                       pop edi
0040d732  5e                       pop esi
0040d733  b0 01                    mov al, 1
0040d735  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040d73c  5b                       pop ebx
0040d73d  8b e5                    mov esp, ebp
0040d73f  5d                       pop ebp
0040d740  c2 10 00                 ret 0x10
