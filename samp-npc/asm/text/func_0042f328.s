; FUN_0042f328 @ 0x0042f328, 199 bytes
0042f328  53                       push ebx
0042f329  33 db                    xor ebx, ebx
0042f32b  39 1d 70 85 47 00        cmp dword ptr [0x478570], ebx
0042f331  56                       push esi
0042f332  57                       push edi
0042f333  75 05                    jne 0x42f33a
0042f335  e8 22 16 00 00           call 0x43095c
0042f33a  8b 35 30 6d 47 00        mov esi, dword ptr [0x476d30]
0042f340  33 ff                    xor edi, edi
0042f342  3b f3                    cmp esi, ebx
0042f344  75 12                    jne 0x42f358
0042f346  eb 30                    jmp 0x42f378
0042f348  3c 3d                    cmp al, 0x3d
0042f34a  74 01                    je 0x42f34d
0042f34c  47                       inc edi
0042f34d  56                       push esi
0042f34e  e8 2d c6 ff ff           call 0x42b980
0042f353  59                       pop ecx
0042f354  8d 74 06 01              lea esi, [esi + eax + 1]
0042f358  8a 06                    mov al, byte ptr [esi]
0042f35a  3a c3                    cmp al, bl
0042f35c  75 ea                    jne 0x42f348
0042f35e  8d 04 bd 04 00 00 00     lea eax, [edi*4 + 4]
0042f365  50                       push eax
0042f366  e8 10 52 ff ff           call 0x42457b
0042f36b  8b f8                    mov edi, eax
0042f36d  3b fb                    cmp edi, ebx
0042f36f  59                       pop ecx
0042f370  89 3d e8 6c 47 00        mov dword ptr [0x476ce8], edi
0042f376  75 05                    jne 0x42f37d
0042f378  83 c8 ff                 or eax, 0xffffffff
0042f37b  eb 58                    jmp 0x42f3d5
0042f37d  8b 35 30 6d 47 00        mov esi, dword ptr [0x476d30]
0042f383  55                       push ebp
0042f384  eb 2a                    jmp 0x42f3b0
0042f386  56                       push esi
0042f387  e8 f4 c5 ff ff           call 0x42b980
0042f38c  8b e8                    mov ebp, eax
0042f38e  45                       inc ebp
0042f38f  80 3e 3d                 cmp byte ptr [esi], 0x3d
0042f392  59                       pop ecx
0042f393  74 19                    je 0x42f3ae
0042f395  55                       push ebp
0042f396  e8 e0 51 ff ff           call 0x42457b
0042f39b  3b c3                    cmp eax, ebx
0042f39d  59                       pop ecx
0042f39e  89 07                    mov dword ptr [edi], eax
0042f3a0  74 37                    je 0x42f3d9
0042f3a2  56                       push esi
0042f3a3  50                       push eax
0042f3a4  e8 c7 b1 ff ff           call 0x42a570
0042f3a9  59                       pop ecx
0042f3aa  59                       pop ecx
0042f3ab  83 c7 04                 add edi, 4
0042f3ae  03 f5                    add esi, ebp
0042f3b0  38 1e                    cmp byte ptr [esi], bl
0042f3b2  75 d2                    jne 0x42f386
0042f3b4  ff 35 30 6d 47 00        push dword ptr [0x476d30]
0042f3ba  e8 ce 51 ff ff           call 0x42458d
0042f3bf  89 1d 30 6d 47 00        mov dword ptr [0x476d30], ebx
0042f3c5  89 1f                    mov dword ptr [edi], ebx
0042f3c7  c7 05 64 85 47 00 01 00 00 00 mov dword ptr [0x478564], 1
0042f3d1  33 c0                    xor eax, eax
0042f3d3  59                       pop ecx
0042f3d4  5d                       pop ebp
0042f3d5  5f                       pop edi
0042f3d6  5e                       pop esi
0042f3d7  5b                       pop ebx
0042f3d8  c3                       ret
0042f3d9  ff 35 e8 6c 47 00        push dword ptr [0x476ce8]
0042f3df  e8 a9 51 ff ff           call 0x42458d
0042f3e4  89 1d e8 6c 47 00        mov dword ptr [0x476ce8], ebx
0042f3ea  83 c8 ff                 or eax, 0xffffffff
0042f3ed  eb e4                    jmp 0x42f3d3
