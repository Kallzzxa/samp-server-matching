; FUN_0040a1b0 @ 0x0040a1b0, 260 bytes
0040a1b0  6a ff                    push -1
0040a1b2  68 31 46 43 00           push 0x434631
0040a1b7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040a1bd  50                       push eax
0040a1be  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0040a1c5  81 ec 5c 03 00 00        sub esp, 0x35c
0040a1cb  8b 84 24 6c 03 00 00     mov eax, dword ptr [esp + 0x36c]
0040a1d2  66 8b 8c 24 70 03 00 00  mov cx, word ptr [esp + 0x370]
0040a1da  53                       push ebx
0040a1db  55                       push ebp
0040a1dc  8b ac 24 84 03 00 00     mov ebp, dword ptr [esp + 0x384]
0040a1e3  56                       push esi
0040a1e4  8b 75 00                 mov esi, dword ptr [ebp]
0040a1e7  57                       push edi
0040a1e8  83 ec 08                 sub esp, 8
0040a1eb  8b d4                    mov edx, esp
0040a1ed  89 02                    mov dword ptr [edx], eax
0040a1ef  66 89 4c 24 20           mov word ptr [esp + 0x20], cx
0040a1f4  66 89 4a 04              mov word ptr [edx + 4], cx
0040a1f8  8b cd                    mov ecx, ebp
0040a1fa  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
0040a1fe  c6 44 24 27 00           mov byte ptr [esp + 0x27], 0
0040a203  ff 96 b8 00 00 00        call dword ptr [esi + 0xb8]
0040a209  50                       push eax
0040a20a  8b cd                    mov ecx, ebp
0040a20c  ff 56 70                 call dword ptr [esi + 0x70]
0040a20f  84 c0                    test al, al
0040a211  0f 84 a2 00 00 00        je 0x40a2b9
0040a217  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a21d  33 f6                    xor esi, esi
0040a21f  85 c0                    test eax, eax
0040a221  76 43                    jbe 0x40a266
0040a223  8b bc 24 88 03 00 00     mov edi, dword ptr [esp + 0x388]
0040a22a  c1 e7 03                 shl edi, 3
0040a22d  8d 49 00                 lea ecx, [ecx]
0040a230  8b 85 ad 03 00 00        mov eax, dword ptr [ebp + 0x3ad]
0040a236  8b 0c b0                 mov ecx, dword ptr [eax + esi*4]
0040a239  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
0040a23d  8b 11                    mov edx, dword ptr [ecx]
0040a23f  83 ec 08                 sub esp, 8
0040a242  8b c4                    mov eax, esp
0040a244  89 18                    mov dword ptr [eax], ebx
0040a246  66 8b 5c 24 20           mov bx, word ptr [esp + 0x20]
0040a24b  66 89 58 04              mov word ptr [eax + 4], bx
0040a24f  8b 84 24 8c 03 00 00     mov eax, dword ptr [esp + 0x38c]
0040a256  57                       push edi
0040a257  50                       push eax
0040a258  ff 52 20                 call dword ptr [edx + 0x20]
0040a25b  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a261  46                       inc esi
0040a262  3b f0                    cmp esi, eax
0040a264  72 ca                    jb 0x40a230
0040a266  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a26c  33 f6                    xor esi, esi
0040a26e  85 c0                    test eax, eax
0040a270  c6 44 24 10 24           mov byte ptr [esp + 0x10], 0x24
0040a275  c6 44 24 11 00           mov byte ptr [esp + 0x11], 0
0040a27a  0f 86 3f 05 00 00        jbe 0x40a7bf
0040a280  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
0040a284  8b 8d ad 03 00 00        mov ecx, dword ptr [ebp + 0x3ad]
0040a28a  8b 0c b1                 mov ecx, dword ptr [ecx + esi*4]
0040a28d  8b 11                    mov edx, dword ptr [ecx]
0040a28f  83 ec 08                 sub esp, 8
0040a292  8b c4                    mov eax, esp
0040a294  89 38                    mov dword ptr [eax], edi
0040a296  66 8b 7c 24 20           mov di, word ptr [esp + 0x20]
0040a29b  66 89 78 04              mov word ptr [eax + 4], di
0040a29f  6a 10                    push 0x10
0040a2a1  8d 44 24 1c              lea eax, [esp + 0x1c]
0040a2a5  50                       push eax
0040a2a6  ff 52 1c                 call dword ptr [edx + 0x1c]
0040a2a9  8b 85 b1 03 00 00        mov eax, dword ptr [ebp + 0x3b1]
0040a2af  46                       inc esi
0040a2b0  3b f0                    cmp esi, eax
0040a2b2  72 cc                    jb 0x40a280
