; ___isctype_mt @ 0x0042a34c, 119 bytes
0042a34c  55                       push ebp
0042a34d  8b ec                    mov ebp, esp
0042a34f  51                       push ecx
0042a350  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042a353  8d 48 01                 lea ecx, [eax + 1]
0042a356  81 f9 00 01 00 00        cmp ecx, 0x100
0042a35c  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042a35f  77 09                    ja 0x42a36a
0042a361  8b 49 48                 mov ecx, dword ptr [ecx + 0x48]
0042a364  0f b7 04 41              movzx eax, word ptr [ecx + eax*2]
0042a368  eb 54                    jmp 0x42a3be
0042a36a  56                       push esi
0042a36b  8b d0                    mov edx, eax
0042a36d  c1 fa 08                 sar edx, 8
0042a370  57                       push edi
0042a371  8b 79 48                 mov edi, dword ptr [ecx + 0x48]
0042a374  0f b6 f2                 movzx esi, dl
0042a377  f6 44 77 01 80           test byte ptr [edi + esi*2 + 1], 0x80
0042a37c  5f                       pop edi
0042a37d  5e                       pop esi
0042a37e  74 0f                    je 0x42a38f
0042a380  6a 02                    push 2
0042a382  88 45 fd                 mov byte ptr [ebp - 3], al
0042a385  88 55 fc                 mov byte ptr [ebp - 4], dl
0042a388  c6 45 fe 00              mov byte ptr [ebp - 2], 0
0042a38c  58                       pop eax
0042a38d  eb 0a                    jmp 0x42a399
0042a38f  88 45 fc                 mov byte ptr [ebp - 4], al
0042a392  33 c0                    xor eax, eax
0042a394  c6 45 fd 00              mov byte ptr [ebp - 3], 0
0042a398  40                       inc eax
0042a399  6a 01                    push 1
0042a39b  ff 71 14                 push dword ptr [ecx + 0x14]
0042a39e  ff 71 04                 push dword ptr [ecx + 4]
0042a3a1  8d 4d 0e                 lea ecx, [ebp + 0xe]
0042a3a4  51                       push ecx
0042a3a5  50                       push eax
0042a3a6  8d 45 fc                 lea eax, [ebp - 4]
0042a3a9  50                       push eax
0042a3aa  6a 01                    push 1
0042a3ac  e8 77 5e 00 00           call 0x430228
0042a3b1  83 c4 1c                 add esp, 0x1c
0042a3b4  85 c0                    test eax, eax
0042a3b6  75 02                    jne 0x42a3ba
0042a3b8  c9                       leave
0042a3b9  c3                       ret
0042a3ba  0f b7 45 0e              movzx eax, word ptr [ebp + 0xe]
0042a3be  23 45 10                 and eax, dword ptr [ebp + 0x10]
0042a3c1  c9                       leave
0042a3c2  c3                       ret
