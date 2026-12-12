; FUN_0042b16e @ 0x0042b16e, 462 bytes
0042b16e  55                       push ebp
0042b16f  8d ac 24 60 fc ff ff     lea ebp, [esp - 0x3a0]
0042b176  81 ec 20 04 00 00        sub esp, 0x420
0042b17c  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
0042b181  57                       push edi
0042b182  33 ff                    xor edi, edi
0042b184  39 bd b0 03 00 00        cmp dword ptr [ebp + 0x3b0], edi
0042b18a  89 85 9c 03 00 00        mov dword ptr [ebp + 0x39c], eax
0042b190  89 7d 88                 mov dword ptr [ebp - 0x78], edi
0042b193  89 7d 84                 mov dword ptr [ebp - 0x7c], edi
0042b196  75 07                    jne 0x42b19f
0042b198  33 c0                    xor eax, eax
0042b19a  e9 89 01 00 00           jmp 0x42b328
0042b19f  8b 85 a8 03 00 00        mov eax, dword ptr [ebp + 0x3a8]
0042b1a5  53                       push ebx
0042b1a6  8b 9d a8 03 00 00        mov ebx, dword ptr [ebp + 0x3a8]
0042b1ac  83 e0 1f                 and eax, 0x1f
0042b1af  c1 fb 05                 sar ebx, 5
0042b1b2  56                       push esi
0042b1b3  8d 34 c0                 lea esi, [eax + eax*8]
0042b1b6  8d 1c 9d 20 74 47 00     lea ebx, [ebx*4 + 0x477420]
0042b1bd  8b 03                    mov eax, dword ptr [ebx]
0042b1bf  c1 e6 02                 shl esi, 2
0042b1c2  f6 44 30 04 20           test byte ptr [eax + esi + 4], 0x20
0042b1c7  74 12                    je 0x42b1db
0042b1c9  6a 02                    push 2
0042b1cb  57                       push edi
0042b1cc  57                       push edi
0042b1cd  ff b5 a8 03 00 00        push dword ptr [ebp + 0x3a8]
0042b1d3  e8 32 5d 00 00           call 0x430f0a
0042b1d8  83 c4 10                 add esp, 0x10
0042b1db  8b 03                    mov eax, dword ptr [ebx]
0042b1dd  03 c6                    add eax, esi
0042b1df  f6 40 04 80              test byte ptr [eax + 4], 0x80
0042b1e3  0f 84 cd 00 00 00        je 0x42b2b6
0042b1e9  39 bd b0 03 00 00        cmp dword ptr [ebp + 0x3b0], edi
0042b1ef  8b 85 ac 03 00 00        mov eax, dword ptr [ebp + 0x3ac]
0042b1f5  89 45 8c                 mov dword ptr [ebp - 0x74], eax
0042b1f8  89 7d 94                 mov dword ptr [ebp - 0x6c], edi
0042b1fb  0f 86 f3 00 00 00        jbe 0x42b2f4
0042b201  8b 4d 8c                 mov ecx, dword ptr [ebp - 0x74]
0042b204  2b 8d ac 03 00 00        sub ecx, dword ptr [ebp + 0x3ac]
0042b20a  8d 45 98                 lea eax, [ebp - 0x68]
0042b20d  89 7d 90                 mov dword ptr [ebp - 0x70], edi
0042b210  3b 8d b0 03 00 00        cmp ecx, dword ptr [ebp + 0x3b0]
0042b216  73 27                    jae 0x42b23f
0042b218  8b 55 8c                 mov edx, dword ptr [ebp - 0x74]
0042b21b  ff 45 8c                 inc dword ptr [ebp - 0x74]
0042b21e  8a 12                    mov dl, byte ptr [edx]
0042b220  41                       inc ecx
0042b221  80 fa 0a                 cmp dl, 0xa
0042b224  75 0a                    jne 0x42b230
0042b226  ff 45 84                 inc dword ptr [ebp - 0x7c]
0042b229  c6 00 0d                 mov byte ptr [eax], 0xd
0042b22c  40                       inc eax
0042b22d  ff 45 90                 inc dword ptr [ebp - 0x70]
0042b230  88 10                    mov byte ptr [eax], dl
0042b232  40                       inc eax
0042b233  ff 45 90                 inc dword ptr [ebp - 0x70]
0042b236  81 7d 90 00 04 00 00     cmp dword ptr [ebp - 0x70], 0x400
0042b23d  7c d1                    jl 0x42b210
0042b23f  8b f8                    mov edi, eax
0042b241  8d 45 98                 lea eax, [ebp - 0x68]
0042b244  2b f8                    sub edi, eax
0042b246  6a 00                    push 0
0042b248  8d 45 80                 lea eax, [ebp - 0x80]
0042b24b  50                       push eax
0042b24c  57                       push edi
0042b24d  8d 45 98                 lea eax, [ebp - 0x68]
0042b250  50                       push eax
0042b251  8b 03                    mov eax, dword ptr [ebx]
0042b253  ff 34 30                 push dword ptr [eax + esi]
0042b256  ff 15 3c 51 43 00        call dword ptr [0x43513c]
0042b25c  85 c0                    test eax, eax
0042b25e  74 1f                    je 0x42b27f
0042b260  8b 45 80                 mov eax, dword ptr [ebp - 0x80]
0042b263  01 45 88                 add dword ptr [ebp - 0x78], eax
0042b266  3b c7                    cmp eax, edi
0042b268  7c 1e                    jl 0x42b288
0042b26a  8b 45 8c                 mov eax, dword ptr [ebp - 0x74]
0042b26d  2b 85 ac 03 00 00        sub eax, dword ptr [ebp + 0x3ac]
0042b273  33 ff                    xor edi, edi
0042b275  3b 85 b0 03 00 00        cmp eax, dword ptr [ebp + 0x3b0]
0042b27b  72 84                    jb 0x42b201
0042b27d  eb 0b                    jmp 0x42b28a
0042b27f  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042b285  89 45 94                 mov dword ptr [ebp - 0x6c], eax
0042b288  33 ff                    xor edi, edi
0042b28a  8b 45 88                 mov eax, dword ptr [ebp - 0x78]
0042b28d  3b c7                    cmp eax, edi
0042b28f  0f 85 8e 00 00 00        jne 0x42b323
0042b295  39 7d 94                 cmp dword ptr [ebp - 0x6c], edi
0042b298  74 5a                    je 0x42b2f4
0042b29a  6a 05                    push 5
0042b29c  5e                       pop esi
0042b29d  39 75 94                 cmp dword ptr [ebp - 0x6c], esi
0042b2a0  75 47                    jne 0x42b2e9
0042b2a2  e8 35 f2 ff ff           call 0x42a4dc
0042b2a7  c7 00 09 00 00 00        mov dword ptr [eax], 9
0042b2ad  e8 33 f2 ff ff           call 0x42a4e5
0042b2b2  89 30                    mov dword ptr [eax], esi
0042b2b4  eb 68                    jmp 0x42b31e
0042b2b6  57                       push edi
0042b2b7  8d 4d 80                 lea ecx, [ebp - 0x80]
0042b2ba  51                       push ecx
0042b2bb  ff b5 b0 03 00 00        push dword ptr [ebp + 0x3b0]
0042b2c1  ff b5 ac 03 00 00        push dword ptr [ebp + 0x3ac]
0042b2c7  ff 30                    push dword ptr [eax]
0042b2c9  ff 15 3c 51 43 00        call dword ptr [0x43513c]
0042b2cf  85 c0                    test eax, eax
0042b2d1  74 0b                    je 0x42b2de
0042b2d3  8b 45 80                 mov eax, dword ptr [ebp - 0x80]
0042b2d6  89 7d 94                 mov dword ptr [ebp - 0x6c], edi
0042b2d9  89 45 88                 mov dword ptr [ebp - 0x78], eax
0042b2dc  eb ac                    jmp 0x42b28a
0042b2de  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042b2e4  89 45 94                 mov dword ptr [ebp - 0x6c], eax
0042b2e7  eb a1                    jmp 0x42b28a
0042b2e9  ff 75 94                 push dword ptr [ebp - 0x6c]
0042b2ec  e8 fd f1 ff ff           call 0x42a4ee
0042b2f1  59                       pop ecx
0042b2f2  eb 2a                    jmp 0x42b31e
0042b2f4  8b 03                    mov eax, dword ptr [ebx]
0042b2f6  f6 44 30 04 40           test byte ptr [eax + esi + 4], 0x40
0042b2fb  74 0f                    je 0x42b30c
0042b2fd  8b 85 ac 03 00 00        mov eax, dword ptr [ebp + 0x3ac]
0042b303  80 38 1a                 cmp byte ptr [eax], 0x1a
0042b306  75 04                    jne 0x42b30c
0042b308  33 c0                    xor eax, eax
0042b30a  eb 1a                    jmp 0x42b326
0042b30c  e8 cb f1 ff ff           call 0x42a4dc
0042b311  c7 00 1c 00 00 00        mov dword ptr [eax], 0x1c
0042b317  e8 c9 f1 ff ff           call 0x42a4e5
0042b31c  89 38                    mov dword ptr [eax], edi
0042b31e  83 c8 ff                 or eax, 0xffffffff
0042b321  eb 03                    jmp 0x42b326
0042b323  2b 45 84                 sub eax, dword ptr [ebp - 0x7c]
0042b326  5e                       pop esi
0042b327  5b                       pop ebx
0042b328  8b 8d 9c 03 00 00        mov ecx, dword ptr [ebp + 0x39c]
0042b32e  5f                       pop edi
0042b32f  e8 65 f3 ff ff           call 0x42a699
0042b334  81 c5 a0 03 00 00        add ebp, 0x3a0
0042b33a  c9                       leave
0042b33b  c3                       ret
