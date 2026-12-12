; __fwrite_lk @ 0x004259ad, 263 bytes
004259ad  55                       push ebp
004259ae  8b ec                    mov ebp, esp
004259b0  51                       push ecx
004259b1  51                       push ecx
004259b2  8b 45 08                 mov eax, dword ptr [ebp + 8]
004259b5  53                       push ebx
004259b6  57                       push edi
004259b7  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
004259ba  0f af 7d 10              imul edi, dword ptr [ebp + 0x10]
004259be  85 ff                    test edi, edi
004259c0  89 45 08                 mov dword ptr [ebp + 8], eax
004259c3  89 7d f8                 mov dword ptr [ebp - 8], edi
004259c6  8b df                    mov ebx, edi
004259c8  75 07                    jne 0x4259d1
004259ca  33 c0                    xor eax, eax
004259cc  e9 cb 00 00 00           jmp 0x425a9c
004259d1  56                       push esi
004259d2  8b 75 14                 mov esi, dword ptr [ebp + 0x14]
004259d5  66 f7 46 0c 0c 01        test word ptr [esi + 0xc], 0x10c
004259db  74 08                    je 0x4259e5
004259dd  8b 46 18                 mov eax, dword ptr [esi + 0x18]
004259e0  89 45 fc                 mov dword ptr [ebp - 4], eax
004259e3  eb 07                    jmp 0x4259ec
004259e5  c7 45 fc 00 10 00 00     mov dword ptr [ebp - 4], 0x1000
004259ec  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
004259ef  81 e1 08 01 00 00        and ecx, 0x108
004259f5  74 29                    je 0x425a20
004259f7  8b 46 04                 mov eax, dword ptr [esi + 4]
004259fa  85 c0                    test eax, eax
004259fc  74 22                    je 0x425a20
004259fe  3b d8                    cmp ebx, eax
00425a00  8b fb                    mov edi, ebx
00425a02  72 02                    jb 0x425a06
00425a04  8b f8                    mov edi, eax
00425a06  57                       push edi
00425a07  ff 75 08                 push dword ptr [ebp + 8]
00425a0a  ff 36                    push dword ptr [esi]
00425a0c  e8 3f 2d 00 00           call 0x428750
00425a11  29 7e 04                 sub dword ptr [esi + 4], edi
00425a14  01 3e                    add dword ptr [esi], edi
00425a16  83 c4 0c                 add esp, 0xc
00425a19  2b df                    sub ebx, edi
00425a1b  01 7d 08                 add dword ptr [ebp + 8], edi
00425a1e  eb 42                    jmp 0x425a62
00425a20  3b 5d fc                 cmp ebx, dword ptr [ebp - 4]
00425a23  72 42                    jb 0x425a67
00425a25  85 c9                    test ecx, ecx
00425a27  74 0b                    je 0x425a34
00425a29  56                       push esi
00425a2a  e8 b8 0c 00 00           call 0x4266e7
00425a2f  85 c0                    test eax, eax
00425a31  59                       pop ecx
00425a32  75 6c                    jne 0x425aa0
00425a34  83 7d fc 00              cmp dword ptr [ebp - 4], 0
00425a38  8b fb                    mov edi, ebx
00425a3a  74 09                    je 0x425a45
00425a3c  33 d2                    xor edx, edx
00425a3e  8b c3                    mov eax, ebx
00425a40  f7 75 fc                 div dword ptr [ebp - 4]
00425a43  2b fa                    sub edi, edx
00425a45  57                       push edi
00425a46  ff 75 08                 push dword ptr [ebp + 8]
00425a49  ff 76 10                 push dword ptr [esi + 0x10]
00425a4c  e8 eb 58 00 00           call 0x42b33c
00425a51  83 c4 0c                 add esp, 0xc
00425a54  83 f8 ff                 cmp eax, -1
00425a57  74 52                    je 0x425aab
00425a59  01 45 08                 add dword ptr [ebp + 8], eax
00425a5c  2b d8                    sub ebx, eax
00425a5e  3b c7                    cmp eax, edi
00425a60  72 49                    jb 0x425aab
00425a62  8b 7d f8                 mov edi, dword ptr [ebp - 8]
00425a65  eb 29                    jmp 0x425a90
00425a67  8b 45 08                 mov eax, dword ptr [ebp + 8]
00425a6a  0f be 00                 movsx eax, byte ptr [eax]
00425a6d  56                       push esi
00425a6e  50                       push eax
00425a6f  e8 4f 49 00 00           call 0x42a3c3
00425a74  83 f8 ff                 cmp eax, -1
00425a77  59                       pop ecx
00425a78  59                       pop ecx
00425a79  74 25                    je 0x425aa0
00425a7b  ff 45 08                 inc dword ptr [ebp + 8]
00425a7e  8b 46 18                 mov eax, dword ptr [esi + 0x18]
00425a81  4b                       dec ebx
00425a82  85 c0                    test eax, eax
00425a84  89 45 fc                 mov dword ptr [ebp - 4], eax
00425a87  7f 07                    jg 0x425a90
00425a89  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
00425a90  85 db                    test ebx, ebx
00425a92  0f 85 54 ff ff ff        jne 0x4259ec
00425a98  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
00425a9b  5e                       pop esi
00425a9c  5f                       pop edi
00425a9d  5b                       pop ebx
00425a9e  c9                       leave
00425a9f  c3                       ret
00425aa0  8b c7                    mov eax, edi
00425aa2  2b c3                    sub eax, ebx
00425aa4  33 d2                    xor edx, edx
00425aa6  f7 75 0c                 div dword ptr [ebp + 0xc]
00425aa9  eb f0                    jmp 0x425a9b
00425aab  83 4e 0c 20              or dword ptr [esi + 0xc], 0x20
00425aaf  8b 45 f8                 mov eax, dword ptr [ebp - 8]
00425ab2  eb ee                    jmp 0x425aa2
