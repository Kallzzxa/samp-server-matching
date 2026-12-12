; FUN_0041e5d0 @ 0x0041e5d0, 118 bytes
0041e5d0  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041e5d4  53                       push ebx
0041e5d5  55                       push ebp
0041e5d6  8b 6c 24 0c              mov ebp, dword ptr [esp + 0xc]
0041e5da  8b 4d 00                 mov ecx, dword ptr [ebp]
0041e5dd  56                       push esi
0041e5de  57                       push edi
0041e5df  33 ff                    xor edi, edi
0041e5e1  85 c9                    test ecx, ecx
0041e5e3  75 0b                    jne 0x41e5f0
0041e5e5  5f                       pop edi
0041e5e6  5e                       pop esi
0041e5e7  5d                       pop ebp
0041e5e8  33 c0                    xor eax, eax
0041e5ea  5b                       pop ebx
0041e5eb  c3                       ret
0041e5ec  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0041e5f0  3b f8                    cmp edi, eax
0041e5f2  7c 05                    jl 0x41e5f9
0041e5f4  83 f8 ff                 cmp eax, -1
0041e5f7  75 ec                    jne 0x41e5e5
0041e5f9  8b 74 fd 00              mov esi, dword ptr [ebp + edi*8]
0041e5fd  8b c2                    mov eax, edx
0041e5ff  90                       nop
0041e600  8a 18                    mov bl, byte ptr [eax]
0041e602  8a cb                    mov cl, bl
0041e604  3a 1e                    cmp bl, byte ptr [esi]
0041e606  75 1c                    jne 0x41e624
0041e608  84 c9                    test cl, cl
0041e60a  74 14                    je 0x41e620
0041e60c  8a 58 01                 mov bl, byte ptr [eax + 1]
0041e60f  8a cb                    mov cl, bl
0041e611  3a 5e 01                 cmp bl, byte ptr [esi + 1]
0041e614  75 0e                    jne 0x41e624
0041e616  83 c0 02                 add eax, 2
0041e619  83 c6 02                 add esi, 2
0041e61c  84 c9                    test cl, cl
0041e61e  75 e0                    jne 0x41e600
0041e620  33 c0                    xor eax, eax
0041e622  eb 05                    jmp 0x41e629
0041e624  1b c0                    sbb eax, eax
0041e626  83 d8 ff                 sbb eax, -1
0041e629  85 c0                    test eax, eax
0041e62b  74 10                    je 0x41e63d
0041e62d  8b 44 fd 08              mov eax, dword ptr [ebp + edi*8 + 8]
0041e631  47                       inc edi
0041e632  85 c0                    test eax, eax
0041e634  75 b6                    jne 0x41e5ec
0041e636  5f                       pop edi
0041e637  5e                       pop esi
0041e638  5d                       pop ebp
0041e639  33 c0                    xor eax, eax
0041e63b  5b                       pop ebx
0041e63c  c3                       ret
0041e63d  8b 44 fd 04              mov eax, dword ptr [ebp + edi*8 + 4]
0041e641  5f                       pop edi
0041e642  5e                       pop esi
0041e643  5d                       pop ebp
0041e644  5b                       pop ebx
0041e645  c3                       ret
