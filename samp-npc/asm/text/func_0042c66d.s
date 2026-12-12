; FUN_0042c66d @ 0x0042c66d, 447 bytes
0042c66d  55                       push ebp
0042c66e  8b ec                    mov ebp, esp
0042c670  51                       push ecx
0042c671  53                       push ebx
0042c672  56                       push esi
0042c673  57                       push edi
0042c674  e8 9a d0 ff ff           call 0x429713
0042c679  8b 70 64                 mov esi, dword ptr [eax + 0x64]
0042c67c  3b 35 6c 26 44 00        cmp esi, dword ptr [0x44266c]
0042c682  74 07                    je 0x42c68b
0042c684  e8 16 d0 ff ff           call 0x42969f
0042c689  8b f0                    mov esi, eax
0042c68b  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042c68e  83 65 fc 00              and dword ptr [ebp - 4], 0
0042c692  8a 19                    mov bl, byte ptr [ecx]
0042c694  8d 79 01                 lea edi, [ecx + 1]
0042c697  83 7e 28 01              cmp dword ptr [esi + 0x28], 1
0042c69b  0f b6 c3                 movzx eax, bl
0042c69e  7e 11                    jle 0x42c6b1
0042c6a0  6a 08                    push 8
0042c6a2  50                       push eax
0042c6a3  56                       push esi
0042c6a4  e8 a3 dc ff ff           call 0x42a34c
0042c6a9  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042c6ac  83 c4 0c                 add esp, 0xc
0042c6af  eb 0a                    jmp 0x42c6bb
0042c6b1  8b 56 48                 mov edx, dword ptr [esi + 0x48]
0042c6b4  0f b6 04 42              movzx eax, byte ptr [edx + eax*2]
0042c6b8  83 e0 08                 and eax, 8
0042c6bb  85 c0                    test eax, eax
0042c6bd  74 05                    je 0x42c6c4
0042c6bf  8a 1f                    mov bl, byte ptr [edi]
0042c6c1  47                       inc edi
0042c6c2  eb d3                    jmp 0x42c697
0042c6c4  80 fb 2d                 cmp bl, 0x2d
0042c6c7  75 06                    jne 0x42c6cf
0042c6c9  83 4d 14 02              or dword ptr [ebp + 0x14], 2
0042c6cd  eb 05                    jmp 0x42c6d4
0042c6cf  80 fb 2b                 cmp bl, 0x2b
0042c6d2  75 03                    jne 0x42c6d7
0042c6d4  8a 1f                    mov bl, byte ptr [edi]
0042c6d6  47                       inc edi
0042c6d7  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042c6da  85 c0                    test eax, eax
0042c6dc  0f 8c 3a 01 00 00        jl 0x42c81c
0042c6e2  83 f8 01                 cmp eax, 1
0042c6e5  0f 84 31 01 00 00        je 0x42c81c
0042c6eb  83 f8 24                 cmp eax, 0x24
0042c6ee  0f 8f 28 01 00 00        jg 0x42c81c
0042c6f4  85 c0                    test eax, eax
0042c6f6  6a 10                    push 0x10
0042c6f8  59                       pop ecx
0042c6f9  75 24                    jne 0x42c71f
0042c6fb  80 fb 30                 cmp bl, 0x30
0042c6fe  74 09                    je 0x42c709
0042c700  c7 45 10 0a 00 00 00     mov dword ptr [ebp + 0x10], 0xa
0042c707  eb 2e                    jmp 0x42c737
0042c709  8a 07                    mov al, byte ptr [edi]
0042c70b  3c 78                    cmp al, 0x78
0042c70d  74 0d                    je 0x42c71c
0042c70f  3c 58                    cmp al, 0x58
0042c711  74 09                    je 0x42c71c
0042c713  c7 45 10 08 00 00 00     mov dword ptr [ebp + 0x10], 8
0042c71a  eb 1b                    jmp 0x42c737
0042c71c  89 4d 10                 mov dword ptr [ebp + 0x10], ecx
0042c71f  39 4d 10                 cmp dword ptr [ebp + 0x10], ecx
0042c722  75 13                    jne 0x42c737
0042c724  80 fb 30                 cmp bl, 0x30
0042c727  75 0e                    jne 0x42c737
0042c729  8a 07                    mov al, byte ptr [edi]
0042c72b  3c 78                    cmp al, 0x78
0042c72d  74 04                    je 0x42c733
0042c72f  3c 58                    cmp al, 0x58
0042c731  75 04                    jne 0x42c737
0042c733  47                       inc edi
0042c734  8a 1f                    mov bl, byte ptr [edi]
0042c736  47                       inc edi
0042c737  83 c8 ff                 or eax, 0xffffffff
0042c73a  33 d2                    xor edx, edx
0042c73c  f7 75 10                 div dword ptr [ebp + 0x10]
0042c73f  8b 35 20 2d 44 00        mov esi, dword ptr [0x442d20]
0042c745  0f b6 cb                 movzx ecx, bl
0042c748  66 8b 0c 4e              mov cx, word ptr [esi + ecx*2]
0042c74c  f6 c1 04                 test cl, 4
0042c74f  74 08                    je 0x42c759
0042c751  0f be cb                 movsx ecx, bl
0042c754  83 e9 30                 sub ecx, 0x30
0042c757  eb 1f                    jmp 0x42c778
0042c759  66 f7 c1 03 01           test cx, 0x103
0042c75e  74 43                    je 0x42c7a3
0042c760  80 fb 61                 cmp bl, 0x61
0042c763  7c 0d                    jl 0x42c772
0042c765  80 fb 7a                 cmp bl, 0x7a
0042c768  7f 08                    jg 0x42c772
0042c76a  0f be cb                 movsx ecx, bl
0042c76d  83 e9 20                 sub ecx, 0x20
0042c770  eb 03                    jmp 0x42c775
0042c772  0f be cb                 movsx ecx, bl
0042c775  83 c1 c9                 add ecx, -0x37
0042c778  3b 4d 10                 cmp ecx, dword ptr [ebp + 0x10]
0042c77b  73 26                    jae 0x42c7a3
0042c77d  83 4d 14 08              or dword ptr [ebp + 0x14], 8
0042c781  39 45 fc                 cmp dword ptr [ebp - 4], eax
0042c784  72 0c                    jb 0x42c792
0042c786  75 04                    jne 0x42c78c
0042c788  3b ca                    cmp ecx, edx
0042c78a  76 06                    jbe 0x42c792
0042c78c  83 4d 14 04              or dword ptr [ebp + 0x14], 4
0042c790  eb 0c                    jmp 0x42c79e
0042c792  8b 75 fc                 mov esi, dword ptr [ebp - 4]
0042c795  0f af 75 10              imul esi, dword ptr [ebp + 0x10]
0042c799  03 f1                    add esi, ecx
0042c79b  89 75 fc                 mov dword ptr [ebp - 4], esi
0042c79e  8a 1f                    mov bl, byte ptr [edi]
0042c7a0  47                       inc edi
0042c7a1  eb 9c                    jmp 0x42c73f
0042c7a3  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
0042c7a6  4f                       dec edi
0042c7a7  a8 08                    test al, 8
0042c7a9  75 0f                    jne 0x42c7ba
0042c7ab  83 7d 0c 00              cmp dword ptr [ebp + 0xc], 0
0042c7af  74 03                    je 0x42c7b4
0042c7b1  8b 7d 08                 mov edi, dword ptr [ebp + 8]
0042c7b4  83 65 fc 00              and dword ptr [ebp - 4], 0
0042c7b8  eb 4b                    jmp 0x42c805
0042c7ba  a8 04                    test al, 4
0042c7bc  be ff ff ff 7f           mov esi, 0x7fffffff
0042c7c1  75 1b                    jne 0x42c7de
0042c7c3  a8 01                    test al, 1
0042c7c5  75 3e                    jne 0x42c805
0042c7c7  83 e0 02                 and eax, 2
0042c7ca  74 09                    je 0x42c7d5
0042c7cc  81 7d fc 00 00 00 80     cmp dword ptr [ebp - 4], 0x80000000
0042c7d3  77 09                    ja 0x42c7de
0042c7d5  85 c0                    test eax, eax
0042c7d7  75 2c                    jne 0x42c805
0042c7d9  39 75 fc                 cmp dword ptr [ebp - 4], esi
0042c7dc  76 27                    jbe 0x42c805
0042c7de  e8 f9 dc ff ff           call 0x42a4dc
0042c7e3  f6 45 14 01              test byte ptr [ebp + 0x14], 1
0042c7e7  c7 00 22 00 00 00        mov dword ptr [eax], 0x22
0042c7ed  74 06                    je 0x42c7f5
0042c7ef  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042c7f3  eb 10                    jmp 0x42c805
0042c7f5  8a 45 14                 mov al, byte ptr [ebp + 0x14]
0042c7f8  24 02                    and al, 2
0042c7fa  f6 d8                    neg al
0042c7fc  1b c0                    sbb eax, eax
0042c7fe  f7 d8                    neg eax
0042c800  03 c6                    add eax, esi
0042c802  89 45 fc                 mov dword ptr [ebp - 4], eax
0042c805  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042c808  85 c0                    test eax, eax
0042c80a  74 02                    je 0x42c80e
0042c80c  89 38                    mov dword ptr [eax], edi
0042c80e  f6 45 14 02              test byte ptr [ebp + 0x14], 2
0042c812  74 03                    je 0x42c817
0042c814  f7 5d fc                 neg dword ptr [ebp - 4]
0042c817  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0042c81a  eb 0b                    jmp 0x42c827
0042c81c  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042c81f  85 c0                    test eax, eax
0042c821  74 02                    je 0x42c825
0042c823  89 08                    mov dword ptr [eax], ecx
0042c825  33 c0                    xor eax, eax
0042c827  5f                       pop edi
0042c828  5e                       pop esi
0042c829  5b                       pop ebx
0042c82a  c9                       leave
0042c82b  c3                       ret
