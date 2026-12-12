; FUN_00430305 @ 0x00430305, 221 bytes
00430305  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
00430308  e8 84 2b 00 00           call 0x432e91
0043030d  33 f6                    xor esi, esi
0043030f  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00430313  8b 7d d8                 mov edi, dword ptr [ebp - 0x28]
00430316  85 f6                    test esi, esi
00430318  75 17                    jne 0x430331
0043031a  57                       push edi
0043031b  6a 02                    push 2
0043031d  e8 93 5f ff ff           call 0x4262b5
00430322  59                       pop ecx
00430323  59                       pop ecx
00430324  8b f0                    mov esi, eax
00430326  85 f6                    test esi, esi
00430328  74 67                    je 0x430391
0043032a  c7 45 e0 01 00 00 00     mov dword ptr [ebp - 0x20], 1
00430331  57                       push edi
00430332  56                       push esi
00430333  ff 75 10                 push dword ptr [ebp + 0x10]
00430336  ff 75 0c                 push dword ptr [ebp + 0xc]
00430339  6a 01                    push 1
0043033b  ff 75 18                 push dword ptr [ebp + 0x18]
0043033e  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
00430344  85 c0                    test eax, eax
00430346  74 11                    je 0x430359
00430348  ff 75 14                 push dword ptr [ebp + 0x14]
0043034b  50                       push eax
0043034c  56                       push esi
0043034d  ff 75 08                 push dword ptr [ebp + 8]
00430350  ff 15 a0 50 43 00        call dword ptr [0x4350a0]
00430356  89 45 dc                 mov dword ptr [ebp - 0x24], eax
00430359  83 7d e0 00              cmp dword ptr [ebp - 0x20], 0
0043035d  74 07                    je 0x430366
0043035f  56                       push esi
00430360  e8 28 42 ff ff           call 0x42458d
00430365  59                       pop ecx
00430366  8b 45 dc                 mov eax, dword ptr [ebp - 0x24]
00430369  eb 6e                    jmp 0x4303d9
0043036b  8b 5d 1c                 mov ebx, dword ptr [ebp + 0x1c]
0043036e  3b de                    cmp ebx, esi
00430370  75 06                    jne 0x430378
00430372  8b 1d 40 71 47 00        mov ebx, dword ptr [0x477140]
00430378  8b 7d 18                 mov edi, dword ptr [ebp + 0x18]
0043037b  85 ff                    test edi, edi
0043037d  75 06                    jne 0x430385
0043037f  8b 3d 50 71 47 00        mov edi, dword ptr [0x477150]
00430385  53                       push ebx
00430386  e8 fa 28 00 00           call 0x432c85
0043038b  59                       pop ecx
0043038c  83 f8 ff                 cmp eax, -1
0043038f  75 04                    jne 0x430395
00430391  33 c0                    xor eax, eax
00430393  eb 44                    jmp 0x4303d9
00430395  3b c7                    cmp eax, edi
00430397  74 1e                    je 0x4303b7
00430399  6a 00                    push 0
0043039b  6a 00                    push 0
0043039d  8d 4d 10                 lea ecx, [ebp + 0x10]
004303a0  51                       push ecx
004303a1  ff 75 0c                 push dword ptr [ebp + 0xc]
004303a4  50                       push eax
004303a5  57                       push edi
004303a6  e8 1d 29 00 00           call 0x432cc8
004303ab  83 c4 18                 add esp, 0x18
004303ae  8b f0                    mov esi, eax
004303b0  85 f6                    test esi, esi
004303b2  74 dd                    je 0x430391
004303b4  89 75 0c                 mov dword ptr [ebp + 0xc], esi
004303b7  ff 75 14                 push dword ptr [ebp + 0x14]
004303ba  ff 75 10                 push dword ptr [ebp + 0x10]
004303bd  ff 75 0c                 push dword ptr [ebp + 0xc]
004303c0  ff 75 08                 push dword ptr [ebp + 8]
004303c3  53                       push ebx
004303c4  ff 15 a4 50 43 00        call dword ptr [0x4350a4]
004303ca  8b f8                    mov edi, eax
004303cc  85 f6                    test esi, esi
004303ce  74 07                    je 0x4303d7
004303d0  56                       push esi
004303d1  e8 b7 41 ff ff           call 0x42458d
004303d6  59                       pop ecx
004303d7  8b c7                    mov eax, edi
004303d9  8d 65 c8                 lea esp, [ebp - 0x38]
004303dc  e8 36 82 ff ff           call 0x428617
004303e1  c3                       ret
