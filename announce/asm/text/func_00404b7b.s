; FUN_00404b7b @ 0x00404b7b, 102 bytes
00404b7b  55                       push ebp
00404b7c  8b ec                    mov ebp, esp
00404b7e  8b 45 08                 mov eax, dword ptr [ebp + 8]
00404b81  56                       push esi
00404b82  33 f6                    xor esi, esi
00404b84  3b c6                    cmp eax, esi
00404b86  75 04                    jne 0x404b8c
00404b88  33 c0                    xor eax, eax
00404b8a  eb 52                    jmp 0x404bde
00404b8c  39 35 d4 98 40 00        cmp dword ptr [0x4098d4], esi
00404b92  75 12                    jne 0x404ba6
00404b94  66 8b 4d 0c              mov cx, word ptr [ebp + 0xc]
00404b98  66 81 f9 ff 00           cmp cx, 0xff
00404b9d  77 32                    ja 0x404bd1
00404b9f  88 08                    mov byte ptr [eax], cl
00404ba1  33 c0                    xor eax, eax
00404ba3  40                       inc eax
00404ba4  eb 38                    jmp 0x404bde
00404ba6  8d 4d 08                 lea ecx, [ebp + 8]
00404ba9  51                       push ecx
00404baa  56                       push esi
00404bab  ff 35 40 94 40 00        push dword ptr [0x409440]
00404bb1  89 75 08                 mov dword ptr [ebp + 8], esi
00404bb4  50                       push eax
00404bb5  6a 01                    push 1
00404bb7  8d 45 0c                 lea eax, [ebp + 0xc]
00404bba  50                       push eax
00404bbb  56                       push esi
00404bbc  ff 35 e4 98 40 00        push dword ptr [0x4098e4]
00404bc2  ff 15 70 70 40 00        call dword ptr [0x407070]
00404bc8  3b c6                    cmp eax, esi
00404bca  74 05                    je 0x404bd1
00404bcc  39 75 08                 cmp dword ptr [ebp + 8], esi
00404bcf  74 0d                    je 0x404bde
00404bd1  c7 05 ec 96 40 00 2a 00 00 00 mov dword ptr [0x4096ec], 0x2a
00404bdb  83 c8 ff                 or eax, 0xffffffff
00404bde  5e                       pop esi
00404bdf  5d                       pop ebp
00404be0  c3                       ret
