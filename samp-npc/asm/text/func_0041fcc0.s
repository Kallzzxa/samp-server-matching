; FUN_0041fcc0 @ 0x0041fcc0, 248 bytes
0041fcc0  56                       push esi
0041fcc1  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
0041fcc5  57                       push edi
0041fcc6  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
0041fcca  85 ff                    test edi, edi
0041fccc  74 0b                    je 0x41fcd9
0041fcce  56                       push esi
0041fccf  e8 fd 69 00 00           call 0x4266d1
0041fcd4  83 c4 04                 add esp, 4
0041fcd7  eb 10                    jmp 0x41fce9
0041fcd9  8b c6                    mov eax, esi
0041fcdb  8d 50 01                 lea edx, [eax + 1]
0041fcde  8b ff                    mov edi, edi
0041fce0  8a 08                    mov cl, byte ptr [eax]
0041fce2  40                       inc eax
0041fce3  84 c9                    test cl, cl
0041fce5  75 f9                    jne 0x41fce0
0041fce7  2b c2                    sub eax, edx
0041fce9  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041fced  85 c9                    test ecx, ecx
0041fcef  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0041fcf3  74 6c                    je 0x41fd61
0041fcf5  81 f9 ff ff ff 1f        cmp ecx, 0x1fffffff
0041fcfb  73 0a                    jae 0x41fd07
0041fcfd  c1 e1 02                 shl ecx, 2
0041fd00  3b c1                    cmp eax, ecx
0041fd02  72 03                    jb 0x41fd07
0041fd04  8d 41 ff                 lea eax, [ecx - 1]
0041fd07  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0041fd0b  55                       push ebp
0041fd0c  8b e8                    mov ebp, eax
0041fd0e  c1 ed 02                 shr ebp, 2
0041fd11  85 ff                    test edi, edi
0041fd13  c7 04 aa 00 00 00 00     mov dword ptr [edx + ebp*4], 0
0041fd1a  74 15                    je 0x41fd31
0041fd1c  33 c9                    xor ecx, ecx
0041fd1e  85 c0                    test eax, eax
0041fd20  7e 1f                    jle 0x41fd41
0041fd22  53                       push ebx
0041fd23  8a 1c 4e                 mov bl, byte ptr [esi + ecx*2]
0041fd26  88 1c 11                 mov byte ptr [ecx + edx], bl
0041fd29  41                       inc ecx
0041fd2a  3b c8                    cmp ecx, eax
0041fd2c  7c f5                    jl 0x41fd23
0041fd2e  5b                       pop ebx
0041fd2f  eb 10                    jmp 0x41fd41
0041fd31  8b c8                    mov ecx, eax
0041fd33  c1 e9 02                 shr ecx, 2
0041fd36  8b fa                    mov edi, edx
0041fd38  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041fd3a  8b c8                    mov ecx, eax
0041fd3c  83 e1 03                 and ecx, 3
0041fd3f  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041fd41  85 ed                    test ebp, ebp
0041fd43  7c 16                    jl 0x41fd5b
0041fd45  8d 04 aa                 lea eax, [edx + ebp*4]
0041fd48  8d 75 01                 lea esi, [ebp + 1]
0041fd4b  eb 03                    jmp 0x41fd50
0041fd4d  8d 49 00                 lea ecx, [ecx]
0041fd50  e8 5b e0 ff ff           call 0x41ddb0
0041fd55  83 e8 04                 sub eax, 4
0041fd58  4e                       dec esi
0041fd59  75 f5                    jne 0x41fd50
0041fd5b  5d                       pop ebp
0041fd5c  5f                       pop edi
0041fd5d  33 c0                    xor eax, eax
0041fd5f  5e                       pop esi
0041fd60  c3                       ret
0041fd61  81 f9 ff ff ff 7f        cmp ecx, 0x7fffffff
0041fd67  73 07                    jae 0x41fd70
0041fd69  3b c1                    cmp eax, ecx
0041fd6b  72 03                    jb 0x41fd70
0041fd6d  8d 41 ff                 lea eax, [ecx - 1]
0041fd70  85 ff                    test edi, edi
0041fd72  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0041fd76  74 20                    je 0x41fd98
0041fd78  33 c9                    xor ecx, ecx
0041fd7a  85 c0                    test eax, eax
0041fd7c  7e 2e                    jle 0x41fdac
0041fd7e  8b ff                    mov edi, edi
0041fd80  0f b7 3c 4e              movzx edi, word ptr [esi + ecx*2]
0041fd84  89 3c 8a                 mov dword ptr [edx + ecx*4], edi
0041fd87  41                       inc ecx
0041fd88  3b c8                    cmp ecx, eax
0041fd8a  7c f4                    jl 0x41fd80
0041fd8c  5f                       pop edi
0041fd8d  c7 04 82 00 00 00 00     mov dword ptr [edx + eax*4], 0
0041fd94  33 c0                    xor eax, eax
0041fd96  5e                       pop esi
0041fd97  c3                       ret
0041fd98  33 c9                    xor ecx, ecx
0041fd9a  85 c0                    test eax, eax
0041fd9c  7e 0e                    jle 0x41fdac
0041fd9e  8b ff                    mov edi, edi
0041fda0  0f b6 3c 31              movzx edi, byte ptr [ecx + esi]
0041fda4  89 3c 8a                 mov dword ptr [edx + ecx*4], edi
0041fda7  41                       inc ecx
0041fda8  3b c8                    cmp ecx, eax
0041fdaa  7c f4                    jl 0x41fda0
0041fdac  5f                       pop edi
0041fdad  c7 04 82 00 00 00 00     mov dword ptr [edx + eax*4], 0
0041fdb4  33 c0                    xor eax, eax
0041fdb6  5e                       pop esi
0041fdb7  c3                       ret
