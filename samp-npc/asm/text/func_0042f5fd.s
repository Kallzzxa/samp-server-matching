; FUN_0042f5fd @ 0x0042f5fd, 290 bytes
0042f5fd  51                       push ecx
0042f5fe  51                       push ecx
0042f5ff  a1 b0 70 47 00           mov eax, dword ptr [0x4770b0]
0042f604  53                       push ebx
0042f605  55                       push ebp
0042f606  56                       push esi
0042f607  57                       push edi
0042f608  8b 3d 74 51 43 00        mov edi, dword ptr [0x435174]
0042f60e  33 db                    xor ebx, ebx
0042f610  33 f6                    xor esi, esi
0042f612  3b c3                    cmp eax, ebx
0042f614  6a 02                    push 2
0042f616  5d                       pop ebp
0042f617  75 2d                    jne 0x42f646
0042f619  ff d7                    call edi
0042f61b  8b f0                    mov esi, eax
0042f61d  3b f3                    cmp esi, ebx
0042f61f  74 0c                    je 0x42f62d
0042f621  c7 05 b0 70 47 00 01 00 00 00 mov dword ptr [0x4770b0], 1
0042f62b  eb 1e                    jmp 0x42f64b
0042f62d  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042f633  83 f8 78                 cmp eax, 0x78
0042f636  75 09                    jne 0x42f641
0042f638  8b c5                    mov eax, ebp
0042f63a  a3 b0 70 47 00           mov dword ptr [0x4770b0], eax
0042f63f  eb 05                    jmp 0x42f646
0042f641  a1 b0 70 47 00           mov eax, dword ptr [0x4770b0]
0042f646  83 f8 01                 cmp eax, 1
0042f649  75 7d                    jne 0x42f6c8
0042f64b  3b f3                    cmp esi, ebx
0042f64d  75 08                    jne 0x42f657
0042f64f  ff d7                    call edi
0042f651  8b f0                    mov esi, eax
0042f653  3b f3                    cmp esi, ebx
0042f655  74 79                    je 0x42f6d0
0042f657  66 39 1e                 cmp word ptr [esi], bx
0042f65a  8b c6                    mov eax, esi
0042f65c  74 0e                    je 0x42f66c
0042f65e  03 c5                    add eax, ebp
0042f660  66 39 18                 cmp word ptr [eax], bx
0042f663  75 f9                    jne 0x42f65e
0042f665  03 c5                    add eax, ebp
0042f667  66 39 18                 cmp word ptr [eax], bx
0042f66a  75 f2                    jne 0x42f65e
0042f66c  8b 3d 5c 51 43 00        mov edi, dword ptr [0x43515c]
0042f672  53                       push ebx
0042f673  53                       push ebx
0042f674  53                       push ebx
0042f675  2b c6                    sub eax, esi
0042f677  53                       push ebx
0042f678  d1 f8                    sar eax, 1
0042f67a  40                       inc eax
0042f67b  50                       push eax
0042f67c  56                       push esi
0042f67d  53                       push ebx
0042f67e  53                       push ebx
0042f67f  89 44 24 34              mov dword ptr [esp + 0x34], eax
0042f683  ff d7                    call edi
0042f685  8b e8                    mov ebp, eax
0042f687  3b eb                    cmp ebp, ebx
0042f689  74 32                    je 0x42f6bd
0042f68b  55                       push ebp
0042f68c  e8 ea 4e ff ff           call 0x42457b
0042f691  3b c3                    cmp eax, ebx
0042f693  59                       pop ecx
0042f694  89 44 24 10              mov dword ptr [esp + 0x10], eax
0042f698  74 23                    je 0x42f6bd
0042f69a  53                       push ebx
0042f69b  53                       push ebx
0042f69c  55                       push ebp
0042f69d  50                       push eax
0042f69e  ff 74 24 24              push dword ptr [esp + 0x24]
0042f6a2  56                       push esi
0042f6a3  53                       push ebx
0042f6a4  53                       push ebx
0042f6a5  ff d7                    call edi
0042f6a7  85 c0                    test eax, eax
0042f6a9  75 0e                    jne 0x42f6b9
0042f6ab  ff 74 24 10              push dword ptr [esp + 0x10]
0042f6af  e8 d9 4e ff ff           call 0x42458d
0042f6b4  59                       pop ecx
0042f6b5  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
0042f6b9  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
0042f6bd  56                       push esi
0042f6be  ff 15 70 51 43 00        call dword ptr [0x435170]
0042f6c4  8b c3                    mov eax, ebx
0042f6c6  eb 50                    jmp 0x42f718
0042f6c8  3b c5                    cmp eax, ebp
0042f6ca  74 08                    je 0x42f6d4
0042f6cc  3b c3                    cmp eax, ebx
0042f6ce  74 04                    je 0x42f6d4
0042f6d0  33 c0                    xor eax, eax
0042f6d2  eb 44                    jmp 0x42f718
0042f6d4  ff 15 6c 51 43 00        call dword ptr [0x43516c]
0042f6da  8b f0                    mov esi, eax
0042f6dc  3b f3                    cmp esi, ebx
0042f6de  74 f0                    je 0x42f6d0
0042f6e0  38 1e                    cmp byte ptr [esi], bl
0042f6e2  74 0a                    je 0x42f6ee
0042f6e4  40                       inc eax
0042f6e5  38 18                    cmp byte ptr [eax], bl
0042f6e7  75 fb                    jne 0x42f6e4
0042f6e9  40                       inc eax
0042f6ea  38 18                    cmp byte ptr [eax], bl
0042f6ec  75 f6                    jne 0x42f6e4
0042f6ee  2b c6                    sub eax, esi
0042f6f0  40                       inc eax
0042f6f1  8b e8                    mov ebp, eax
0042f6f3  55                       push ebp
0042f6f4  e8 82 4e ff ff           call 0x42457b
0042f6f9  8b f8                    mov edi, eax
0042f6fb  3b fb                    cmp edi, ebx
0042f6fd  59                       pop ecx
0042f6fe  75 04                    jne 0x42f704
0042f700  33 ff                    xor edi, edi
0042f702  eb 0b                    jmp 0x42f70f
0042f704  55                       push ebp
0042f705  56                       push esi
0042f706  57                       push edi
0042f707  e8 44 90 ff ff           call 0x428750
0042f70c  83 c4 0c                 add esp, 0xc
0042f70f  56                       push esi
0042f710  ff 15 68 51 43 00        call dword ptr [0x435168]
0042f716  8b c7                    mov eax, edi
0042f718  5f                       pop edi
0042f719  5e                       pop esi
0042f71a  5d                       pop ebp
0042f71b  5b                       pop ebx
0042f71c  59                       pop ecx
0042f71d  59                       pop ecx
0042f71e  c3                       ret
