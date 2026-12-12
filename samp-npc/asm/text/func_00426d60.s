; _strrchr @ 0x00426d60, 45 bytes
00426d60  55                       push ebp
00426d61  8b ec                    mov ebp, esp
00426d63  57                       push edi
00426d64  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00426d67  33 c0                    xor eax, eax
00426d69  83 c9 ff                 or ecx, 0xffffffff
00426d6c  f2 ae                    repne scasb al, byte ptr es:[edi]
00426d6e  83 c1 01                 add ecx, 1
00426d71  f7 d9                    neg ecx
00426d73  83 ef 01                 sub edi, 1
00426d76  8a 45 0c                 mov al, byte ptr [ebp + 0xc]
00426d79  fd                       std
00426d7a  f2 ae                    repne scasb al, byte ptr es:[edi]
00426d7c  83 c7 01                 add edi, 1
00426d7f  38 07                    cmp byte ptr [edi], al
00426d81  74 04                    je 0x426d87
00426d83  33 c0                    xor eax, eax
00426d85  eb 02                    jmp 0x426d89
00426d87  8b c7                    mov eax, edi
00426d89  fc                       cld
00426d8a  5f                       pop edi
00426d8b  c9                       leave
00426d8c  c3                       ret
