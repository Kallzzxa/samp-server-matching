; FUN_004230e0 @ 0x004230e0, 386 bytes
004230e0  83 ec 08                 sub esp, 8
004230e3  55                       push ebp
004230e4  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
004230e8  56                       push esi
004230e9  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
004230ed  8b 4e 08                 mov ecx, dword ptr [esi + 8]
004230f0  57                       push edi
004230f1  8d 44 24 0c              lea eax, [esp + 0xc]
004230f5  50                       push eax
004230f6  51                       push ecx
004230f7  55                       push ebp
004230f8  e8 73 ca ff ff           call 0x41fb70
004230fd  8b 46 04                 mov eax, dword ptr [esi + 4]
00423100  8d 54 24 1c              lea edx, [esp + 0x1c]
00423104  52                       push edx
00423105  50                       push eax
00423106  55                       push ebp
00423107  e8 64 ca ff ff           call 0x41fb70
0042310c  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00423110  8d 4c 24 34              lea ecx, [esp + 0x34]
00423114  51                       push ecx
00423115  52                       push edx
00423116  e8 25 cb ff ff           call 0x41fc40
0042311b  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042311e  8b 54 24 3c              mov edx, dword ptr [esp + 0x3c]
00423122  83 c4 20                 add esp, 0x20
00423125  85 c0                    test eax, eax
00423127  7d 09                    jge 0x423132
00423129  c7 46 0c 00 00 00 00     mov dword ptr [esi + 0xc], 0
00423130  eb 07                    jmp 0x423139
00423132  3b c2                    cmp eax, edx
00423134  7e 03                    jle 0x423139
00423136  89 56 0c                 mov dword ptr [esi + 0xc], edx
00423139  8b 46 10                 mov eax, dword ptr [esi + 0x10]
0042313c  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
0042313f  3b c1                    cmp eax, ecx
00423141  7d 05                    jge 0x423148
00423143  89 4e 10                 mov dword ptr [esi + 0x10], ecx
00423146  eb 10                    jmp 0x423158
00423148  3b c2                    cmp eax, edx
0042314a  7e 05                    jle 0x423151
0042314c  89 56 10                 mov dword ptr [esi + 0x10], edx
0042314f  eb 07                    jmp 0x423158
00423151  3b c8                    cmp ecx, eax
00423153  7e 03                    jle 0x423158
00423155  89 46 0c                 mov dword ptr [esi + 0xc], eax
00423158  8b 46 10                 mov eax, dword ptr [esi + 0x10]
0042315b  8b 7e 0c                 mov edi, dword ptr [esi + 0xc]
0042315e  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00423162  2b c7                    sub eax, edi
00423164  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00423168  81 39 ff ff ff 00        cmp dword ptr [ecx], 0xffffff
0042316e  8b 4e 14                 mov ecx, dword ptr [esi + 0x14]
00423171  76 20                    jbe 0x423193
00423173  c1 e1 02                 shl ecx, 2
00423176  8d 51 ff                 lea edx, [ecx - 1]
00423179  3b c2                    cmp eax, edx
0042317b  76 07                    jbe 0x423184
0042317d  8d 41 ff                 lea eax, [ecx - 1]
00423180  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00423184  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00423187  83 c0 04                 add eax, 4
0042318a  c1 e8 02                 shr eax, 2
0042318d  8d 4c 81 ff              lea ecx, [ecx + eax*4 - 1]
00423191  eb 12                    jmp 0x4231a5
00423193  49                       dec ecx
00423194  3b c1                    cmp eax, ecx
00423196  7e 06                    jle 0x42319e
00423198  8b c1                    mov eax, ecx
0042319a  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
0042319e  8b 56 04                 mov edx, dword ptr [esi + 4]
004231a1  8d 4c 82 03              lea ecx, [edx + eax*4 + 3]
004231a5  8b fd                    mov edi, ebp
004231a7  e8 34 fa ff ff           call 0x422be0
004231ac  85 c0                    test eax, eax
004231ae  74 12                    je 0x4231c2
004231b0  6a 0a                    push 0xa
004231b2  55                       push ebp
004231b3  e8 a8 c9 ff ff           call 0x41fb60
004231b8  83 c4 08                 add esp, 8
004231bb  5f                       pop edi
004231bc  5e                       pop esi
004231bd  5d                       pop ebp
004231be  83 c4 08                 add esp, 8
004231c1  c3                       ret
004231c2  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
004231c6  81 3a ff ff ff 00        cmp dword ptr [edx], 0xffffff
004231cc  76 61                    jbe 0x42322f
004231ce  53                       push ebx
004231cf  8b 5e 0c                 mov ebx, dword ptr [esi + 0xc]
004231d2  33 ff                    xor edi, edi
004231d4  f6 c3 03                 test bl, 3
004231d7  74 3a                    je 0x423213
004231d9  8d a4 24 00 00 00 00     lea esp, [esp]
004231e0  83 7c 24 20 01           cmp dword ptr [esp + 0x20], 1
004231e5  7e 2c                    jle 0x423213
004231e7  8b c3                    mov eax, ebx
004231e9  e8 a2 f9 ff ff           call 0x422b90
004231ee  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004231f2  8b f0                    mov esi, eax
004231f4  8b c7                    mov eax, edi
004231f6  e8 95 f9 ff ff           call 0x422b90
004231fb  8a 0e                    mov cl, byte ptr [esi]
004231fd  88 08                    mov byte ptr [eax], cl
004231ff  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00423203  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00423207  43                       inc ebx
00423208  47                       inc edi
00423209  49                       dec ecx
0042320a  f6 c3 03                 test bl, 3
0042320d  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
00423211  75 cd                    jne 0x4231e0
00423213  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00423217  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0042321b  50                       push eax
0042321c  c1 eb 02                 shr ebx, 2
0042321f  8d 04 9a                 lea eax, [edx + ebx*4]
00423222  8b d7                    mov edx, edi
00423224  e8 57 f7 ff ff           call 0x422980
00423229  83 c4 04                 add esp, 4
0042322c  5b                       pop ebx
0042322d  eb 13                    jmp 0x423242
0042322f  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00423232  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
00423236  8d 04 8a                 lea eax, [edx + ecx*4]
00423239  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0042323d  e8 de f8 ff ff           call 0x422b20
00423242  85 c0                    test eax, eax
00423244  74 11                    je 0x423257
00423246  50                       push eax
00423247  55                       push ebp
00423248  e8 13 c9 ff ff           call 0x41fb60
0042324d  83 c4 08                 add esp, 8
00423250  5f                       pop edi
00423251  5e                       pop esi
00423252  5d                       pop ebp
00423253  83 c4 08                 add esp, 8
00423256  c3                       ret
00423257  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0042325b  5f                       pop edi
0042325c  5e                       pop esi
0042325d  5d                       pop ebp
0042325e  83 c4 08                 add esp, 8
00423261  c3                       ret
