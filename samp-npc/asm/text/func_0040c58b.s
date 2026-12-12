; FUN_0040c58b @ 0x0040c58b, 3331 bytes
0040c58b  6a 00                    push 0
0040c58d  8d 46 01                 lea eax, [esi + 1]
0040c590  8b 10                    mov edx, dword ptr [eax]
0040c592  66 8b 40 04              mov ax, word ptr [eax + 4]
0040c596  6a 08                    push 8
0040c598  89 11                    mov dword ptr [ecx], edx
0040c59a  6a 03                    push 3
0040c59c  66 89 41 04              mov word ptr [ecx + 4], ax
0040c5a0  6a 08                    push 8
0040c5a2  8d 4c 24 38              lea ecx, [esp + 0x38]
0040c5a6  51                       push ecx
0040c5a7  8b cd                    mov ecx, ebp
0040c5a9  c6 44 24 3c 17           mov byte ptr [esp + 0x3c], 0x17
0040c5ae  e8 4d b3 ff ff           call 0x407900
0040c5b3  8d 4e 0d                 lea ecx, [esi + 0xd]
0040c5b6  e8 c5 14 00 00           call 0x40da80
0040c5bb  03 44 24 20              add eax, dword ptr [esp + 0x20]
0040c5bf  89 86 38 07 00 00        mov dword ptr [esi + 0x738], eax
0040c5c5  8b 85 01 0c 00 00        mov eax, dword ptr [ebp + 0xc01]
0040c5cb  8d 95 ad 03 00 00        lea edx, [ebp + 0x3ad]
0040c5d1  52                       push edx
0040c5d2  57                       push edi
0040c5d3  53                       push ebx
0040c5d4  50                       push eax
0040c5d5  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
0040c5d9  83 ec 08                 sub esp, 8
0040c5dc  8b d4                    mov edx, esp
0040c5de  89 02                    mov dword ptr [edx], eax
0040c5e0  66 8b 44 24 30           mov ax, word ptr [esp + 0x30]
0040c5e5  66 89 42 04              mov word ptr [edx + 4], ax
0040c5e9  8b 95 0a 0c 00 00        mov edx, dword ptr [ebp + 0xc0a]
0040c5ef  8d 4e 0d                 lea ecx, [esi + 0xd]
0040c5f2  52                       push edx
0040c5f3  e8 28 65 00 00           call 0x412b20
0040c5f8  8d 4e 0d                 lea ecx, [esi + 0xd]
0040c5fb  e8 a0 16 00 00           call 0x40dca0
0040c600  84 c0                    test al, al
0040c602  75 65                    jne 0x40c669
0040c604  8b 86 62 0c 00 00        mov eax, dword ptr [esi + 0xc62]
0040c60a  83 f8 01                 cmp eax, 1
0040c60d  74 05                    je 0x40c614
0040c60f  83 f8 02                 cmp eax, 2
0040c612  75 0c                    jne 0x40c620
0040c614  8d 4e 0d                 lea ecx, [esi + 0xd]
0040c617  e8 e4 38 00 00           call 0x40ff00
0040c61c  84 c0                    test al, al
0040c61e  74 49                    je 0x40c669
0040c620  83 be 62 0c 00 00 03     cmp dword ptr [esi + 0xc62], 3
0040c627  75 0c                    jne 0x40c635
0040c629  8d 4e 0d                 lea ecx, [esi + 0xd]
0040c62c  e8 6f 39 00 00           call 0x40ffa0
0040c631  84 c0                    test al, al
0040c633  74 34                    je 0x40c669
0040c635  8b 86 62 0c 00 00        mov eax, dword ptr [esi + 0xc62]
0040c63b  83 f8 04                 cmp eax, 4
0040c63e  74 0f                    je 0x40c64f
0040c640  83 f8 05                 cmp eax, 5
0040c643  74 0a                    je 0x40c64f
0040c645  83 f8 06                 cmp eax, 6
0040c648  74 05                    je 0x40c64f
0040c64a  83 f8 07                 cmp eax, 7
0040c64d  75 5e                    jne 0x40c6ad
0040c64f  8b 86 4d 08 00 00        mov eax, dword ptr [esi + 0x84d]
0040c655  8b 7c 24 20              mov edi, dword ptr [esp + 0x20]
0040c659  3b f8                    cmp edi, eax
0040c65b  76 54                    jbe 0x40c6b1
0040c65d  8b cf                    mov ecx, edi
0040c65f  2b c8                    sub ecx, eax
0040c661  81 f9 10 27 00 00        cmp ecx, 0x2710
0040c667  76 48                    jbe 0x40c6b1
0040c669  8b 86 62 0c 00 00        mov eax, dword ptr [esi + 0xc62]
0040c66f  83 f8 08                 cmp eax, 8
0040c672  74 13                    je 0x40c687
0040c674  83 f8 04                 cmp eax, 4
0040c677  74 0e                    je 0x40c687
0040c679  83 f8 01                 cmp eax, 1
0040c67c  74 09                    je 0x40c687
0040c67e  83 f8 03                 cmp eax, 3
0040c681  0f 85 33 0d 00 00        jne 0x40d3ba
0040c687  6a 01                    push 1
0040c689  e8 f2 76 ff ff           call 0x403d80
0040c68e  8b b6 62 0c 00 00        mov esi, dword ptr [esi + 0xc62]
0040c694  83 c4 04                 add esp, 4
0040c697  83 fe 04                 cmp esi, 4
0040c69a  8b d8                    mov ebx, eax
0040c69c  0f 85 d0 0c 00 00        jne 0x40d372
0040c6a2  8b 43 10                 mov eax, dword ptr [ebx + 0x10]
0040c6a5  c6 00 1d                 mov byte ptr [eax], 0x1d
0040c6a8  e9 d8 0c 00 00           jmp 0x40d385
0040c6ad  8b 7c 24 20              mov edi, dword ptr [esp + 0x20]
0040c6b1  8d 5e 0d                 lea ebx, [esi + 0xd]
0040c6b4  8b cb                    mov ecx, ebx
0040c6b6  e8 d5 15 00 00           call 0x40dc90
0040c6bb  84 c0                    test al, al
0040c6bd  74 4c                    je 0x40c70b
0040c6bf  6a 01                    push 1
0040c6c1  e8 ba 76 ff ff           call 0x403d80
0040c6c6  8b f0                    mov esi, eax
0040c6c8  8b 56 10                 mov edx, dword ptr [esi + 0x10]
0040c6cb  c7 46 0c 08 00 00 00     mov dword ptr [esi + 0xc], 8
0040c6d2  c6 02 26                 mov byte ptr [edx], 0x26
0040c6d5  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040c6d9  66 8b 54 24 28           mov dx, word ptr [esp + 0x28]
0040c6de  89 46 02                 mov dword ptr [esi + 2], eax
0040c6e1  66 8b 4c 24 1c           mov cx, word ptr [esp + 0x1c]
0040c6e6  66 89 4e 06              mov word ptr [esi + 6], cx
0040c6ea  8d bd b6 0d 00 00        lea edi, [ebp + 0xdb6]
0040c6f0  83 c4 04                 add esp, 4
0040c6f3  8b cf                    mov ecx, edi
0040c6f5  66 89 16                 mov word ptr [esi], dx
0040c6f8  e8 23 86 ff ff           call 0x404d20
0040c6fd  8b cf                    mov ecx, edi
0040c6ff  89 30                    mov dword ptr [eax], esi
0040c701  e8 5a 86 ff ff           call 0x404d60
0040c706  e9 d0 0c 00 00           jmp 0x40d3db
0040c70b  83 be 62 0c 00 00 08     cmp dword ptr [esi + 0xc62], 8
0040c712  75 43                    jne 0x40c757
0040c714  3b be 34 07 00 00        cmp edi, dword ptr [esi + 0x734]
0040c71a  76 3b                    jbe 0x40c757
0040c71c  8a 45 06                 mov al, byte ptr [ebp + 6]
0040c71f  84 c0                    test al, al
0040c721  75 0b                    jne 0x40c72e
0040c723  66 81 be 32 07 00 00 ff ff cmp word ptr [esi + 0x732], 0xffff
0040c72c  75 29                    jne 0x40c757
0040c72e  6a 01                    push 1
0040c730  81 c7 88 13 00 00        add edi, 0x1388
0040c736  89 be 34 07 00 00        mov dword ptr [esi + 0x734], edi
0040c73c  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040c740  66 8b 54 24 1c           mov dx, word ptr [esp + 0x1c]
0040c745  83 ec 08                 sub esp, 8
0040c748  8b c4                    mov eax, esp
0040c74a  89 08                    mov dword ptr [eax], ecx
0040c74c  8b cd                    mov ecx, ebp
0040c74e  66 89 50 04              mov word ptr [eax + 4], dx
0040c752  e8 b9 d7 ff ff           call 0x409f10
0040c757  8d 44 24 1c              lea eax, [esp + 0x1c]
0040c75b  50                       push eax
0040c75c  8b cb                    mov ecx, ebx
0040c75e  e8 3d 21 00 00           call 0x40e8a0
0040c763  8b f8                    mov edi, eax
0040c765  85 ff                    test edi, edi
0040c767  89 7c 24 4c              mov dword ptr [esp + 0x4c], edi
0040c76b  0f 8e 6a 0c 00 00        jle 0x40d3db
0040c771  8b 85 d1 07 00 00        mov eax, dword ptr [ebp + 0x7d1]
0040c777  85 c0                    test eax, eax
0040c779  0f 84 56 01 00 00        je 0x40c8d5
0040c77f  68 d4 05 00 00           push 0x5d4
0040c784  8d 8c 24 7c 01 00 00     lea ecx, [esp + 0x17c]
0040c78b  e8 00 49 ff ff           call 0x401090
0040c790  8d 8c 24 78 01 00 00     lea ecx, [esp + 0x178]
0040c797  c7 84 24 2c 09 00 00 00 00 00 00 mov dword ptr [esp + 0x92c], 0
0040c7a2  e8 e9 49 ff ff           call 0x401190
0040c7a7  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040c7ab  8d 47 07                 lea eax, [edi + 7]
0040c7ae  c1 f8 03                 sar eax, 3
0040c7b1  50                       push eax
0040c7b2  51                       push ecx
0040c7b3  8d 8c 24 80 01 00 00     lea ecx, [esp + 0x180]
0040c7ba  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
0040c7be  e8 5d 50 ff ff           call 0x401820
0040c7c3  8b 8c 24 78 01 00 00     mov ecx, dword ptr [esp + 0x178]
0040c7ca  8b 9d dd 07 00 00        mov ebx, dword ptr [ebp + 0x7dd]
0040c7d0  8d 41 07                 lea eax, [ecx + 7]
0040c7d3  c1 f8 03                 sar eax, 3
0040c7d6  03 d8                    add ebx, eax
0040c7d8  85 c9                    test ecx, ecx
0040c7da  89 9d dd 07 00 00        mov dword ptr [ebp + 0x7dd], ebx
0040c7e0  89 4c 24 40              mov dword ptr [esp + 0x40], ecx
0040c7e4  0f 86 d0 00 00 00        jbe 0x40c8ba
0040c7ea  50                       push eax
0040c7eb  e8 37 80 01 00           call 0x424827
0040c7f0  8b 8c 24 7c 01 00 00     mov ecx, dword ptr [esp + 0x17c]
0040c7f7  8b b4 24 88 01 00 00     mov esi, dword ptr [esp + 0x188]
0040c7fe  83 c1 07                 add ecx, 7
0040c801  c1 f9 03                 sar ecx, 3
0040c804  8b d1                    mov edx, ecx
0040c806  c1 e9 02                 shr ecx, 2
0040c809  8b d8                    mov ebx, eax
0040c80b  8b fb                    mov edi, ebx
0040c80d  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040c80f  8b ca                    mov ecx, edx
0040c811  83 e1 03                 and ecx, 3
0040c814  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040c816  83 c4 04                 add esp, 4
0040c819  8d 8c 24 78 01 00 00     lea ecx, [esp + 0x178]
0040c820  e8 6b 49 ff ff           call 0x401190
0040c825  8b 4c 24 40              mov ecx, dword ptr [esp + 0x40]
0040c829  8d 84 24 78 01 00 00     lea eax, [esp + 0x178]
0040c830  50                       push eax
0040c831  51                       push ecx
0040c832  8b 8d d1 07 00 00        mov ecx, dword ptr [ebp + 0x7d1]
0040c838  53                       push ebx
0040c839  e8 32 51 ff ff           call 0x401970
0040c83e  8b 94 24 78 01 00 00     mov edx, dword ptr [esp + 0x178]
0040c845  8b bd e5 07 00 00        mov edi, dword ptr [ebp + 0x7e5]
0040c84b  83 c2 07                 add edx, 7
0040c84e  c1 fa 03                 sar edx, 3
0040c851  03 fa                    add edi, edx
0040c853  53                       push ebx
0040c854  89 bd e5 07 00 00        mov dword ptr [ebp + 0x7e5], edi
0040c85a  e8 3f 80 01 00           call 0x42489e
0040c85f  8b 9c 24 7c 01 00 00     mov ebx, dword ptr [esp + 0x17c]
0040c866  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
0040c86a  83 c3 07                 add ebx, 7
0040c86d  c1 fb 03                 sar ebx, 3
0040c870  83 c4 04                 add esp, 4
0040c873  3b d8                    cmp ebx, eax
0040c875  7e 1e                    jle 0x40c895
0040c877  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040c87b  85 c0                    test eax, eax
0040c87d  74 09                    je 0x40c888
0040c87f  50                       push eax
0040c880  e8 19 80 01 00           call 0x42489e
0040c885  83 c4 04                 add esp, 4
0040c888  53                       push ebx
0040c889  e8 99 7f 01 00           call 0x424827
0040c88e  83 c4 04                 add esp, 4
0040c891  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
0040c895  8b b4 24 84 01 00 00     mov esi, dword ptr [esp + 0x184]
0040c89c  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
0040c8a0  8b cb                    mov ecx, ebx
0040c8a2  8b c1                    mov eax, ecx
0040c8a4  c1 e9 02                 shr ecx, 2
0040c8a7  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040c8a9  8b c8                    mov ecx, eax
0040c8ab  83 e1 03                 and ecx, 3
0040c8ae  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040c8b0  8b 74 24 44              mov esi, dword ptr [esp + 0x44]
0040c8b4  8b 7c 24 4c              mov edi, dword ptr [esp + 0x4c]
0040c8b8  eb 02                    jmp 0x40c8bc
0040c8ba  33 db                    xor ebx, ebx
0040c8bc  8d 8c 24 78 01 00 00     lea ecx, [esp + 0x178]
0040c8c3  c7 84 24 2c 09 00 00 ff ff ff ff mov dword ptr [esp + 0x92c], 0xffffffff
0040c8ce  e8 9d 48 ff ff           call 0x401170
0040c8d3  eb 06                    jmp 0x40c8db
0040c8d5  8d 5f 07                 lea ebx, [edi + 7]
0040c8d8  c1 fb 03                 sar ebx, 3
0040c8db  8b 96 62 0c 00 00        mov edx, dword ptr [esi + 0xc62]
0040c8e1  83 fa 06                 cmp edx, 6
0040c8e4  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040c8e8  8a 08                    mov cl, byte ptr [eax]
0040c8ea  0f 85 ce 00 00 00        jne 0x40c9be
0040c8f0  80 f9 0b                 cmp cl, 0xb
0040c8f3  75 20                    jne 0x40c915
0040c8f5  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040c8f9  53                       push ebx
0040c8fa  50                       push eax
0040c8fb  66 8b 44 24 20           mov ax, word ptr [esp + 0x20]
0040c900  83 ec 08                 sub esp, 8
0040c903  8b cc                    mov ecx, esp
0040c905  89 11                    mov dword ptr [ecx], edx
0040c907  66 89 41 04              mov word ptr [ecx + 4], ax
0040c90b  56                       push esi
0040c90c  8b cd                    mov ecx, ebp
0040c90e  e8 cd ee ff ff           call 0x40b7e0
0040c913  eb 78                    jmp 0x40c98d
0040c915  80 f9 0c                 cmp cl, 0xc
0040c918  75 21                    jne 0x40c93b
0040c91a  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040c91e  83 ec 08                 sub esp, 8
0040c921  8b cc                    mov ecx, esp
0040c923  89 11                    mov dword ptr [ecx], edx
0040c925  66 8b 54 24 20           mov dx, word ptr [esp + 0x20]
0040c92a  53                       push ebx
0040c92b  66 89 51 04              mov word ptr [ecx + 4], dx
0040c92f  50                       push eax
0040c930  8b cd                    mov ecx, ebp
0040c932  e8 19 7e ff ff           call 0x404750
0040c937  84 c0                    test al, al
0040c939  75 52                    jne 0x40c98d
0040c93b  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040c93f  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
0040c944  6a 00                    push 0
0040c946  6a 01                    push 1
0040c948  6a 00                    push 0
0040c94a  83 ec 08                 sub esp, 8
0040c94d  8b c4                    mov eax, esp
0040c94f  89 08                    mov dword ptr [eax], ecx
0040c951  8b cd                    mov ecx, ebp
0040c953  66 89 50 04              mov word ptr [eax + 4], dx
0040c957  e8 d4 d6 ff ff           call 0x40a030
0040c95c  8b 7d 00                 mov edi, dword ptr [ebp]
0040c95f  8d 4e 0d                 lea ecx, [esi + 0xd]
0040c962  e8 19 11 00 00           call 0x40da80
0040c967  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040c96b  50                       push eax
0040c96c  8b 45 00                 mov eax, dword ptr [ebp]
0040c96f  83 ec 08                 sub esp, 8
0040c972  8b cc                    mov ecx, esp
0040c974  89 11                    mov dword ptr [ecx], edx
0040c976  66 8b 54 24 24           mov dx, word ptr [esp + 0x24]
0040c97b  66 89 51 04              mov word ptr [ecx + 4], dx
0040c97f  8b cd                    mov ecx, ebp
0040c981  ff 90 b8 00 00 00        call dword ptr [eax + 0xb8]
0040c987  50                       push eax
0040c988  8b cd                    mov ecx, ebp
0040c98a  ff 57 64                 call dword ptr [edi + 0x64]
0040c98d  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040c991  85 c0                    test eax, eax
0040c993  74 09                    je 0x40c99e
0040c995  50                       push eax
0040c996  e8 03 7f 01 00           call 0x42489e
0040c99b  83 c4 04                 add esp, 4
0040c99e  8d 54 24 1c              lea edx, [esp + 0x1c]
0040c9a2  52                       push edx
0040c9a3  8d 4e 0d                 lea ecx, [esi + 0xd]
0040c9a6  e8 f5 1e 00 00           call 0x40e8a0
0040c9ab  8b f8                    mov edi, eax
0040c9ad  85 ff                    test edi, edi
0040c9af  89 7c 24 4c              mov dword ptr [esp + 0x4c], edi
0040c9b3  0f 8f b8 fd ff ff        jg 0x40c771
0040c9b9  e9 1d 0a 00 00           jmp 0x40d3db
0040c9be  80 f9 0b                 cmp cl, 0xb
0040c9c1  75 25                    jne 0x40c9e8
0040c9c3  83 fa 08                 cmp edx, 8
0040c9c6  74 c9                    je 0x40c991
0040c9c8  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040c9cc  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
0040c9d1  53                       push ebx
0040c9d2  50                       push eax
0040c9d3  83 ec 08                 sub esp, 8
0040c9d6  8b c4                    mov eax, esp
0040c9d8  89 08                    mov dword ptr [eax], ecx
0040c9da  56                       push esi
0040c9db  8b cd                    mov ecx, ebp
0040c9dd  66 89 50 04              mov word ptr [eax + 4], dx
0040c9e1  e8 fa ed ff ff           call 0x40b7e0
0040c9e6  eb a5                    jmp 0x40c98d
0040c9e8  80 f9 0c                 cmp cl, 0xc
0040c9eb  75 53                    jne 0x40ca40
0040c9ed  50                       push eax
0040c9ee  53                       push ebx
0040c9ef  e8 ac 73 ff ff           call 0x403da0
0040c9f4  8b f8                    mov edi, eax
0040c9f6  8d 04 dd 00 00 00 00     lea eax, [ebx*8]
0040c9fd  89 47 0c                 mov dword ptr [edi + 0xc], eax
0040ca00  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040ca04  83 c4 08                 add esp, 8
0040ca07  89 4f 02                 mov dword ptr [edi + 2], ecx
0040ca0a  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
0040ca0f  6a 01                    push 1
0040ca11  66 89 57 06              mov word ptr [edi + 6], dx
0040ca15  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040ca19  66 8b 54 24 1c           mov dx, word ptr [esp + 0x1c]
0040ca1e  83 ec 08                 sub esp, 8
0040ca21  8b c4                    mov eax, esp
0040ca23  89 08                    mov dword ptr [eax], ecx
0040ca25  8b cd                    mov ecx, ebp
0040ca27  66 89 50 04              mov word ptr [eax + 4], dx
0040ca2b  e8 b0 ac ff ff           call 0x4076e0
0040ca30  57                       push edi
0040ca31  8b cd                    mov ecx, ebp
0040ca33  66 89 07                 mov word ptr [edi], ax
0040ca36  e8 85 96 ff ff           call 0x4060c0
0040ca3b  e9 5e ff ff ff           jmp 0x40c99e
0040ca40  80 f9 1e                 cmp cl, 0x1e
0040ca43  0f 85 24 01 00 00        jne 0x40cb6d
0040ca49  83 fb 07                 cmp ebx, 7
0040ca4c  0f 85 1b 01 00 00        jne 0x40cb6d
0040ca52  83 fa 05                 cmp edx, 5
0040ca55  74 1c                    je 0x40ca73
0040ca57  3b d3                    cmp edx, ebx
0040ca59  74 18                    je 0x40ca73
0040ca5b  8d 85 2d 02 00 00        lea eax, [ebp + 0x22d]
0040ca61  50                       push eax
0040ca62  8d 4c 24 18              lea ecx, [esp + 0x18]
0040ca66  e8 55 5c ff ff           call 0x4026c0
0040ca6b  84 c0                    test al, al
0040ca6d  0f 84 1a ff ff ff        je 0x40c98d
0040ca73  6a 01                    push 1
0040ca75  c7 86 62 0c 00 00 08 00 00 00 mov dword ptr [esi + 0xc62], 8
0040ca7f  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040ca83  66 8b 44 24 1c           mov ax, word ptr [esp + 0x1c]
0040ca88  83 ec 08                 sub esp, 8
0040ca8b  8b cc                    mov ecx, esp
0040ca8d  89 11                    mov dword ptr [ecx], edx
0040ca8f  66 89 41 04              mov word ptr [ecx + 4], ax
0040ca93  8b cd                    mov ecx, ebp
0040ca95  e8 76 d4 ff ff           call 0x409f10
0040ca9a  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040ca9e  66 8b 44 24 18           mov ax, word ptr [esp + 0x18]
0040caa3  6a 01                    push 1
0040caa5  83 ec 08                 sub esp, 8
0040caa8  8b cc                    mov ecx, esp
0040caaa  89 11                    mov dword ptr [ecx], edx
0040caac  66 89 41 04              mov word ptr [ecx + 4], ax
0040cab0  8b cd                    mov ecx, ebp
0040cab2  e8 e9 d2 ff ff           call 0x409da0
0040cab7  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040cabb  6a 00                    push 0
0040cabd  6a 07                    push 7
0040cabf  51                       push ecx
0040cac0  8d 8c 24 e4 05 00 00     lea ecx, [esp + 0x5e4]
0040cac7  e8 24 46 ff ff           call 0x4010f0
0040cacc  6a 08                    push 8
0040cace  8d 8c 24 dc 05 00 00     lea ecx, [esp + 0x5dc]
0040cad5  c7 84 24 30 09 00 00 01 00 00 00 mov dword ptr [esp + 0x930], 1
0040cae0  e8 db 49 ff ff           call 0x4014c0
0040cae5  6a 01                    push 1
0040cae7  6a 20                    push 0x20
0040cae9  8d 54 24 60              lea edx, [esp + 0x60]
0040caed  52                       push edx
0040caee  8d 8c 24 e4 05 00 00     lea ecx, [esp + 0x5e4]
0040caf5  e8 36 47 ff ff           call 0x401230
0040cafa  6a 01                    push 1
0040cafc  6a 10                    push 0x10
0040cafe  8d 44 24 64              lea eax, [esp + 0x64]
0040cb02  50                       push eax
0040cb03  8d 8c 24 e4 05 00 00     lea ecx, [esp + 0x5e4]
0040cb0a  e8 21 47 ff ff           call 0x401230
0040cb0f  8b 4c 24 58              mov ecx, dword ptr [esp + 0x58]
0040cb13  66 8b 54 24 5c           mov dx, word ptr [esp + 0x5c]
0040cb18  89 4e 07                 mov dword ptr [esi + 7], ecx
0040cb1b  66 89 56 0b              mov word ptr [esi + 0xb], dx
0040cb1f  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040cb23  50                       push eax
0040cb24  6a 07                    push 7
0040cb26  e8 75 72 ff ff           call 0x403da0
0040cb2b  89 78 0c                 mov dword ptr [eax + 0xc], edi
0040cb2e  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040cb32  89 48 02                 mov dword ptr [eax + 2], ecx
0040cb35  66 8b 54 24 20           mov dx, word ptr [esp + 0x20]
0040cb3a  66 8b 4c 24 2c           mov cx, word ptr [esp + 0x2c]
0040cb3f  83 c4 08                 add esp, 8
0040cb42  66 89 50 06              mov word ptr [eax + 6], dx
0040cb46  66 89 08                 mov word ptr [eax], cx
0040cb49  50                       push eax
0040cb4a  8b cd                    mov ecx, ebp
0040cb4c  e8 6f 95 ff ff           call 0x4060c0
0040cb51  8d 8c 24 d8 05 00 00     lea ecx, [esp + 0x5d8]
0040cb58  c7 84 24 2c 09 00 00 ff ff ff ff mov dword ptr [esp + 0x92c], 0xffffffff
0040cb63  e8 08 46 ff ff           call 0x401170
0040cb68  e9 31 fe ff ff           jmp 0x40c99e
0040cb6d  80 f9 09                 cmp cl, 9
0040cb70  0f 85 49 01 00 00        jne 0x40ccbf
0040cb76  83 fb 09                 cmp ebx, 9
0040cb79  0f 85 40 01 00 00        jne 0x40ccbf
0040cb7f  6a 00                    push 0
0040cb81  53                       push ebx
0040cb82  50                       push eax
0040cb83  8d 8c 24 fc 06 00 00     lea ecx, [esp + 0x6fc]
0040cb8a  e8 61 45 ff ff           call 0x4010f0
0040cb8f  6a 08                    push 8
0040cb91  8d 8c 24 f4 06 00 00     lea ecx, [esp + 0x6f4]
0040cb98  c7 84 24 30 09 00 00 02 00 00 00 mov dword ptr [esp + 0x930], 2
0040cba3  e8 18 49 ff ff           call 0x4014c0
0040cba8  6a 01                    push 1
0040cbaa  6a 20                    push 0x20
0040cbac  8d 54 24 50              lea edx, [esp + 0x50]
0040cbb0  52                       push edx
0040cbb1  8d 8c 24 fc 06 00 00     lea ecx, [esp + 0x6fc]
0040cbb8  e8 73 46 ff ff           call 0x401230
0040cbbd  6a 01                    push 1
0040cbbf  6a 20                    push 0x20
0040cbc1  8d 44 24 6c              lea eax, [esp + 0x6c]
0040cbc5  50                       push eax
0040cbc6  8d 8c 24 fc 06 00 00     lea ecx, [esp + 0x6fc]
0040cbcd  e8 5e 46 ff ff           call 0x401230
0040cbd2  e8 79 55 ff ff           call 0x402150
0040cbd7  6a 00                    push 0
0040cbd9  68 e8 03 00 00           push 0x3e8
0040cbde  52                       push edx
0040cbdf  50                       push eax
0040cbe0  89 44 24 38              mov dword ptr [esp + 0x38], eax
0040cbe4  89 54 24 3c              mov dword ptr [esp + 0x3c], edx
0040cbe8  e8 13 8f 01 00           call 0x425b00
0040cbed  8b 54 24 48              mov edx, dword ptr [esp + 0x48]
0040cbf1  8b c8                    mov ecx, eax
0040cbf3  3b ca                    cmp ecx, edx
0040cbf5  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
0040cbf9  76 04                    jbe 0x40cbff
0040cbfb  2b c2                    sub eax, edx
0040cbfd  eb 02                    jmp 0x40cc01
0040cbff  33 c0                    xor eax, eax
0040cc01  8b 96 2e 07 00 00        mov edx, dword ptr [esi + 0x72e]
0040cc07  8d 14 52                 lea edx, [edx + edx*2]
0040cc0a  0f b7 bc 56 10 07 00 00  movzx edi, word ptr [esi + edx*2 + 0x710]
0040cc12  85 ff                    test edi, edi
0040cc14  8d 94 56 10 07 00 00     lea edx, [esi + edx*2 + 0x710]
0040cc1b  76 0e                    jbe 0x40cc2b
0040cc1d  8d 3c 7f                 lea edi, [edi + edi*2]
0040cc20  3b c7                    cmp eax, edi
0040cc22  73 6e                    jae 0x40cc92
0040cc24  3d b0 04 00 00           cmp eax, 0x4b0
0040cc29  73 67                    jae 0x40cc92
0040cc2b  66 89 02                 mov word ptr [edx], ax
0040cc2e  8b 54 24 48              mov edx, dword ptr [esp + 0x48]
0040cc32  8b 7c 24 64              mov edi, dword ptr [esp + 0x64]
0040cc36  03 d1                    add edx, ecx
0040cc38  8b 8e 2e 07 00 00        mov ecx, dword ptr [esi + 0x72e]
0040cc3e  d1 ea                    shr edx, 1
0040cc40  2b fa                    sub edi, edx
0040cc42  8d 0c 49                 lea ecx, [ecx + ecx*2]
0040cc45  89 bc 4e 12 07 00 00     mov dword ptr [esi + ecx*2 + 0x712], edi
0040cc4c  66 8b 8e 32 07 00 00     mov cx, word ptr [esi + 0x732]
0040cc53  66 81 f9 ff ff           cmp cx, 0xffff
0040cc58  74 07                    je 0x40cc61
0040cc5a  0f b7 d1                 movzx edx, cx
0040cc5d  3b d0                    cmp edx, eax
0040cc5f  7e 07                    jle 0x40cc68
0040cc61  66 89 86 32 07 00 00     mov word ptr [esi + 0x732], ax
0040cc68  0f b7 c0                 movzx eax, ax
0040cc6b  50                       push eax
0040cc6c  8d 4e 0d                 lea ecx, [esi + 0xd]
0040cc6f  e8 7c 23 00 00           call 0x40eff0
0040cc74  8b 8e 2e 07 00 00        mov ecx, dword ptr [esi + 0x72e]
0040cc7a  41                       inc ecx
0040cc7b  8b c1                    mov eax, ecx
0040cc7d  83 f8 05                 cmp eax, 5
0040cc80  89 8e 2e 07 00 00        mov dword ptr [esi + 0x72e], ecx
0040cc86  75 0a                    jne 0x40cc92
0040cc88  c7 86 2e 07 00 00 00 00 00 00 mov dword ptr [esi + 0x72e], 0
0040cc92  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040cc96  85 c0                    test eax, eax
0040cc98  74 09                    je 0x40cca3
0040cc9a  50                       push eax
0040cc9b  e8 fe 7b 01 00           call 0x42489e
0040cca0  83 c4 04                 add esp, 4
0040cca3  8d 8c 24 f0 06 00 00     lea ecx, [esp + 0x6f0]
0040ccaa  c7 84 24 2c 09 00 00 ff ff ff ff mov dword ptr [esp + 0x92c], 0xffffffff
0040ccb5  e8 b6 44 ff ff           call 0x401170
0040ccba  e9 df fc ff ff           jmp 0x40c99e
0040ccbf  80 f9 06                 cmp cl, 6
0040ccc2  0f 85 3c 01 00 00        jne 0x40ce04
0040ccc8  83 fb 05                 cmp ebx, 5
0040cccb  0f 85 33 01 00 00        jne 0x40ce04
0040ccd1  6a 00                    push 0
0040ccd3  53                       push ebx
0040ccd4  50                       push eax
0040ccd5  8d 8c 24 14 08 00 00     lea ecx, [esp + 0x814]
0040ccdc  e8 0f 44 ff ff           call 0x4010f0
0040cce1  6a 08                    push 8
0040cce3  8d 8c 24 0c 08 00 00     lea ecx, [esp + 0x80c]
0040ccea  c7 84 24 30 09 00 00 03 00 00 00 mov dword ptr [esp + 0x930], 3
0040ccf5  e8 c6 47 ff ff           call 0x4014c0
0040ccfa  6a 01                    push 1
0040ccfc  6a 20                    push 0x20
0040ccfe  8d 4c 24 70              lea ecx, [esp + 0x70]
0040cd02  51                       push ecx
0040cd03  8d 8c 24 14 08 00 00     lea ecx, [esp + 0x814]
0040cd0a  e8 21 45 ff ff           call 0x401230
0040cd0f  8d 8c 24 a8 03 00 00     lea ecx, [esp + 0x3a8]
0040cd16  e8 45 43 ff ff           call 0x401060
0040cd1b  6a 01                    push 1
0040cd1d  6a 08                    push 8
0040cd1f  8d 54 24 18              lea edx, [esp + 0x18]
0040cd23  52                       push edx
0040cd24  8d 8c 24 b4 03 00 00     lea ecx, [esp + 0x3b4]
0040cd2b  c6 84 24 38 09 00 00 04  mov byte ptr [esp + 0x938], 4
0040cd33  c6 44 24 1c 09           mov byte ptr [esp + 0x1c], 9
0040cd38  e8 b3 49 ff ff           call 0x4016f0
0040cd3d  8b 44 24 68              mov eax, dword ptr [esp + 0x68]
0040cd41  6a 01                    push 1
0040cd43  6a 20                    push 0x20
0040cd45  8d 4c 24 3c              lea ecx, [esp + 0x3c]
0040cd49  51                       push ecx
0040cd4a  8d 8c 24 b4 03 00 00     lea ecx, [esp + 0x3b4]
0040cd51  89 44 24 40              mov dword ptr [esp + 0x40], eax
0040cd55  e8 96 49 ff ff           call 0x4016f0
0040cd5a  e8 91 53 ff ff           call 0x4020f0
0040cd5f  8b f8                    mov edi, eax
0040cd61  89 7c 24 20              mov dword ptr [esp + 0x20], edi
0040cd65  e8 e6 53 ff ff           call 0x402150
0040cd6a  6a 01                    push 1
0040cd6c  89 54 24 30              mov dword ptr [esp + 0x30], edx
0040cd70  6a 20                    push 0x20
0040cd72  8d 54 24 3c              lea edx, [esp + 0x3c]
0040cd76  52                       push edx
0040cd77  8d 8c 24 b4 03 00 00     lea ecx, [esp + 0x3b4]
0040cd7e  89 44 24 34              mov dword ptr [esp + 0x34], eax
0040cd82  89 7c 24 40              mov dword ptr [esp + 0x40], edi
0040cd86  e8 65 49 ff ff           call 0x4016f0
0040cd8b  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040cd8f  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
0040cd94  6a 00                    push 0
0040cd96  57                       push edi
0040cd97  6a 00                    push 0
0040cd99  6a 00                    push 0
0040cd9b  83 ec 08                 sub esp, 8
0040cd9e  8b c4                    mov eax, esp
0040cda0  6a 00                    push 0
0040cda2  89 08                    mov dword ptr [eax], ecx
0040cda4  8b 8c 24 d0 03 00 00     mov ecx, dword ptr [esp + 0x3d0]
0040cdab  6a 06                    push 6
0040cdad  66 89 50 04              mov word ptr [eax + 4], dx
0040cdb1  8b 84 24 c8 03 00 00     mov eax, dword ptr [esp + 0x3c8]
0040cdb8  6a 00                    push 0
0040cdba  50                       push eax
0040cdbb  51                       push ecx
0040cdbc  8b cd                    mov ecx, ebp
0040cdbe  e8 3d ab ff ff           call 0x407900
0040cdc3  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040cdc7  85 c0                    test eax, eax
0040cdc9  74 09                    je 0x40cdd4
0040cdcb  50                       push eax
0040cdcc  e8 cd 7a 01 00           call 0x42489e
0040cdd1  83 c4 04                 add esp, 4
0040cdd4  8d 8c 24 a8 03 00 00     lea ecx, [esp + 0x3a8]
0040cddb  c6 84 24 2c 09 00 00 03  mov byte ptr [esp + 0x92c], 3
0040cde3  e8 88 43 ff ff           call 0x401170
0040cde8  8d 8c 24 08 08 00 00     lea ecx, [esp + 0x808]
0040cdef  c7 84 24 2c 09 00 00 ff ff ff ff mov dword ptr [esp + 0x92c], 0xffffffff
0040cdfa  e8 71 43 ff ff           call 0x401170
0040cdff  e9 9a fb ff ff           jmp 0x40c99e
0040ce04  80 f9 20                 cmp cl, 0x20
0040ce07  75 0f                    jne 0x40ce18
0040ce09  c7 86 62 0c 00 00 03 00 00 00 mov dword ptr [esi + 0xc62], 3
0040ce13  e9 75 fb ff ff           jmp 0x40c98d
0040ce18  80 f9 11                 cmp cl, 0x11
0040ce1b  0f 84 74 fb ff ff        je 0x40c995
0040ce21  80 f9 0a                 cmp cl, 0xa
0040ce24  75 22                    jne 0x40ce48
0040ce26  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0040ce2a  66 8b 4c 24 18           mov cx, word ptr [esp + 0x18]
0040ce2f  6a 01                    push 1
0040ce31  83 ec 08                 sub esp, 8
0040ce34  8b d4                    mov edx, esp
0040ce36  89 02                    mov dword ptr [edx], eax
0040ce38  66 89 4a 04              mov word ptr [edx + 4], cx
0040ce3c  8b cd                    mov ecx, ebp
0040ce3e  e8 5d cf ff ff           call 0x409da0
0040ce43  e9 45 fb ff ff           jmp 0x40c98d
0040ce48  80 f9 29                 cmp cl, 0x29
0040ce4b  75 56                    jne 0x40cea3
0040ce4d  8d 8e 3c 07 00 00        lea ecx, [esi + 0x73c]
0040ce53  e8 38 43 ff ff           call 0x401190
0040ce58  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040ce5c  8d 53 ff                 lea edx, [ebx - 1]
0040ce5f  52                       push edx
0040ce60  40                       inc eax
0040ce61  50                       push eax
0040ce62  8d 8e 3c 07 00 00        lea ecx, [esi + 0x73c]
0040ce68  e8 33 49 ff ff           call 0x4017a0
0040ce6d  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040ce71  51                       push ecx
0040ce72  53                       push ebx
0040ce73  e8 28 6f ff ff           call 0x403da0
0040ce78  89 78 0c                 mov dword ptr [eax + 0xc], edi
0040ce7b  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040ce7f  89 50 02                 mov dword ptr [eax + 2], edx
0040ce82  66 8b 4c 24 20           mov cx, word ptr [esp + 0x20]
0040ce87  66 8b 54 24 2c           mov dx, word ptr [esp + 0x2c]
0040ce8c  83 c4 08                 add esp, 8
0040ce8f  66 89 48 06              mov word ptr [eax + 6], cx
0040ce93  50                       push eax
0040ce94  8b cd                    mov ecx, ebp
0040ce96  66 89 10                 mov word ptr [eax], dx
0040ce99  e8 22 92 ff ff           call 0x4060c0
0040ce9e  e9 fb fa ff ff           jmp 0x40c99e
0040cea3  80 f9 0f                 cmp cl, 0xf
0040cea6  75 13                    jne 0x40cebb
0040cea8  83 fb 39                 cmp ebx, 0x39
0040ceab  75 0e                    jne 0x40cebb
0040cead  50                       push eax
0040ceae  56                       push esi
0040ceaf  8b cd                    mov ecx, ebp
0040ceb1  e8 aa ee ff ff           call 0x40bd60
0040ceb6  e9 d2 fa ff ff           jmp 0x40c98d
0040cebb  80 f9 10                 cmp cl, 0x10
0040cebe  0f 85 f8 01 00 00        jne 0x40d0bc
0040cec4  83 fb 35                 cmp ebx, 0x35
0040cec7  0f 85 ef 01 00 00        jne 0x40d0bc
0040cecd  8d 8c 24 a0 00 00 00     lea ecx, [esp + 0xa0]
0040ced4  e8 57 83 00 00           call 0x415230
0040ced9  8d 8c 24 a0 00 00 00     lea ecx, [esp + 0xa0]
0040cee0  c7 84 24 2c 09 00 00 05 00 00 00 mov dword ptr [esp + 0x92c], 5
0040ceeb  e8 10 65 00 00           call 0x413400
0040cef0  6a 04                    push 4
0040cef2  8d 44 24 18              lea eax, [esp + 0x18]
0040cef6  50                       push eax
0040cef7  8d 8c 24 a8 00 00 00     lea ecx, [esp + 0xa8]
0040cefe  e8 4d 81 00 00           call 0x415050
0040cf03  6a 02                    push 2
0040cf05  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0040cf09  51                       push ecx
0040cf0a  8d 8c 24 a8 00 00 00     lea ecx, [esp + 0xa8]
0040cf11  e8 3a 81 00 00           call 0x415050
0040cf16  6a 14                    push 0x14
0040cf18  8d 95 85 0d 00 00        lea edx, [ebp + 0xd85]
0040cf1e  52                       push edx
0040cf1f  8d 8c 24 a8 00 00 00     lea ecx, [esp + 0xa8]
0040cf26  e8 25 81 00 00           call 0x415050
0040cf2b  8d 8c 24 a0 00 00 00     lea ecx, [esp + 0xa0]
0040cf32  e8 e9 81 00 00           call 0x415120
0040cf37  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
0040cf3b  8d 8c 24 a0 00 00 00     lea ecx, [esp + 0xa0]
0040cf42  47                       inc edi
0040cf43  e8 d8 82 00 00           call 0x415220
0040cf48  8b f0                    mov esi, eax
0040cf4a  b9 05 00 00 00           mov ecx, 5
0040cf4f  33 c0                    xor eax, eax
0040cf51  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
0040cf53  74 75                    je 0x40cfca
0040cf55  8d 8c 24 a0 00 00 00     lea ecx, [esp + 0xa0]
0040cf5c  e8 9f 64 00 00           call 0x413400
0040cf61  6a 04                    push 4
0040cf63  8d 4c 24 18              lea ecx, [esp + 0x18]
0040cf67  51                       push ecx
0040cf68  8d 8c 24 a8 00 00 00     lea ecx, [esp + 0xa8]
0040cf6f  e8 dc 80 00 00           call 0x415050
0040cf74  6a 02                    push 2
0040cf76  8d 54 24 1c              lea edx, [esp + 0x1c]
0040cf7a  52                       push edx
0040cf7b  8d 8c 24 a8 00 00 00     lea ecx, [esp + 0xa8]
0040cf82  e8 c9 80 00 00           call 0x415050
0040cf87  6a 14                    push 0x14
0040cf89  8d 85 99 0d 00 00        lea eax, [ebp + 0xd99]
0040cf8f  50                       push eax
0040cf90  8d 8c 24 a8 00 00 00     lea ecx, [esp + 0xa8]
0040cf97  e8 b4 80 00 00           call 0x415050
0040cf9c  8d 8c 24 a0 00 00 00     lea ecx, [esp + 0xa0]
0040cfa3  e8 78 81 00 00           call 0x415120
0040cfa8  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
0040cfac  8d 8c 24 a0 00 00 00     lea ecx, [esp + 0xa0]
0040cfb3  47                       inc edi
0040cfb4  e8 67 82 00 00           call 0x415220
0040cfb9  8b f0                    mov esi, eax
0040cfbb  b9 05 00 00 00           mov ecx, 5
0040cfc0  33 d2                    xor edx, edx
0040cfc2  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
0040cfc4  0f 85 c5 00 00 00        jne 0x40d08f
0040cfca  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0040cfce  83 c6 15                 add esi, 0x15
0040cfd1  b9 08 00 00 00           mov ecx, 8
0040cfd6  8d bc 24 58 01 00 00     lea edi, [esp + 0x158]
0040cfdd  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040cfdf  8d 84 24 80 00 00 00     lea eax, [esp + 0x80]
0040cfe6  50                       push eax
0040cfe7  8d 8c 24 5c 01 00 00     lea ecx, [esp + 0x15c]
0040cfee  51                       push ecx
0040cfef  8d 8d 2a 0c 00 00        lea ecx, [ebp + 0xc2a]
0040cff5  e8 76 e9 ff ff           call 0x40b970
0040cffa  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040cffe  8d b4 24 81 00 00 00     lea esi, [esp + 0x81]
0040d005  2b f1                    sub esi, ecx
0040d007  89 74 24 34              mov dword ptr [esp + 0x34], esi
0040d00b  8d 74 24 71              lea esi, [esp + 0x71]
0040d00f  2b f1                    sub esi, ecx
0040d011  89 74 24 40              mov dword ptr [esp + 0x40], esi
0040d015  8d bc 24 80 00 00 00     lea edi, [esp + 0x80]
0040d01c  8d 54 24 70              lea edx, [esp + 0x70]
0040d020  be fe ff ff ff           mov esi, 0xfffffffe
0040d025  2b f9                    sub edi, ecx
0040d027  2b d1                    sub edx, ecx
0040d029  8d 41 02                 lea eax, [ecx + 2]
0040d02c  2b f1                    sub esi, ecx
0040d02e  8b ff                    mov edi, edi
0040d030  8d 0c 30                 lea ecx, [eax + esi]
0040d033  8a 9c 0c 80 00 00 00     mov bl, byte ptr [esp + ecx + 0x80]
0040d03a  32 58 ff                 xor bl, byte ptr [eax - 1]
0040d03d  83 c0 04                 add eax, 4
0040d040  88 5c 0c 70              mov byte ptr [esp + ecx + 0x70], bl
0040d044  8a 9c 0c 81 00 00 00     mov bl, byte ptr [esp + ecx + 0x81]
0040d04b  32 58 fc                 xor bl, byte ptr [eax - 4]
0040d04e  88 5c 0c 71              mov byte ptr [esp + ecx + 0x71], bl
0040d052  8a 58 fd                 mov bl, byte ptr [eax - 3]
0040d055  8a 4c 38 fc              mov cl, byte ptr [eax + edi - 4]
0040d059  32 cb                    xor cl, bl
0040d05b  8a 58 fe                 mov bl, byte ptr [eax - 2]
0040d05e  88 4c 10 fc              mov byte ptr [eax + edx - 4], cl
0040d062  8b 4c 24 34              mov ecx, dword ptr [esp + 0x34]
0040d066  8a 4c 08 fc              mov cl, byte ptr [eax + ecx - 4]
0040d06a  32 cb                    xor cl, bl
0040d06c  8b 5c 24 40              mov ebx, dword ptr [esp + 0x40]
0040d070  88 4c 18 fc              mov byte ptr [eax + ebx - 4], cl
0040d074  8d 0c 30                 lea ecx, [eax + esi]
0040d077  83 f9 10                 cmp ecx, 0x10
0040d07a  7c b4                    jl 0x40d030
0040d07c  8b 44 24 44              mov eax, dword ptr [esp + 0x44]
0040d080  6a 01                    push 1
0040d082  8d 54 24 74              lea edx, [esp + 0x74]
0040d086  52                       push edx
0040d087  50                       push eax
0040d088  8b cd                    mov ecx, ebp
0040d08a  e8 81 c6 ff ff           call 0x409710
0040d08f  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040d093  51                       push ecx
0040d094  e8 05 78 01 00           call 0x42489e
0040d099  83 c4 04                 add esp, 4
0040d09c  8d 8c 24 a0 00 00 00     lea ecx, [esp + 0xa0]
0040d0a3  c7 84 24 2c 09 00 00 ff ff ff ff mov dword ptr [esp + 0x92c], 0xffffffff
0040d0ae  e8 8d 81 00 00           call 0x415240
0040d0b3  8b 74 24 44              mov esi, dword ptr [esp + 0x44]
0040d0b7  e9 e2 f8 ff ff           jmp 0x40c99e
0040d0bc  80 f9 17                 cmp cl, 0x17
0040d0bf  75 09                    jne 0x40d0ca
0040d0c1  83 fb 01                 cmp ebx, 1
0040d0c4  0f 84 cb f8 ff ff        je 0x40c995
0040d0ca  80 f9 22                 cmp cl, 0x22
0040d0cd  0f 85 64 02 00 00        jne 0x40d337
0040d0d3  83 fb 0d                 cmp ebx, 0xd
0040d0d6  0f 85 5b 02 00 00        jne 0x40d337
0040d0dc  83 fa 05                 cmp edx, 5
0040d0df  74 13                    je 0x40d0f4
0040d0e1  83 fa 04                 cmp edx, 4
0040d0e4  74 0e                    je 0x40d0f4
0040d0e6  8a 8d ad 0d 00 00        mov cl, byte ptr [ebp + 0xdad]
0040d0ec  84 c9                    test cl, cl
0040d0ee  75 04                    jne 0x40d0f4
0040d0f0  32 c9                    xor cl, cl
0040d0f2  eb 02                    jmp 0x40d0f6
0040d0f4  b1 01                    mov cl, 1
0040d0f6  83 fa 05                 cmp edx, 5
0040d0f9  0f 94 c3                 sete bl
0040d0fc  84 c9                    test cl, cl
0040d0fe  88 5c 24 3b              mov byte ptr [esp + 0x3b], bl
0040d102  6a 00                    push 0
0040d104  0f 84 0b 02 00 00        je 0x40d315
0040d10a  6a 0d                    push 0xd
0040d10c  50                       push eax
0040d10d  8d 8c 24 cc 04 00 00     lea ecx, [esp + 0x4cc]
0040d114  e8 d7 3f ff ff           call 0x4010f0
0040d119  6a 08                    push 8
0040d11b  8d 8c 24 c4 04 00 00     lea ecx, [esp + 0x4c4]
0040d122  c7 84 24 30 09 00 00 06 00 00 00 mov dword ptr [esp + 0x930], 6
0040d12d  e8 8e 43 ff ff           call 0x4014c0
0040d132  6a 01                    push 1
0040d134  6a 20                    push 0x20
0040d136  8d 54 24 58              lea edx, [esp + 0x58]
0040d13a  52                       push edx
0040d13b  8d 8c 24 cc 04 00 00     lea ecx, [esp + 0x4cc]
0040d142  e8 e9 40 ff ff           call 0x401230
0040d147  6a 01                    push 1
0040d149  6a 10                    push 0x10
0040d14b  8d 44 24 5c              lea eax, [esp + 0x5c]
0040d14f  50                       push eax
0040d150  8d 8c 24 cc 04 00 00     lea ecx, [esp + 0x4cc]
0040d157  e8 d4 40 ff ff           call 0x401230
0040d15c  6a 01                    push 1
0040d15e  6a 10                    push 0x10
0040d160  8d 4c 24 44              lea ecx, [esp + 0x44]
0040d164  51                       push ecx
0040d165  8d 8c 24 cc 04 00 00     lea ecx, [esp + 0x4cc]
0040d16c  e8 bf 40 ff ff           call 0x401230
0040d171  84 db                    test bl, bl
0040d173  8b 54 24 50              mov edx, dword ptr [esp + 0x50]
0040d177  66 8b 44 24 54           mov ax, word ptr [esp + 0x54]
0040d17c  89 56 07                 mov dword ptr [esi + 7], edx
0040d17f  66 89 46 0b              mov word ptr [esi + 0xb], ax
0040d183  c7 86 62 0c 00 00 08 00 00 00 mov dword ptr [esi + 0xc62], 8
0040d18d  75 1d                    jne 0x40d1ac
0040d18f  8a 86 61 08 00 00        mov al, byte ptr [esi + 0x861]
0040d195  84 c0                    test al, al
0040d197  74 09                    je 0x40d1a2
0040d199  8d 8e 51 08 00 00        lea ecx, [esi + 0x851]
0040d19f  51                       push ecx
0040d1a0  eb 02                    jmp 0x40d1a4
0040d1a2  6a 00                    push 0
0040d1a4  8d 4e 0d                 lea ecx, [esi + 0xd]
0040d1a7  e8 a4 08 00 00           call 0x40da50
0040d1ac  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040d1b0  52                       push edx
0040d1b1  6a 0d                    push 0xd
0040d1b3  e8 e8 6b ff ff           call 0x403da0
0040d1b8  8b d8                    mov ebx, eax
0040d1ba  c7 43 0c 68 00 00 00     mov dword ptr [ebx + 0xc], 0x68
0040d1c1  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040d1c5  83 c4 08                 add esp, 8
0040d1c8  89 43 02                 mov dword ptr [ebx + 2], eax
0040d1cb  66 8b 4c 24 18           mov cx, word ptr [esp + 0x18]
0040d1d0  6a 01                    push 1
0040d1d2  66 89 4b 06              mov word ptr [ebx + 6], cx
0040d1d6  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040d1da  66 8b 4c 24 1c           mov cx, word ptr [esp + 0x1c]
0040d1df  83 ec 08                 sub esp, 8
0040d1e2  8b d4                    mov edx, esp
0040d1e4  89 02                    mov dword ptr [edx], eax
0040d1e6  66 89 4a 04              mov word ptr [edx + 4], cx
0040d1ea  8b cd                    mov ecx, ebp
0040d1ec  e8 ef a4 ff ff           call 0x4076e0
0040d1f1  53                       push ebx
0040d1f2  8b cd                    mov ecx, ebp
0040d1f4  66 89 03                 mov word ptr [ebx], ax
0040d1f7  e8 c4 8e ff ff           call 0x4060c0
0040d1fc  6a 07                    push 7
0040d1fe  8d 8c 24 94 02 00 00     lea ecx, [esp + 0x294]
0040d205  e8 86 3e ff ff           call 0x401090
0040d20a  6a 01                    push 1
0040d20c  6a 08                    push 8
0040d20e  8d 54 24 18              lea edx, [esp + 0x18]
0040d212  52                       push edx
0040d213  8d 8c 24 9c 02 00 00     lea ecx, [esp + 0x29c]
0040d21a  c6 84 24 38 09 00 00 07  mov byte ptr [esp + 0x938], 7
0040d222  c6 44 24 1c 1e           mov byte ptr [esp + 0x1c], 0x1e
0040d227  e8 c4 44 ff ff           call 0x4016f0
0040d22c  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0040d230  6a 01                    push 1
0040d232  6a 20                    push 0x20
0040d234  8d 4c 24 3c              lea ecx, [esp + 0x3c]
0040d238  51                       push ecx
0040d239  8d 8c 24 9c 02 00 00     lea ecx, [esp + 0x29c]
0040d240  89 44 24 40              mov dword ptr [esp + 0x40], eax
0040d244  e8 a7 44 ff ff           call 0x4016f0
0040d249  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0040d24d  6a 01                    push 1
0040d24f  6a 10                    push 0x10
0040d251  8d 44 24 68              lea eax, [esp + 0x68]
0040d255  50                       push eax
0040d256  8d 8c 24 9c 02 00 00     lea ecx, [esp + 0x29c]
0040d25d  89 54 24 6c              mov dword ptr [esp + 0x6c], edx
0040d261  e8 8a 44 ff ff           call 0x4016f0
0040d266  8b 9c 24 90 02 00 00     mov ebx, dword ptr [esp + 0x290]
0040d26d  8b bc 24 9c 02 00 00     mov edi, dword ptr [esp + 0x29c]
0040d274  e8 77 4e ff ff           call 0x4020f0
0040d279  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040d27d  6a 00                    push 0
0040d27f  50                       push eax
0040d280  66 8b 44 24 20           mov ax, word ptr [esp + 0x20]
0040d285  6a 00                    push 0
0040d287  6a 00                    push 0
0040d289  83 ec 08                 sub esp, 8
0040d28c  8b cc                    mov ecx, esp
