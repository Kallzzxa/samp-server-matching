; FUN_0040a2b4 @ 0x0040a2b4, 2208 bytes
0040a2b4  e9 06 05 00 00           jmp 0x40a7bf
0040a2b9  8b 94 24 84 03 00 00     mov edx, dword ptr [esp + 0x384]
0040a2c0  8a 02                    mov al, byte ptr [edx]
0040a2c2  3c 19                    cmp al, 0x19
0040a2c4  8b 9c 24 88 03 00 00     mov ebx, dword ptr [esp + 0x388]
0040a2cb  0f 85 f1 01 00 00        jne 0x40a4c2
0040a2d1  83 fb 02                 cmp ebx, 2
0040a2d4  0f 87 e8 01 00 00        ja 0x40a4c2
0040a2da  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a2e0  33 ff                    xor edi, edi
0040a2e2  85 c0                    test eax, eax
0040a2e4  76 40                    jbe 0x40a326
0040a2e6  8d 34 dd 00 00 00 00     lea esi, [ebx*8]
0040a2ed  8d 49 00                 lea ecx, [ecx]
0040a2f0  8b 85 ad 03 00 00        mov eax, dword ptr [ebp + 0x3ad]
0040a2f6  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
0040a2f9  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
0040a2fd  8b 11                    mov edx, dword ptr [ecx]
0040a2ff  83 ec 08                 sub esp, 8
0040a302  8b c4                    mov eax, esp
0040a304  89 18                    mov dword ptr [eax], ebx
0040a306  66 8b 5c 24 20           mov bx, word ptr [esp + 0x20]
0040a30b  66 89 58 04              mov word ptr [eax + 4], bx
0040a30f  8b 84 24 8c 03 00 00     mov eax, dword ptr [esp + 0x38c]
0040a316  56                       push esi
0040a317  50                       push eax
0040a318  ff 52 20                 call dword ptr [edx + 0x20]
0040a31b  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a321  47                       inc edi
0040a322  3b f8                    cmp edi, eax
0040a324  72 ca                    jb 0x40a2f0
0040a326  8d 8d b9 03 00 00        lea ecx, [ebp + 0x3b9]
0040a32c  e8 bf a6 ff ff           call 0x4049f0
0040a331  8b d8                    mov ebx, eax
0040a333  85 db                    test ebx, ebx
0040a335  89 5c 24 20              mov dword ptr [esp + 0x20], ebx
0040a339  8b fb                    mov edi, ebx
0040a33b  0f 84 f8 07 00 00        je 0x40ab39
0040a341  8d 4c 24 14              lea ecx, [esp + 0x14]
0040a345  51                       push ecx
0040a346  8b cf                    mov ecx, edi
0040a348  e8 73 83 ff ff           call 0x4026c0
0040a34d  84 c0                    test al, al
0040a34f  0f 84 41 01 00 00        je 0x40a496
0040a355  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0040a359  66 8b 4c 24 18           mov cx, word ptr [esp + 0x18]
0040a35e  6a 01                    push 1
0040a360  6a 01                    push 1
0040a362  83 ec 08                 sub esp, 8
0040a365  8b d4                    mov edx, esp
0040a367  89 02                    mov dword ptr [edx], eax
0040a369  66 89 4a 04              mov word ptr [edx + 4], cx
0040a36d  8b cd                    mov ecx, ebp
0040a36f  e8 1c d4 ff ff           call 0x407790
0040a374  8b f0                    mov esi, eax
0040a376  85 f6                    test esi, esi
0040a378  75 27                    jne 0x40a3a1
0040a37a  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0040a37e  66 8b 4c 24 18           mov cx, word ptr [esp + 0x18]
0040a383  6a 06                    push 6
0040a385  83 ec 08                 sub esp, 8
0040a388  8b d4                    mov edx, esp
0040a38a  89 02                    mov dword ptr [edx], eax
0040a38c  66 89 4a 04              mov word ptr [edx + 4], cx
0040a390  8b cd                    mov ecx, ebp
0040a392  e8 59 f6 ff ff           call 0x4099f0
0040a397  8b f0                    mov esi, eax
0040a399  85 f6                    test esi, esi
0040a39b  0f 84 c1 00 00 00        je 0x40a462
0040a3a1  e8 aa 7d ff ff           call 0x402150
0040a3a6  8d 8c 24 44 01 00 00     lea ecx, [esp + 0x144]
0040a3ad  8b d8                    mov ebx, eax
0040a3af  89 54 24 2c              mov dword ptr [esp + 0x2c], edx
0040a3b3  c7 86 62 0c 00 00 04 00 00 00 mov dword ptr [esi + 0xc62], 4
0040a3bd  c6 86 0f 07 00 00 01     mov byte ptr [esi + 0x70f], 1
0040a3c4  e8 97 6c ff ff           call 0x401060
0040a3c9  6a 01                    push 1
0040a3cb  6a 08                    push 8
0040a3cd  8d 54 24 18              lea edx, [esp + 0x18]
0040a3d1  52                       push edx
0040a3d2  8d 8c 24 50 01 00 00     lea ecx, [esp + 0x150]
0040a3d9  c7 84 24 80 03 00 00 00 00 00 00 mov dword ptr [esp + 0x380], 0
0040a3e4  c6 44 24 1c 0b           mov byte ptr [esp + 0x1c], 0xb
0040a3e9  e8 02 73 ff ff           call 0x4016f0
0040a3ee  8a 87 11 01 00 00        mov al, byte ptr [edi + 0x111]
0040a3f4  84 c0                    test al, al
0040a3f6  76 14                    jbe 0x40a40c
0040a3f8  0f b6 c0                 movzx eax, al
0040a3fb  50                       push eax
0040a3fc  8d 4f 11                 lea ecx, [edi + 0x11]
0040a3ff  51                       push ecx
0040a400  8d 8c 24 4c 01 00 00     lea ecx, [esp + 0x14c]
0040a407  e8 94 73 ff ff           call 0x4017a0
0040a40c  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
0040a410  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040a414  52                       push edx
0040a415  66 8b 54 24 1c           mov dx, word ptr [esp + 0x1c]
0040a41a  53                       push ebx
0040a41b  6a 00                    push 0
0040a41d  6a 00                    push 0
0040a41f  83 ec 08                 sub esp, 8
0040a422  8b c4                    mov eax, esp
0040a424  6a 00                    push 0
0040a426  89 08                    mov dword ptr [eax], ecx
0040a428  8b 8c 24 6c 01 00 00     mov ecx, dword ptr [esp + 0x16c]
0040a42f  6a 08                    push 8
0040a431  66 89 50 04              mov word ptr [eax + 4], dx
0040a435  8b 84 24 64 01 00 00     mov eax, dword ptr [esp + 0x164]
0040a43c  6a 00                    push 0
0040a43e  50                       push eax
0040a43f  51                       push ecx
0040a440  8b cd                    mov ecx, ebp
0040a442  e8 b9 d4 ff ff           call 0x407900
0040a447  8d 8c 24 44 01 00 00     lea ecx, [esp + 0x144]
0040a44e  c7 84 24 74 03 00 00 ff ff ff ff mov dword ptr [esp + 0x374], 0xffffffff
0040a459  e8 12 6d ff ff           call 0x401170
0040a45e  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
0040a462  3b fb                    cmp edi, ebx
0040a464  75 1e                    jne 0x40a484
0040a466  8d b5 b9 03 00 00        lea esi, [ebp + 0x3b9]
0040a46c  8b ce                    mov ecx, esi
0040a46e  e8 ad a5 ff ff           call 0x404a20
0040a473  8b ce                    mov ecx, esi
0040a475  e8 76 a5 ff ff           call 0x4049f0
0040a47a  8b d8                    mov ebx, eax
0040a47c  89 5c 24 20              mov dword ptr [esp + 0x20], ebx
0040a480  8b fb                    mov edi, ebx
0040a482  eb 21                    jmp 0x40a4a5
0040a484  8b 15 44 e2 43 00        mov edx, dword ptr [0x43e244]
0040a48a  89 17                    mov dword ptr [edi], edx
0040a48c  66 a1 48 e2 43 00        mov ax, word ptr [0x43e248]
0040a492  66 89 47 04              mov word ptr [edi + 4], ax
0040a496  8d b5 b9 03 00 00        lea esi, [ebp + 0x3b9]
0040a49c  8b ce                    mov ecx, esi
0040a49e  e8 4d a5 ff ff           call 0x4049f0
0040a4a3  8b f8                    mov edi, eax
0040a4a5  85 ff                    test edi, edi
0040a4a7  0f 85 94 fe ff ff        jne 0x40a341
0040a4ad  85 db                    test ebx, ebx
0040a4af  0f 84 84 06 00 00        je 0x40ab39
0040a4b5  53                       push ebx
0040a4b6  8b ce                    mov ecx, esi
0040a4b8  e8 53 a5 ff ff           call 0x404a10
0040a4bd  e9 77 06 00 00           jmp 0x40ab39
0040a4c2  3c 1d                    cmp al, 0x1d
0040a4c4  74 0c                    je 0x40a4d2
0040a4c6  3c 1f                    cmp al, 0x1f
0040a4c8  74 08                    je 0x40a4d2
0040a4ca  3c 24                    cmp al, 0x24
0040a4cc  0f 85 34 02 00 00        jne 0x40a706
0040a4d2  83 fb 02                 cmp ebx, 2
0040a4d5  0f 87 2b 02 00 00        ja 0x40a706
0040a4db  8d b5 b9 03 00 00        lea esi, [ebp + 0x3b9]
0040a4e1  8b ce                    mov ecx, esi
0040a4e3  e8 08 a5 ff ff           call 0x4049f0
0040a4e8  8b d8                    mov ebx, eax
0040a4ea  85 db                    test ebx, ebx
0040a4ec  8b fb                    mov edi, ebx
0040a4ee  c6 44 24 10 00           mov byte ptr [esp + 0x10], 0
0040a4f3  0f 84 be 00 00 00        je 0x40a5b7
0040a4f9  8d a4 24 00 00 00 00     lea esp, [esp]
0040a500  83 bf 12 01 00 00 01     cmp dword ptr [edi + 0x112], 1
0040a507  75 41                    jne 0x40a54a
0040a509  8d 4c 24 14              lea ecx, [esp + 0x14]
0040a50d  51                       push ecx
0040a50e  8b cf                    mov ecx, edi
0040a510  e8 ab 81 ff ff           call 0x4026c0
0040a515  84 c0                    test al, al
0040a517  74 31                    je 0x40a54a
0040a519  3b fb                    cmp edi, ebx
0040a51b  c6 44 24 10 01           mov byte ptr [esp + 0x10], 1
0040a520  8b ce                    mov ecx, esi
0040a522  75 12                    jne 0x40a536
0040a524  e8 f7 a4 ff ff           call 0x404a20
0040a529  8b ce                    mov ecx, esi
0040a52b  e8 c0 a4 ff ff           call 0x4049f0
0040a530  8b d8                    mov ebx, eax
0040a532  8b fb                    mov edi, ebx
0040a534  eb 1d                    jmp 0x40a553
0040a536  8b 15 44 e2 43 00        mov edx, dword ptr [0x43e244]
0040a53c  89 17                    mov dword ptr [edi], edx
0040a53e  66 a1 48 e2 43 00        mov ax, word ptr [0x43e248]
0040a544  66 89 47 04              mov word ptr [edi + 4], ax
0040a548  eb 02                    jmp 0x40a54c
0040a54a  8b ce                    mov ecx, esi
0040a54c  e8 9f a4 ff ff           call 0x4049f0
0040a551  8b f8                    mov edi, eax
0040a553  85 ff                    test edi, edi
0040a555  75 a9                    jne 0x40a500
0040a557  85 db                    test ebx, ebx
0040a559  74 08                    je 0x40a563
0040a55b  53                       push ebx
0040a55c  8b ce                    mov ecx, esi
0040a55e  e8 ad a4 ff ff           call 0x404a10
0040a563  8a 44 24 10              mov al, byte ptr [esp + 0x10]
0040a567  84 c0                    test al, al
0040a569  74 4c                    je 0x40a5b7
0040a56b  6a 01                    push 1
0040a56d  e8 0e 98 ff ff           call 0x403d80
0040a572  8b 94 24 88 03 00 00     mov edx, dword ptr [esp + 0x388]
0040a579  8b f8                    mov edi, eax
0040a57b  8a 02                    mov al, byte ptr [edx]
0040a57d  8b 4f 10                 mov ecx, dword ptr [edi + 0x10]
0040a580  88 01                    mov byte ptr [ecx], al
0040a582  c7 47 0c 08 00 00 00     mov dword ptr [edi + 0xc], 8
0040a589  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040a58d  89 4f 02                 mov dword ptr [edi + 2], ecx
0040a590  66 8b 54 24 1c           mov dx, word ptr [esp + 0x1c]
0040a595  8d b5 b6 0d 00 00        lea esi, [ebp + 0xdb6]
0040a59b  66 89 57 06              mov word ptr [edi + 6], dx
0040a59f  83 c4 04                 add esp, 4
0040a5a2  8b ce                    mov ecx, esi
0040a5a4  66 c7 07 ff ff           mov word ptr [edi], 0xffff
0040a5a9  e8 72 a7 ff ff           call 0x404d20
0040a5ae  8b ce                    mov ecx, esi
0040a5b0  89 38                    mov dword ptr [eax], edi
0040a5b2  e8 a9 a7 ff ff           call 0x404d60
0040a5b7  8b 9c 24 88 03 00 00     mov ebx, dword ptr [esp + 0x388]
0040a5be  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0040a5c2  66 8b 4c 24 18           mov cx, word ptr [esp + 0x18]
0040a5c7  6a 01                    push 1
0040a5c9  6a 01                    push 1
0040a5cb  83 ec 08                 sub esp, 8
0040a5ce  8b d4                    mov edx, esp
0040a5d0  89 02                    mov dword ptr [edx], eax
0040a5d2  66 89 4a 04              mov word ptr [edx + 4], cx
0040a5d6  8b cd                    mov ecx, ebp
0040a5d8  e8 b3 d1 ff ff           call 0x407790
0040a5dd  8b f0                    mov esi, eax
0040a5df  85 f6                    test esi, esi
0040a5e1  0f 84 12 02 00 00        je 0x40a7f9
0040a5e7  83 be 62 0c 00 00 07     cmp dword ptr [esi + 0xc62], 7
0040a5ee  75 25                    jne 0x40a615
0040a5f0  83 fb 08                 cmp ebx, 8
0040a5f3  7c 20                    jl 0x40a615
0040a5f5  8b d3                    mov edx, ebx
0040a5f7  81 e2 07 00 00 80        and edx, 0x80000007
0040a5fd  79 05                    jns 0x40a604
0040a5ff  4a                       dec edx
0040a600  83 ca f8                 or edx, 0xfffffff8
0040a603  42                       inc edx
0040a604  75 0f                    jne 0x40a615
0040a606  8d 86 51 08 00 00        lea eax, [esi + 0x851]
0040a60c  50                       push eax
0040a60d  8d 4e 0d                 lea ecx, [esi + 0xd]
0040a610  e8 3b 34 00 00           call 0x40da50
0040a615  8b 95 01 0c 00 00        mov edx, dword ptr [ebp + 0xc01]
0040a61b  8b bc 24 84 03 00 00     mov edi, dword ptr [esp + 0x384]
0040a622  8d 4c 24 1f              lea ecx, [esp + 0x1f]
0040a626  51                       push ecx
0040a627  52                       push edx
0040a628  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040a62c  8d 85 ad 03 00 00        lea eax, [ebp + 0x3ad]
0040a632  50                       push eax
0040a633  66 8b 44 24 24           mov ax, word ptr [esp + 0x24]
0040a638  83 ec 08                 sub esp, 8
0040a63b  8b cc                    mov ecx, esp
0040a63d  89 11                    mov dword ptr [ecx], edx
0040a63f  53                       push ebx
0040a640  66 89 41 04              mov word ptr [ecx + 4], ax
0040a644  57                       push edi
0040a645  8d 4e 0d                 lea ecx, [esi + 0xd]
0040a648  e8 43 7c 00 00           call 0x412290
0040a64d  84 c0                    test al, al
0040a64f  0f 85 91 01 00 00        jne 0x40a7e6
0040a655  8a 07                    mov al, byte ptr [edi]
0040a657  3c 18                    cmp al, 0x18
0040a659  75 09                    jne 0x40a664
0040a65b  83 fb 03                 cmp ebx, 3
0040a65e  0f 8e d5 04 00 00        jle 0x40ab39
0040a664  3c 1a                    cmp al, 0x1a
0040a666  75 09                    jne 0x40a671
0040a668  83 fb 03                 cmp ebx, 3
0040a66b  0f 8e c8 04 00 00        jle 0x40ab39
0040a671  3c 19                    cmp al, 0x19
0040a673  75 09                    jne 0x40a67e
0040a675  83 fb 02                 cmp ebx, 2
0040a678  0f 8e bb 04 00 00        jle 0x40ab39
0040a67e  3c 1d                    cmp al, 0x1d
0040a680  75 09                    jne 0x40a68b
0040a682  83 fb 02                 cmp ebx, 2
0040a685  0f 8e ae 04 00 00        jle 0x40ab39
0040a68b  3c 08                    cmp al, 8
0040a68d  74 08                    je 0x40a697
0040a68f  3c 07                    cmp al, 7
0040a691  74 04                    je 0x40a697
0040a693  3c 27                    cmp al, 0x27
0040a695  75 09                    jne 0x40a6a0
0040a697  83 fb 05                 cmp ebx, 5
0040a69a  0f 83 99 04 00 00        jae 0x40ab39
0040a6a0  3c 37                    cmp al, 0x37
0040a6a2  75 0c                    jne 0x40a6b0
0040a6a4  81 fb 90 01 00 00        cmp ebx, 0x190
0040a6aa  0f 8c 89 04 00 00        jl 0x40ab39
0040a6b0  6a 01                    push 1
0040a6b2  e8 c9 96 ff ff           call 0x403d80
0040a6b7  8b f8                    mov edi, eax
0040a6b9  8b 4f 10                 mov ecx, dword ptr [edi + 0x10]
0040a6bc  c6 01 26                 mov byte ptr [ecx], 0x26
0040a6bf  c7 47 0c 08 00 00 00     mov dword ptr [edi + 0xc], 8
0040a6c6  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040a6ca  83 c4 04                 add esp, 4
0040a6cd  89 57 02                 mov dword ptr [edi + 2], edx
0040a6d0  66 8b 44 24 18           mov ax, word ptr [esp + 0x18]
0040a6d5  6a 01                    push 1
0040a6d7  66 89 47 06              mov word ptr [edi + 6], ax
0040a6db  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040a6df  66 8b 44 24 1c           mov ax, word ptr [esp + 0x1c]
0040a6e4  83 ec 08                 sub esp, 8
0040a6e7  8b cc                    mov ecx, esp
0040a6e9  89 11                    mov dword ptr [ecx], edx
0040a6eb  66 89 41 04              mov word ptr [ecx + 4], ax
0040a6ef  8b cd                    mov ecx, ebp
0040a6f1  e8 ea cf ff ff           call 0x4076e0
0040a6f6  57                       push edi
0040a6f7  8b cd                    mov ecx, ebp
0040a6f9  66 89 07                 mov word ptr [edi], ax
0040a6fc  e8 bf b9 ff ff           call 0x4060c0
0040a701  e9 33 04 00 00           jmp 0x40ab39
0040a706  3c 18                    cmp al, 0x18
0040a708  0f 85 b0 fe ff ff        jne 0x40a5be
0040a70e  83 fb 03                 cmp ebx, 3
0040a711  0f 85 a7 fe ff ff        jne 0x40a5be
0040a717  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040a71b  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
0040a720  6a 01                    push 1
0040a722  6a 01                    push 1
0040a724  83 ec 08                 sub esp, 8
0040a727  8b c4                    mov eax, esp
0040a729  89 08                    mov dword ptr [eax], ecx
0040a72b  8b cd                    mov ecx, ebp
0040a72d  66 89 50 04              mov word ptr [eax + 4], dx
0040a731  e8 5a d0 ff ff           call 0x407790
0040a736  85 c0                    test eax, eax
0040a738  74 53                    je 0x40a78d
0040a73a  80 b8 0f 07 00 00 01     cmp byte ptr [eax + 0x70f], 1
0040a741  74 6b                    je 0x40a7ae
0040a743  8b 80 62 0c 00 00        mov eax, dword ptr [eax + 0xc62]
0040a749  83 f8 08                 cmp eax, 8
0040a74c  74 0e                    je 0x40a75c
0040a74e  83 f8 01                 cmp eax, 1
0040a751  74 09                    je 0x40a75c
0040a753  83 f8 02                 cmp eax, 2
0040a756  0f 85 62 fe ff ff        jne 0x40a5be
0040a75c  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040a760  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040a764  50                       push eax
0040a765  8b 85 0a 0c 00 00        mov eax, dword ptr [ebp + 0xc0a]
0040a76b  51                       push ecx
0040a76c  6a 02                    push 2
0040a76e  8d 54 24 1c              lea edx, [esp + 0x1c]
0040a772  52                       push edx
0040a773  50                       push eax
0040a774  b9 c1 c1 44 00           mov ecx, 0x44c1c1
0040a779  c6 44 24 24 1d           mov byte ptr [esp + 0x24], 0x1d
0040a77e  c6 44 24 25 00           mov byte ptr [esp + 0x25], 0
0040a783  e8 68 ad 00 00           call 0x4154f0
0040a788  e9 31 fe ff ff           jmp 0x40a5be
0040a78d  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040a791  66 8b 44 24 18           mov ax, word ptr [esp + 0x18]
0040a796  6a 06                    push 6
0040a798  83 ec 08                 sub esp, 8
0040a79b  8b cc                    mov ecx, esp
0040a79d  89 11                    mov dword ptr [ecx], edx
0040a79f  66 89 41 04              mov word ptr [ecx + 4], ax
0040a7a3  8b cd                    mov ecx, ebp
0040a7a5  e8 46 f2 ff ff           call 0x4099f0
0040a7aa  85 c0                    test eax, eax
0040a7ac  74 07                    je 0x40a7b5
0040a7ae  c6 44 24 10 19           mov byte ptr [esp + 0x10], 0x19
0040a7b3  eb 05                    jmp 0x40a7ba
0040a7b5  c6 44 24 10 1f           mov byte ptr [esp + 0x10], 0x1f
0040a7ba  c6 44 24 11 00           mov byte ptr [esp + 0x11], 0
0040a7bf  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040a7c3  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040a7c7  51                       push ecx
0040a7c8  8b 8d 0a 0c 00 00        mov ecx, dword ptr [ebp + 0xc0a]
0040a7ce  52                       push edx
0040a7cf  6a 02                    push 2
0040a7d1  8d 44 24 1c              lea eax, [esp + 0x1c]
0040a7d5  50                       push eax
0040a7d6  51                       push ecx
0040a7d7  b9 c1 c1 44 00           mov ecx, 0x44c1c1
0040a7dc  e8 0f ad 00 00           call 0x4154f0
0040a7e1  e9 53 03 00 00           jmp 0x40ab39
0040a7e6  8a 44 24 1f              mov al, byte ptr [esp + 0x1f]
0040a7ea  84 c0                    test al, al
0040a7ec  0f 84 47 03 00 00        je 0x40ab39
0040a7f2  68 60 ea 00 00           push 0xea60
0040a7f7  eb 61                    jmp 0x40a85a
0040a7f9  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a7ff  33 ff                    xor edi, edi
0040a801  85 c0                    test eax, eax
0040a803  76 48                    jbe 0x40a84d
0040a805  8d 34 dd 00 00 00 00     lea esi, [ebx*8]
0040a80c  8d 64 24 00              lea esp, [esp]
0040a810  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
0040a814  8b 8d ad 03 00 00        mov ecx, dword ptr [ebp + 0x3ad]
0040a81a  8b 0c b9                 mov ecx, dword ptr [ecx + edi*4]
0040a81d  8b 11                    mov edx, dword ptr [ecx]
0040a81f  83 ec 08                 sub esp, 8
0040a822  8b c4                    mov eax, esp
0040a824  89 18                    mov dword ptr [eax], ebx
0040a826  66 8b 5c 24 20           mov bx, word ptr [esp + 0x20]
0040a82b  66 89 58 04              mov word ptr [eax + 4], bx
0040a82f  8b 84 24 8c 03 00 00     mov eax, dword ptr [esp + 0x38c]
0040a836  56                       push esi
0040a837  50                       push eax
0040a838  ff 52 20                 call dword ptr [edx + 0x20]
0040a83b  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a841  47                       inc edi
0040a842  3b f8                    cmp edi, eax
0040a844  72 ca                    jb 0x40a810
0040a846  8b 9c 24 88 03 00 00     mov ebx, dword ptr [esp + 0x388]
0040a84d  81 fb 00 02 00 00        cmp ebx, 0x200
0040a853  7e 2f                    jle 0x40a884
0040a855  68 10 27 00 00           push 0x2710
0040a85a  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040a85e  66 8b 44 24 1c           mov ax, word ptr [esp + 0x1c]
0040a863  8b 75 00                 mov esi, dword ptr [ebp]
0040a866  83 ec 08                 sub esp, 8
0040a869  8b cc                    mov ecx, esp
0040a86b  89 11                    mov dword ptr [ecx], edx
0040a86d  66 89 41 04              mov word ptr [ecx + 4], ax
0040a871  8b cd                    mov ecx, ebp
0040a873  ff 96 b8 00 00 00        call dword ptr [esi + 0xb8]
0040a879  50                       push eax
0040a87a  8b cd                    mov ecx, ebp
0040a87c  ff 56 64                 call dword ptr [esi + 0x64]
0040a87f  e9 b5 02 00 00           jmp 0x40ab39
0040a884  8b b4 24 84 03 00 00     mov esi, dword ptr [esp + 0x384]
0040a88b  8a 06                    mov al, byte ptr [esi]
0040a88d  3c 08                    cmp al, 8
0040a88f  74 08                    je 0x40a899
0040a891  3c 07                    cmp al, 7
0040a893  0f 85 8a 01 00 00        jne 0x40aa23
0040a899  83 fb 05                 cmp ebx, 5
0040a89c  0f 85 81 01 00 00        jne 0x40aa23
0040a8a2  3c 07                    cmp al, 7
0040a8a4  74 0f                    je 0x40a8b5
0040a8a6  8b cd                    mov ecx, ebp
0040a8a8  e8 a3 9f ff ff           call 0x404850
0040a8ad  84 c0                    test al, al
0040a8af  0f 84 84 02 00 00        je 0x40ab39
0040a8b5  6a 00                    push 0
0040a8b7  6a 05                    push 5
0040a8b9  56                       push esi
0040a8ba  8d 8c 24 64 02 00 00     lea ecx, [esp + 0x264]
0040a8c1  e8 2a 68 ff ff           call 0x4010f0
0040a8c6  6a 08                    push 8
0040a8c8  8d 8c 24 5c 02 00 00     lea ecx, [esp + 0x25c]
0040a8cf  c7 84 24 78 03 00 00 01 00 00 00 mov dword ptr [esp + 0x378], 1
0040a8da  e8 e1 6b ff ff           call 0x4014c0
0040a8df  6a 01                    push 1
0040a8e1  6a 20                    push 0x20
0040a8e3  8d 4c 24 28              lea ecx, [esp + 0x28]
0040a8e7  51                       push ecx
0040a8e8  8d 8c 24 64 02 00 00     lea ecx, [esp + 0x264]
0040a8ef  e8 3c 69 ff ff           call 0x401230
0040a8f4  8d 4c 24 30              lea ecx, [esp + 0x30]
0040a8f8  e8 63 67 ff ff           call 0x401060
0040a8fd  6a 01                    push 1
0040a8ff  6a 08                    push 8
0040a901  8d 54 24 18              lea edx, [esp + 0x18]
0040a905  52                       push edx
0040a906  8d 4c 24 3c              lea ecx, [esp + 0x3c]
0040a90a  c6 84 24 80 03 00 00 02  mov byte ptr [esp + 0x380], 2
0040a912  c6 44 24 1c 27           mov byte ptr [esp + 0x1c], 0x27
0040a917  e8 d4 6d ff ff           call 0x4016f0
0040a91c  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0040a920  6a 01                    push 1
0040a922  6a 20                    push 0x20
0040a924  8d 4c 24 2c              lea ecx, [esp + 0x2c]
0040a928  51                       push ecx
0040a929  8d 4c 24 3c              lea ecx, [esp + 0x3c]
0040a92d  89 44 24 30              mov dword ptr [esp + 0x30], eax
0040a931  e8 ba 6d ff ff           call 0x4016f0
0040a936  8d b5 44 03 00 00        lea esi, [ebp + 0x344]
0040a93c  8b ce                    mov ecx, esi
0040a93e  e8 4d a9 00 00           call 0x415290
0040a943  8b 95 1c 01 00 00        mov edx, dword ptr [ebp + 0x11c]
0040a949  8b 85 28 01 00 00        mov eax, dword ptr [ebp + 0x128]
0040a94f  83 c2 07                 add edx, 7
0040a952  c1 fa 03                 sar edx, 3
0040a955  52                       push edx
0040a956  50                       push eax
0040a957  8d 4c 24 38              lea ecx, [esp + 0x38]
0040a95b  e8 40 6e ff ff           call 0x4017a0
0040a960  8b ce                    mov ecx, esi
0040a962  e8 39 a9 00 00           call 0x4152a0
0040a967  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a96d  33 f6                    xor esi, esi
0040a96f  85 c0                    test eax, eax
0040a971  76 3d                    jbe 0x40a9b0
0040a973  8b 85 ad 03 00 00        mov eax, dword ptr [ebp + 0x3ad]
0040a979  8b 0c b0                 mov ecx, dword ptr [eax + esi*4]
0040a97c  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
0040a980  8b 11                    mov edx, dword ptr [ecx]
0040a982  83 ec 08                 sub esp, 8
0040a985  8b c4                    mov eax, esp
0040a987  89 38                    mov dword ptr [eax], edi
0040a989  66 8b 7c 24 20           mov di, word ptr [esp + 0x20]
0040a98e  66 89 78 04              mov word ptr [eax + 4], di
0040a992  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
0040a996  83 c0 07                 add eax, 7
0040a999  c1 f8 03                 sar eax, 3
0040a99c  50                       push eax
0040a99d  8b 44 24 48              mov eax, dword ptr [esp + 0x48]
0040a9a1  50                       push eax
0040a9a2  ff 52 1c                 call dword ptr [edx + 0x1c]
0040a9a5  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a9ab  46                       inc esi
0040a9ac  3b f0                    cmp esi, eax
0040a9ae  72 c3                    jb 0x40a973
0040a9b0  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040a9b4  8b 74 24 30              mov esi, dword ptr [esp + 0x30]
0040a9b8  8b 55 00                 mov edx, dword ptr [ebp]
0040a9bb  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
0040a9bf  51                       push ecx
0040a9c0  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040a9c4  83 ec 08                 sub esp, 8
0040a9c7  8b c4                    mov eax, esp
0040a9c9  89 08                    mov dword ptr [eax], ecx
0040a9cb  66 8b 4c 24 24           mov cx, word ptr [esp + 0x24]
0040a9d0  66 89 48 04              mov word ptr [eax + 4], cx
0040a9d4  83 c6 07                 add esi, 7
0040a9d7  8b cd                    mov ecx, ebp
0040a9d9  c1 fe 03                 sar esi, 3
0040a9dc  ff 92 b8 00 00 00        call dword ptr [edx + 0xb8]
0040a9e2  8b 95 0a 0c 00 00        mov edx, dword ptr [ebp + 0xc0a]
0040a9e8  50                       push eax
0040a9e9  56                       push esi
0040a9ea  57                       push edi
0040a9eb  52                       push edx
0040a9ec  b9 c1 c1 44 00           mov ecx, 0x44c1c1
0040a9f1  e8 8a ab 00 00           call 0x415580
0040a9f6  8d 4c 24 30              lea ecx, [esp + 0x30]
0040a9fa  c6 84 24 74 03 00 00 01  mov byte ptr [esp + 0x374], 1
0040aa02  e8 69 67 ff ff           call 0x401170
0040aa07  8d 8c 24 58 02 00 00     lea ecx, [esp + 0x258]
0040aa0e  c7 84 24 74 03 00 00 ff ff ff ff mov dword ptr [esp + 0x374], 0xffffffff
0040aa19  e8 52 67 ff ff           call 0x401170
0040aa1e  e9 16 01 00 00           jmp 0x40ab39
0040aa23  3c 27                    cmp al, 0x27
0040aa25  0f 85 86 00 00 00        jne 0x40aab1
0040aa2b  83 fb 05                 cmp ebx, 5
0040aa2e  0f 82 7d 00 00 00        jb 0x40aab1
0040aa34  81 fb 95 01 00 00        cmp ebx, 0x195
0040aa3a  73 75                    jae 0x40aab1
0040aa3c  8b b4 24 88 03 00 00     mov esi, dword ptr [esp + 0x388]
0040aa43  56                       push esi
0040aa44  e8 37 93 ff ff           call 0x403d80
0040aa49  8b d8                    mov ebx, eax
0040aa4b  8b 7b 10                 mov edi, dword ptr [ebx + 0x10]
0040aa4e  8b ce                    mov ecx, esi
0040aa50  8b b4 24 88 03 00 00     mov esi, dword ptr [esp + 0x388]
0040aa57  8b c1                    mov eax, ecx
0040aa59  c1 e9 02                 shr ecx, 2
0040aa5c  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040aa5e  8b c8                    mov ecx, eax
0040aa60  83 e1 03                 and ecx, 3
0040aa63  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040aa65  8b c8                    mov ecx, eax
0040aa67  8d 14 cd 00 00 00 00     lea edx, [ecx*8]
0040aa6e  89 53 0c                 mov dword ptr [ebx + 0xc], edx
0040aa71  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040aa75  83 c4 04                 add esp, 4
0040aa78  89 43 02                 mov dword ptr [ebx + 2], eax
0040aa7b  66 8b 4c 24 18           mov cx, word ptr [esp + 0x18]
0040aa80  6a 01                    push 1
0040aa82  66 89 4b 06              mov word ptr [ebx + 6], cx
0040aa86  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040aa8a  66 8b 4c 24 1c           mov cx, word ptr [esp + 0x1c]
0040aa8f  83 ec 08                 sub esp, 8
0040aa92  8b d4                    mov edx, esp
0040aa94  89 02                    mov dword ptr [edx], eax
0040aa96  66 89 4a 04              mov word ptr [edx + 4], cx
0040aa9a  8b cd                    mov ecx, ebp
0040aa9c  e8 3f cc ff ff           call 0x4076e0
0040aaa1  53                       push ebx
0040aaa2  8b cd                    mov ecx, ebp
0040aaa4  66 89 03                 mov word ptr [ebx], ax
0040aaa7  e8 14 b6 ff ff           call 0x4060c0
0040aaac  e9 88 00 00 00           jmp 0x40ab39
0040aab1  3c 37                    cmp al, 0x37
0040aab3  75 70                    jne 0x40ab25
0040aab5  83 fb 02                 cmp ebx, 2
0040aab8  7c 6b                    jl 0x40ab25
0040aaba  81 fb 92 01 00 00        cmp ebx, 0x192
0040aac0  7d 63                    jge 0x40ab25
0040aac2  8b b4 24 88 03 00 00     mov esi, dword ptr [esp + 0x388]
0040aac9  56                       push esi
0040aaca  e8 b1 92 ff ff           call 0x403d80
0040aacf  8b d8                    mov ebx, eax
0040aad1  8b 7b 10                 mov edi, dword ptr [ebx + 0x10]
0040aad4  8b ce                    mov ecx, esi
0040aad6  8b b4 24 88 03 00 00     mov esi, dword ptr [esp + 0x388]
0040aadd  8b d1                    mov edx, ecx
0040aadf  c1 e9 02                 shr ecx, 2
0040aae2  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040aae4  8b ca                    mov ecx, edx
0040aae6  83 e1 03                 and ecx, 3
0040aae9  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040aaeb  8b c2                    mov eax, edx
0040aaed  8d 0c c5 00 00 00 00     lea ecx, [eax*8]
0040aaf4  89 4b 0c                 mov dword ptr [ebx + 0xc], ecx
0040aaf7  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040aafb  83 c4 04                 add esp, 4
0040aafe  89 53 02                 mov dword ptr [ebx + 2], edx
0040ab01  66 8b 44 24 18           mov ax, word ptr [esp + 0x18]
0040ab06  6a 01                    push 1
0040ab08  66 89 43 06              mov word ptr [ebx + 6], ax
0040ab0c  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040ab10  66 8b 44 24 1c           mov ax, word ptr [esp + 0x1c]
0040ab15  83 ec 08                 sub esp, 8
0040ab18  8b cc                    mov ecx, esp
0040ab1a  89 11                    mov dword ptr [ecx], edx
0040ab1c  66 89 41 04              mov word ptr [ecx + 4], ax
0040ab20  e9 75 ff ff ff           jmp 0x40aa9a
0040ab25  3c 1a                    cmp al, 0x1a
0040ab27  75 10                    jne 0x40ab39
0040ab29  83 fb 03                 cmp ebx, 3
0040ab2c  75 0b                    jne 0x40ab39
0040ab2e  66 8b 4e 01              mov cx, word ptr [esi + 1]
0040ab32  66 89 0d a8 35 44 00     mov word ptr [0x4435a8], cx
0040ab39  8b 8c 24 6c 03 00 00     mov ecx, dword ptr [esp + 0x36c]
0040ab40  5f                       pop edi
0040ab41  5e                       pop esi
0040ab42  5d                       pop ebp
0040ab43  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040ab4a  5b                       pop ebx
0040ab4b  81 c4 68 03 00 00        add esp, 0x368
0040ab51  c2 14 00                 ret 0x14
