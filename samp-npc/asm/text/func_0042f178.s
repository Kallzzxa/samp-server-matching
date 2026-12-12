; FUN_0042f178 @ 0x0042f178, 375 bytes
0042f178  55                       push ebp
0042f179  8d ac 24 74 ff ff ff     lea ebp, [esp - 0x8c]
0042f180  81 ec 0c 01 00 00        sub esp, 0x10c
0042f186  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
0042f18b  8b 8d 94 00 00 00        mov ecx, dword ptr [ebp + 0x94]
0042f191  53                       push ebx
0042f192  56                       push esi
0042f193  89 85 88 00 00 00        mov dword ptr [ebp + 0x88], eax
0042f199  33 d2                    xor edx, edx
0042f19b  57                       push edi
0042f19c  33 c0                    xor eax, eax
0042f19e  3b 0c c5 88 2c 44 00     cmp ecx, dword ptr [eax*8 + 0x442c88]
0042f1a5  74 06                    je 0x42f1ad
0042f1a7  40                       inc eax
0042f1a8  83 f8 13                 cmp eax, 0x13
0042f1ab  72 f1                    jb 0x42f19e
0042f1ad  8b f0                    mov esi, eax
0042f1af  c1 e6 03                 shl esi, 3
0042f1b2  3b 8e 88 2c 44 00        cmp ecx, dword ptr [esi + 0x442c88]
0042f1b8  0f 85 15 01 00 00        jne 0x42f2d3
0042f1be  a1 38 6d 47 00           mov eax, dword ptr [0x476d38]
0042f1c3  83 f8 01                 cmp eax, 1
0042f1c6  0f 84 df 00 00 00        je 0x42f2ab
0042f1cc  3b c2                    cmp eax, edx
0042f1ce  75 0d                    jne 0x42f1dd
0042f1d0  83 3d d0 24 44 00 01     cmp dword ptr [0x4424d0], 1
0042f1d7  0f 84 ce 00 00 00        je 0x42f2ab
0042f1dd  81 f9 fc 00 00 00        cmp ecx, 0xfc
0042f1e3  0f 84 ea 00 00 00        je 0x42f2d3
0042f1e9  68 04 01 00 00           push 0x104
0042f1ee  8d 45 80                 lea eax, [ebp - 0x80]
0042f1f1  50                       push eax
0042f1f2  52                       push edx
0042f1f3  88 95 84 00 00 00        mov byte ptr [ebp + 0x84], dl
0042f1f9  ff 15 64 51 43 00        call dword ptr [0x435164]
0042f1ff  85 c0                    test eax, eax
0042f201  75 10                    jne 0x42f213
0042f203  8d 45 80                 lea eax, [ebp - 0x80]
0042f206  68 84 ae 43 00           push 0x43ae84
0042f20b  50                       push eax
0042f20c  e8 5f b3 ff ff           call 0x42a570
0042f211  59                       pop ecx
0042f212  59                       pop ecx
0042f213  8d 7d 80                 lea edi, [ebp - 0x80]
0042f216  8b c7                    mov eax, edi
0042f218  50                       push eax
0042f219  e8 62 c7 ff ff           call 0x42b980
0042f21e  40                       inc eax
0042f21f  83 f8 3c                 cmp eax, 0x3c
0042f222  59                       pop ecx
0042f223  76 22                    jbe 0x42f247
0042f225  8b c7                    mov eax, edi
0042f227  50                       push eax
0042f228  e8 53 c7 ff ff           call 0x42b980
0042f22d  8b f8                    mov edi, eax
0042f22f  8d 45 80                 lea eax, [ebp - 0x80]
0042f232  83 e8 3b                 sub eax, 0x3b
0042f235  6a 03                    push 3
0042f237  03 f8                    add edi, eax
0042f239  68 80 ae 43 00           push 0x43ae80
0042f23e  57                       push edi
0042f23f  e8 3c 60 ff ff           call 0x425280
0042f244  83 c4 10                 add esp, 0x10
0042f247  57                       push edi
0042f248  e8 33 c7 ff ff           call 0x42b980
0042f24d  ff b6 8c 2c 44 00        push dword ptr [esi + 0x442c8c]
0042f253  8b d8                    mov ebx, eax
0042f255  e8 26 c7 ff ff           call 0x42b980
0042f25a  8d 44 03 1c              lea eax, [ebx + eax + 0x1c]
0042f25e  59                       pop ecx
0042f25f  83 c0 03                 add eax, 3
0042f262  59                       pop ecx
0042f263  83 e0 fc                 and eax, 0xfffffffc
0042f266  e8 05 67 ff ff           call 0x425970
0042f26b  8b dc                    mov ebx, esp
0042f26d  68 64 ae 43 00           push 0x43ae64
0042f272  53                       push ebx
0042f273  e8 f8 b2 ff ff           call 0x42a570
0042f278  57                       push edi
0042f279  53                       push ebx
0042f27a  e8 01 b3 ff ff           call 0x42a580
0042f27f  68 60 ae 43 00           push 0x43ae60
0042f284  53                       push ebx
0042f285  e8 f6 b2 ff ff           call 0x42a580
0042f28a  ff b6 8c 2c 44 00        push dword ptr [esi + 0x442c8c]
0042f290  53                       push ebx
0042f291  e8 ea b2 ff ff           call 0x42a580
0042f296  68 10 20 01 00           push 0x12010
0042f29b  68 38 ae 43 00           push 0x43ae38
0042f2a0  53                       push ebx
0042f2a1  e8 e6 38 00 00           call 0x432b8c
0042f2a6  83 c4 2c                 add esp, 0x2c
0042f2a9  eb 28                    jmp 0x42f2d3
0042f2ab  52                       push edx
0042f2ac  8d 85 94 00 00 00        lea eax, [ebp + 0x94]
0042f2b2  50                       push eax
0042f2b3  8d b6 8c 2c 44 00        lea esi, [esi + 0x442c8c]
0042f2b9  ff 36                    push dword ptr [esi]
0042f2bb  e8 c0 c6 ff ff           call 0x42b980
0042f2c0  59                       pop ecx
0042f2c1  50                       push eax
0042f2c2  ff 36                    push dword ptr [esi]
0042f2c4  6a f4                    push -0xc
0042f2c6  ff 15 38 50 43 00        call dword ptr [0x435038]
0042f2cc  50                       push eax
0042f2cd  ff 15 3c 51 43 00        call dword ptr [0x43513c]
0042f2d3  8d a5 74 ff ff ff        lea esp, [ebp - 0x8c]
0042f2d9  8b 8d 88 00 00 00        mov ecx, dword ptr [ebp + 0x88]
0042f2df  e8 b5 b3 ff ff           call 0x42a699
0042f2e4  5f                       pop edi
0042f2e5  5e                       pop esi
0042f2e6  5b                       pop ebx
0042f2e7  81 c5 8c 00 00 00        add ebp, 0x8c
0042f2ed  c9                       leave
0042f2ee  c3                       ret
