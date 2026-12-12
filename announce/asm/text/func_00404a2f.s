; FUN_00404a2f @ 0x00404a2f, 166 bytes
00404a2f  a1 40 ab 40 00           mov eax, dword ptr [0x40ab40]
00404a34  85 c0                    test eax, eax
00404a36  56                       push esi
00404a37  6a 14                    push 0x14
00404a39  5e                       pop esi
00404a3a  75 07                    jne 0x404a43
00404a3c  b8 00 02 00 00           mov eax, 0x200
00404a41  eb 06                    jmp 0x404a49
00404a43  3b c6                    cmp eax, esi
00404a45  7d 07                    jge 0x404a4e
00404a47  8b c6                    mov eax, esi
00404a49  a3 40 ab 40 00           mov dword ptr [0x40ab40], eax
00404a4e  6a 04                    push 4
00404a50  50                       push eax
00404a51  e8 30 15 00 00           call 0x405f86
00404a56  85 c0                    test eax, eax
00404a58  59                       pop ecx
00404a59  59                       pop ecx
00404a5a  a3 20 9b 40 00           mov dword ptr [0x409b20], eax
00404a5f  75 1e                    jne 0x404a7f
00404a61  6a 04                    push 4
00404a63  56                       push esi
00404a64  89 35 40 ab 40 00        mov dword ptr [0x40ab40], esi
00404a6a  e8 17 15 00 00           call 0x405f86
00404a6f  85 c0                    test eax, eax
00404a71  59                       pop ecx
00404a72  59                       pop ecx
00404a73  a3 20 9b 40 00           mov dword ptr [0x409b20], eax
00404a78  75 05                    jne 0x404a7f
00404a7a  6a 1a                    push 0x1a
00404a7c  58                       pop eax
00404a7d  5e                       pop esi
00404a7e  c3                       ret
00404a7f  33 d2                    xor edx, edx
00404a81  b9 90 91 40 00           mov ecx, 0x409190
00404a86  eb 05                    jmp 0x404a8d
00404a88  a1 20 9b 40 00           mov eax, dword ptr [0x409b20]
00404a8d  89 0c 02                 mov dword ptr [edx + eax], ecx
00404a90  83 c1 20                 add ecx, 0x20
00404a93  83 c2 04                 add edx, 4
00404a96  81 f9 10 94 40 00        cmp ecx, 0x409410
00404a9c  7c ea                    jl 0x404a88
00404a9e  33 d2                    xor edx, edx
00404aa0  b9 a0 91 40 00           mov ecx, 0x4091a0
00404aa5  8b c2                    mov eax, edx
00404aa7  c1 f8 05                 sar eax, 5
00404aaa  8b 04 85 80 ab 40 00     mov eax, dword ptr [eax*4 + 0x40ab80]
00404ab1  8b f2                    mov esi, edx
00404ab3  83 e6 1f                 and esi, 0x1f
00404ab6  8b 04 f0                 mov eax, dword ptr [eax + esi*8]
00404ab9  83 f8 ff                 cmp eax, -1
00404abc  74 04                    je 0x404ac2
00404abe  85 c0                    test eax, eax
00404ac0  75 03                    jne 0x404ac5
00404ac2  83 09 ff                 or dword ptr [ecx], 0xffffffff
00404ac5  83 c1 20                 add ecx, 0x20
00404ac8  42                       inc edx
00404ac9  81 f9 00 92 40 00        cmp ecx, 0x409200
00404acf  7c d4                    jl 0x404aa5
00404ad1  33 c0                    xor eax, eax
00404ad3  5e                       pop esi
00404ad4  c3                       ret
