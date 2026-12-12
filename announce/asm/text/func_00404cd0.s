; FUN_00404cd0 @ 0x00404cd0, 126 bytes
00404cd0  55                       push ebp
00404cd1  8b ec                    mov ebp, esp
00404cd3  51                       push ecx
00404cd4  8b 45 08                 mov eax, dword ptr [ebp + 8]
00404cd7  8d 48 01                 lea ecx, [eax + 1]
00404cda  81 f9 00 01 00 00        cmp ecx, 0x100
00404ce0  77 0c                    ja 0x404cee
00404ce2  8b 0d 28 94 40 00        mov ecx, dword ptr [0x409428]
00404ce8  0f b7 04 41              movzx eax, word ptr [ecx + eax*2]
00404cec  eb 5b                    jmp 0x404d49
00404cee  8b c8                    mov ecx, eax
00404cf0  c1 f9 08                 sar ecx, 8
00404cf3  56                       push esi
00404cf4  8b 35 28 94 40 00        mov esi, dword ptr [0x409428]
00404cfa  0f b6 d1                 movzx edx, cl
00404cfd  f6 44 56 01 80           test byte ptr [esi + edx*2 + 1], 0x80
00404d02  5e                       pop esi
00404d03  74 0f                    je 0x404d14
00404d05  6a 02                    push 2
00404d07  88 45 fd                 mov byte ptr [ebp - 3], al
00404d0a  88 4d fc                 mov byte ptr [ebp - 4], cl
00404d0d  c6 45 fe 00              mov byte ptr [ebp - 2], 0
00404d11  58                       pop eax
00404d12  eb 0a                    jmp 0x404d1e
00404d14  88 45 fc                 mov byte ptr [ebp - 4], al
00404d17  33 c0                    xor eax, eax
00404d19  c6 45 fd 00              mov byte ptr [ebp - 3], 0
00404d1d  40                       inc eax
00404d1e  6a 01                    push 1
00404d20  ff 35 d4 98 40 00        push dword ptr [0x4098d4]
00404d26  8d 4d 0a                 lea ecx, [ebp + 0xa]
00404d29  ff 35 e4 98 40 00        push dword ptr [0x4098e4]
00404d2f  51                       push ecx
00404d30  50                       push eax
00404d31  8d 45 fc                 lea eax, [ebp - 4]
00404d34  50                       push eax
00404d35  6a 01                    push 1
00404d37  e8 12 00 00 00           call 0x404d4e
00404d3c  83 c4 1c                 add esp, 0x1c
00404d3f  85 c0                    test eax, eax
00404d41  75 02                    jne 0x404d45
00404d43  c9                       leave
00404d44  c3                       ret
00404d45  0f b7 45 0a              movzx eax, word ptr [ebp + 0xa]
00404d49  23 45 0c                 and eax, dword ptr [ebp + 0xc]
00404d4c  c9                       leave
00404d4d  c3                       ret
