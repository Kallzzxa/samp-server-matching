; FUN_0042e167 @ 0x0042e167, 534 bytes
0042e167  6a 18                    push 0x18
0042e169  68 f0 a9 43 00           push 0x43a9f0
0042e16e  e8 69 a4 ff ff           call 0x4285dc
0042e173  33 ff                    xor edi, edi
0042e175  89 7d e0                 mov dword ptr [ebp - 0x20], edi
0042e178  6a 07                    push 7
0042e17a  e8 9b 98 ff ff           call 0x427a1a
0042e17f  59                       pop ecx
0042e180  89 7d fc                 mov dword ptr [ebp - 4], edi
0042e183  8b 1d 50 71 47 00        mov ebx, dword ptr [0x477150]
0042e189  89 5d d8                 mov dword ptr [ebp - 0x28], ebx
0042e18c  89 3d 74 6f 47 00        mov dword ptr [0x476f74], edi
0042e192  83 0d 54 2b 44 00 ff     or dword ptr [0x442b54], 0xffffffff
0042e199  83 0d 48 2b 44 00 ff     or dword ptr [0x442b48], 0xffffffff
0042e1a0  68 e8 a9 43 00           push 0x43a9e8
0042e1a5  e8 61 49 00 00           call 0x432b0b
0042e1aa  59                       pop ecx
0042e1ab  8b f0                    mov esi, eax
0042e1ad  89 75 dc                 mov dword ptr [ebp - 0x24], esi
0042e1b0  3b f7                    cmp esi, edi
0042e1b2  0f 84 b8 00 00 00        je 0x42e270
0042e1b8  80 3e 00                 cmp byte ptr [esi], 0
0042e1bb  0f 84 af 00 00 00        je 0x42e270
0042e1c1  a1 78 6f 47 00           mov eax, dword ptr [0x476f78]
0042e1c6  3b c7                    cmp eax, edi
0042e1c8  74 21                    je 0x42e1eb
0042e1ca  50                       push eax
0042e1cb  56                       push esi
0042e1cc  e8 4f df ff ff           call 0x42c120
0042e1d1  59                       pop ecx
0042e1d2  59                       pop ecx
0042e1d3  85 c0                    test eax, eax
0042e1d5  0f 84 90 01 00 00        je 0x42e36b
0042e1db  a1 78 6f 47 00           mov eax, dword ptr [0x476f78]
0042e1e0  3b c7                    cmp eax, edi
0042e1e2  74 07                    je 0x42e1eb
0042e1e4  50                       push eax
0042e1e5  e8 a3 63 ff ff           call 0x42458d
0042e1ea  59                       pop ecx
0042e1eb  56                       push esi
0042e1ec  e8 8f d7 ff ff           call 0x42b980
0042e1f1  40                       inc eax
0042e1f2  50                       push eax
0042e1f3  e8 83 63 ff ff           call 0x42457b
0042e1f8  59                       pop ecx
0042e1f9  59                       pop ecx
0042e1fa  a3 78 6f 47 00           mov dword ptr [0x476f78], eax
0042e1ff  3b c7                    cmp eax, edi
0042e201  0f 84 64 01 00 00        je 0x42e36b
0042e207  56                       push esi
0042e208  50                       push eax
0042e209  e8 62 c3 ff ff           call 0x42a570
0042e20e  59                       pop ecx
0042e20f  59                       pop ecx
0042e210  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042e214  e8 69 01 00 00           call 0x42e382
0042e219  6a 03                    push 3
0042e21b  56                       push esi
0042e21c  ff 35 40 2b 44 00        push dword ptr [0x442b40]
0042e222  e8 59 70 ff ff           call 0x425280
0042e227  83 c4 0c                 add esp, 0xc
0042e22a  a1 40 2b 44 00           mov eax, dword ptr [0x442b40]
0042e22f  c6 40 03 00              mov byte ptr [eax + 3], 0
0042e233  83 c6 03                 add esi, 3
0042e236  80 3e 2d                 cmp byte ptr [esi], 0x2d
0042e239  75 08                    jne 0x42e243
0042e23b  c7 45 e0 01 00 00 00     mov dword ptr [ebp - 0x20], 1
0042e242  46                       inc esi
0042e243  56                       push esi
0042e244  e8 a1 6f ff ff           call 0x4251ea
0042e249  59                       pop ecx
0042e24a  69 c0 10 0e 00 00        imul eax, eax, 0xe10
0042e250  a3 b0 2a 44 00           mov dword ptr [0x442ab0], eax
0042e255  b3 30                    mov bl, 0x30
0042e257  8a 06                    mov al, byte ptr [esi]
0042e259  3c 2b                    cmp al, 0x2b
0042e25b  74 10                    je 0x42e26d
0042e25d  3a c3                    cmp al, bl
0042e25f  0f 8c 26 01 00 00        jl 0x42e38b
0042e265  3c 39                    cmp al, 0x39
0042e267  0f 8f 1e 01 00 00        jg 0x42e38b
0042e26d  46                       inc esi
0042e26e  eb e7                    jmp 0x42e257
0042e270  a1 78 6f 47 00           mov eax, dword ptr [0x476f78]
0042e275  3b c7                    cmp eax, edi
0042e277  74 0d                    je 0x42e286
0042e279  50                       push eax
0042e27a  e8 0e 63 ff ff           call 0x42458d
0042e27f  59                       pop ecx
0042e280  89 3d 78 6f 47 00        mov dword ptr [0x476f78], edi
0042e286  68 c8 6e 47 00           push 0x476ec8
0042e28b  ff 15 60 51 43 00        call dword ptr [0x435160]
0042e291  83 f8 ff                 cmp eax, -1
0042e294  0f 84 d1 00 00 00        je 0x42e36b
0042e29a  33 c9                    xor ecx, ecx
0042e29c  41                       inc ecx
0042e29d  89 0d 74 6f 47 00        mov dword ptr [0x476f74], ecx
0042e2a3  a1 c8 6e 47 00           mov eax, dword ptr [0x476ec8]
0042e2a8  6b c0 3c                 imul eax, eax, 0x3c
0042e2ab  a3 b0 2a 44 00           mov dword ptr [0x442ab0], eax
0042e2b0  66 39 3d 0e 6f 47 00     cmp word ptr [0x476f0e], di
0042e2b7  74 10                    je 0x42e2c9
0042e2b9  8b 15 1c 6f 47 00        mov edx, dword ptr [0x476f1c]
0042e2bf  6b d2 3c                 imul edx, edx, 0x3c
0042e2c2  03 c2                    add eax, edx
0042e2c4  a3 b0 2a 44 00           mov dword ptr [0x442ab0], eax
0042e2c9  66 39 3d 62 6f 47 00     cmp word ptr [0x476f62], di
0042e2d0  74 1f                    je 0x42e2f1
0042e2d2  a1 70 6f 47 00           mov eax, dword ptr [0x476f70]
0042e2d7  3b c7                    cmp eax, edi
0042e2d9  74 16                    je 0x42e2f1
0042e2db  89 0d b4 2a 44 00        mov dword ptr [0x442ab4], ecx
0042e2e1  2b 05 1c 6f 47 00        sub eax, dword ptr [0x476f1c]
0042e2e7  6b c0 3c                 imul eax, eax, 0x3c
0042e2ea  a3 b8 2a 44 00           mov dword ptr [0x442ab8], eax
0042e2ef  eb 0c                    jmp 0x42e2fd
0042e2f1  89 3d b4 2a 44 00        mov dword ptr [0x442ab4], edi
0042e2f7  89 3d b8 2a 44 00        mov dword ptr [0x442ab8], edi
0042e2fd  8d 45 e4                 lea eax, [ebp - 0x1c]
0042e300  50                       push eax
0042e301  57                       push edi
0042e302  6a 3f                    push 0x3f
0042e304  ff 35 40 2b 44 00        push dword ptr [0x442b40]
0042e30a  6a ff                    push -1
0042e30c  68 cc 6e 47 00           push 0x476ecc
0042e311  57                       push edi
0042e312  53                       push ebx
0042e313  8b 35 5c 51 43 00        mov esi, dword ptr [0x43515c]
0042e319  ff d6                    call esi
0042e31b  85 c0                    test eax, eax
0042e31d  74 10                    je 0x42e32f
0042e31f  39 7d e4                 cmp dword ptr [ebp - 0x1c], edi
0042e322  75 0b                    jne 0x42e32f
0042e324  a1 40 2b 44 00           mov eax, dword ptr [0x442b40]
0042e329  c6 40 3f 00              mov byte ptr [eax + 0x3f], 0
0042e32d  eb 08                    jmp 0x42e337
0042e32f  a1 40 2b 44 00           mov eax, dword ptr [0x442b40]
0042e334  c6 00 00                 mov byte ptr [eax], 0
0042e337  8d 45 e4                 lea eax, [ebp - 0x1c]
0042e33a  50                       push eax
0042e33b  57                       push edi
0042e33c  6a 3f                    push 0x3f
0042e33e  ff 35 44 2b 44 00        push dword ptr [0x442b44]
0042e344  6a ff                    push -1
0042e346  68 20 6f 47 00           push 0x476f20
0042e34b  57                       push edi
0042e34c  53                       push ebx
0042e34d  ff d6                    call esi
0042e34f  85 c0                    test eax, eax
0042e351  74 10                    je 0x42e363
0042e353  39 7d e4                 cmp dword ptr [ebp - 0x1c], edi
0042e356  75 0b                    jne 0x42e363
0042e358  a1 44 2b 44 00           mov eax, dword ptr [0x442b44]
0042e35d  c6 40 3f 00              mov byte ptr [eax + 0x3f], 0
0042e361  eb 08                    jmp 0x42e36b
0042e363  a1 44 2b 44 00           mov eax, dword ptr [0x442b44]
0042e368  c6 00 00                 mov byte ptr [eax], 0
0042e36b  6a ff                    push -1
0042e36d  8d 45 f0                 lea eax, [ebp - 0x10]
0042e370  50                       push eax
0042e371  e8 94 6c ff ff           call 0x42500a
0042e376  59                       pop ecx
0042e377  59                       pop ecx
0042e378  e9 8c 00 00 00           jmp 0x42e409
