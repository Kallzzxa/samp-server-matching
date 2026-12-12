; FUN_004050ec @ 0x004050ec, 486 bytes
004050ec  55                       push ebp
004050ed  8b ec                    mov ebp, esp
004050ef  83 ec 1c                 sub esp, 0x1c
004050f2  a1 30 94 40 00           mov eax, dword ptr [0x409430]
004050f7  53                       push ebx
004050f8  56                       push esi
004050f9  8b 75 08                 mov esi, dword ptr [ebp + 8]
004050fc  33 db                    xor ebx, ebx
004050fe  83 fe fe                 cmp esi, -2
00405101  89 45 fc                 mov dword ptr [ebp - 4], eax
00405104  57                       push edi
00405105  89 1d 64 98 40 00        mov dword ptr [0x409864], ebx
0040510b  75 12                    jne 0x40511f
0040510d  c7 05 64 98 40 00 01 00 00 00 mov dword ptr [0x409864], 1
00405117  ff 15 a8 70 40 00        call dword ptr [0x4070a8]
0040511d  eb 2b                    jmp 0x40514a
0040511f  83 fe fd                 cmp esi, -3
00405122  75 12                    jne 0x405136
00405124  c7 05 64 98 40 00 01 00 00 00 mov dword ptr [0x409864], 1
0040512e  ff 15 a4 70 40 00        call dword ptr [0x4070a4]
00405134  eb 14                    jmp 0x40514a
00405136  83 fe fc                 cmp esi, -4
00405139  75 14                    jne 0x40514f
0040513b  a1 e4 98 40 00           mov eax, dword ptr [0x4098e4]
00405140  c7 05 64 98 40 00 01 00 00 00 mov dword ptr [0x409864], 1
0040514a  89 45 08                 mov dword ptr [ebp + 8], eax
0040514d  8b f0                    mov esi, eax
0040514f  3b 35 04 9a 40 00        cmp esi, dword ptr [0x409a04]
00405155  0f 84 63 01 00 00        je 0x4052be
0040515b  3b f3                    cmp esi, ebx
0040515d  0f 84 51 01 00 00        je 0x4052b4
00405163  33 d2                    xor edx, edx
00405165  33 c0                    xor eax, eax
00405167  39 b0 58 94 40 00        cmp dword ptr [eax + 0x409458], esi
0040516d  74 67                    je 0x4051d6
0040516f  83 c0 30                 add eax, 0x30
00405172  42                       inc edx
00405173  3d f0 00 00 00           cmp eax, 0xf0
00405178  72 ed                    jb 0x405167
0040517a  8d 45 e8                 lea eax, [ebp - 0x18]
0040517d  50                       push eax
0040517e  56                       push esi
0040517f  ff 15 ac 70 40 00        call dword ptr [0x4070ac]
00405185  83 f8 01                 cmp eax, 1
00405188  0f 85 1e 01 00 00        jne 0x4052ac
0040518e  6a 40                    push 0x40
00405190  33 c0                    xor eax, eax
00405192  59                       pop ecx
00405193  bf 00 99 40 00           mov edi, 0x409900
00405198  f3 ab                    rep stosd dword ptr es:[edi], eax
0040519a  aa                       stosb byte ptr es:[edi], al
0040519b  33 ff                    xor edi, edi
0040519d  47                       inc edi
0040519e  39 7d e8                 cmp dword ptr [ebp - 0x18], edi
004051a1  89 35 04 9a 40 00        mov dword ptr [0x409a04], esi
004051a7  89 1d f8 98 40 00        mov dword ptr [0x4098f8], ebx
004051ad  0f 86 e7 00 00 00        jbe 0x40529a
004051b3  80 7d ee 00              cmp byte ptr [ebp - 0x12], 0
004051b7  0f 84 b8 00 00 00        je 0x405275
004051bd  8d 4d ef                 lea ecx, [ebp - 0x11]
004051c0  8a 11                    mov dl, byte ptr [ecx]
004051c2  84 d2                    test dl, dl
004051c4  0f 84 ab 00 00 00        je 0x405275
004051ca  0f b6 41 ff              movzx eax, byte ptr [ecx - 1]
004051ce  0f b6 d2                 movzx edx, dl
004051d1  e9 8f 00 00 00           jmp 0x405265
004051d6  6a 40                    push 0x40
004051d8  33 c0                    xor eax, eax
004051da  59                       pop ecx
004051db  bf 00 99 40 00           mov edi, 0x409900
004051e0  f3 ab                    rep stosd dword ptr es:[edi], eax
004051e2  8d 0c 52                 lea ecx, [edx + edx*2]
004051e5  c1 e1 04                 shl ecx, 4
004051e8  89 5d e4                 mov dword ptr [ebp - 0x1c], ebx
004051eb  aa                       stosb byte ptr es:[edi], al
004051ec  8d 99 68 94 40 00        lea ebx, [ecx + 0x409468]
004051f2  8a 03                    mov al, byte ptr [ebx]
004051f4  8b f3                    mov esi, ebx
004051f6  eb 29                    jmp 0x405221
004051f8  8a 56 01                 mov dl, byte ptr [esi + 1]
004051fb  84 d2                    test dl, dl
004051fd  74 26                    je 0x405225
004051ff  0f b6 c0                 movzx eax, al
00405202  0f b6 fa                 movzx edi, dl
00405205  3b c7                    cmp eax, edi
00405207  77 14                    ja 0x40521d
00405209  8b 55 e4                 mov edx, dword ptr [ebp - 0x1c]
0040520c  8a 92 50 94 40 00        mov dl, byte ptr [edx + 0x409450]
00405212  08 90 01 99 40 00        or byte ptr [eax + 0x409901], dl
00405218  40                       inc eax
00405219  3b c7                    cmp eax, edi
0040521b  76 f5                    jbe 0x405212
0040521d  46                       inc esi
0040521e  46                       inc esi
0040521f  8a 06                    mov al, byte ptr [esi]
00405221  84 c0                    test al, al
00405223  75 d3                    jne 0x4051f8
00405225  ff 45 e4                 inc dword ptr [ebp - 0x1c]
00405228  83 c3 08                 add ebx, 8
0040522b  83 7d e4 04              cmp dword ptr [ebp - 0x1c], 4
0040522f  72 c1                    jb 0x4051f2
00405231  8b 45 08                 mov eax, dword ptr [ebp + 8]
00405234  a3 04 9a 40 00           mov dword ptr [0x409a04], eax
00405239  c7 05 fc 98 40 00 01 00 00 00 mov dword ptr [0x4098fc], 1
00405243  e8 c0 fc ff ff           call 0x404f08
00405248  8d b1 5c 94 40 00        lea esi, [ecx + 0x40945c]
0040524e  bf 10 9a 40 00           mov edi, 0x409a10
00405253  a5                       movsd dword ptr es:[edi], dword ptr [esi]
00405254  a5                       movsd dword ptr es:[edi], dword ptr [esi]
00405255  a3 f8 98 40 00           mov dword ptr [0x4098f8], eax
0040525a  a5                       movsd dword ptr es:[edi], dword ptr [esi]
0040525b  eb 5c                    jmp 0x4052b9
0040525d  80 88 01 99 40 00 04     or byte ptr [eax + 0x409901], 4
00405264  40                       inc eax
00405265  3b c2                    cmp eax, edx
00405267  76 f4                    jbe 0x40525d
00405269  41                       inc ecx
0040526a  41                       inc ecx
0040526b  80 79 ff 00              cmp byte ptr [ecx - 1], 0
0040526f  0f 85 4b ff ff ff        jne 0x4051c0
00405275  8b c7                    mov eax, edi
00405277  80 88 01 99 40 00 08     or byte ptr [eax + 0x409901], 8
0040527e  40                       inc eax
0040527f  3d ff 00 00 00           cmp eax, 0xff
00405284  72 f1                    jb 0x405277
00405286  8b c6                    mov eax, esi
00405288  e8 7b fc ff ff           call 0x404f08
0040528d  a3 f8 98 40 00           mov dword ptr [0x4098f8], eax
00405292  89 3d fc 98 40 00        mov dword ptr [0x4098fc], edi
00405298  eb 06                    jmp 0x4052a0
0040529a  89 1d fc 98 40 00        mov dword ptr [0x4098fc], ebx
004052a0  33 c0                    xor eax, eax
004052a2  bf 10 9a 40 00           mov edi, 0x409a10
004052a7  ab                       stosd dword ptr es:[edi], eax
004052a8  ab                       stosd dword ptr es:[edi], eax
004052a9  ab                       stosd dword ptr es:[edi], eax
004052aa  eb 0d                    jmp 0x4052b9
004052ac  39 1d 64 98 40 00        cmp dword ptr [0x409864], ebx
004052b2  74 0e                    je 0x4052c2
004052b4  e8 7e fc ff ff           call 0x404f37
004052b9  e8 a2 fc ff ff           call 0x404f60
004052be  33 c0                    xor eax, eax
004052c0  eb 03                    jmp 0x4052c5
004052c2  83 c8 ff                 or eax, 0xffffffff
004052c5  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004052c8  5f                       pop edi
004052c9  5e                       pop esi
004052ca  5b                       pop ebx
004052cb  e8 42 f9 ff ff           call 0x404c12
004052d0  c9                       leave
004052d1  c3                       ret
