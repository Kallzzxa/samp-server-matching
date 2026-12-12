; FUN_0041d810 @ 0x0041d810, 214 bytes
0041d810  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041d814  b8 25 49 92 24           mov eax, 0x24924925
0041d819  f7 e1                    mul ecx
0041d81b  8b c1                    mov eax, ecx
0041d81d  2b c2                    sub eax, edx
0041d81f  d1 e8                    shr eax, 1
0041d821  03 c2                    add eax, edx
0041d823  c1 e8 05                 shr eax, 5
0041d826  8b d0                    mov edx, eax
0041d828  6b d2 38                 imul edx, edx, 0x38
0041d82b  3b d1                    cmp edx, ecx
0041d82d  74 03                    je 0x41d832
0041d82f  33 c0                    xor eax, eax
0041d831  c3                       ret
0041d832  8b 0d 24 66 47 00        mov ecx, dword ptr [0x476624]
0041d838  85 c9                    test ecx, ecx
0041d83a  a3 2c 66 47 00           mov dword ptr [0x47662c], eax
0041d83f  74 0e                    je 0x41d84f
0041d841  51                       push ecx
0041d842  e8 46 6d 00 00           call 0x42458d
0041d847  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041d84c  83 c4 04                 add esp, 4
0041d84f  8b 0d 20 66 47 00        mov ecx, dword ptr [0x476620]
0041d855  85 c9                    test ecx, ecx
0041d857  74 0e                    je 0x41d867
0041d859  51                       push ecx
0041d85a  e8 2e 6d 00 00           call 0x42458d
0041d85f  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041d864  83 c4 04                 add esp, 4
0041d867  6b c0 34                 imul eax, eax, 0x34
0041d86a  56                       push esi
0041d86b  50                       push eax
0041d86c  6a 01                    push 1
0041d86e  e8 42 8a 00 00           call 0x4262b5
0041d873  a3 24 66 47 00           mov dword ptr [0x476624], eax
0041d878  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041d87d  8d 0c 85 00 00 00 00     lea ecx, [eax*4]
0041d884  51                       push ecx
0041d885  6a 01                    push 1
0041d887  e8 29 8a 00 00           call 0x4262b5
0041d88c  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
0041d890  a3 20 66 47 00           mov dword ptr [0x476620], eax
0041d895  8a 46 0c                 mov al, byte ptr [esi + 0xc]
0041d898  83 c4 10                 add esp, 0x10
0041d89b  a8 10                    test al, 0x10
0041d89d  75 40                    jne 0x41d8df
0041d89f  55                       push ebp
0041d8a0  57                       push edi
0041d8a1  33 ed                    xor ebp, ebp
0041d8a3  33 ff                    xor edi, edi
0041d8a5  8b 15 20 66 47 00        mov edx, dword ptr [0x476620]
0041d8ab  56                       push esi
0041d8ac  6a 04                    push 4
0041d8ae  8d 04 17                 lea eax, [edi + edx]
0041d8b1  6a 01                    push 1
0041d8b3  50                       push eax
0041d8b4  e8 7d 7d 00 00           call 0x425636
0041d8b9  8b 0d 24 66 47 00        mov ecx, dword ptr [0x476624]
0041d8bf  56                       push esi
0041d8c0  6a 34                    push 0x34
0041d8c2  8d 14 29                 lea edx, [ecx + ebp]
0041d8c5  6a 01                    push 1
0041d8c7  52                       push edx
0041d8c8  e8 69 7d 00 00           call 0x425636
0041d8cd  8a 46 0c                 mov al, byte ptr [esi + 0xc]
0041d8d0  83 c4 20                 add esp, 0x20
0041d8d3  83 c7 04                 add edi, 4
0041d8d6  83 c5 34                 add ebp, 0x34
0041d8d9  a8 10                    test al, 0x10
0041d8db  74 c8                    je 0x41d8a5
0041d8dd  5f                       pop edi
0041d8de  5d                       pop ebp
0041d8df  b8 01 00 00 00           mov eax, 1
0041d8e4  5e                       pop esi
0041d8e5  c3                       ret
