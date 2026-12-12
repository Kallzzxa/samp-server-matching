; FUN_0040ff00 @ 0x0040ff00, 145 bytes
0040ff00  53                       push ebx
0040ff01  56                       push esi
0040ff02  8b d9                    mov ebx, ecx
0040ff04  57                       push edi
0040ff05  33 ff                    xor edi, edi
0040ff07  8d 53 68                 lea edx, [ebx + 0x68]
0040ff0a  8d 9b 00 00 00 00        lea ebx, [ebx]
0040ff10  8b 32                    mov esi, dword ptr [edx]
0040ff12  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0040ff15  3b f1                    cmp esi, ecx
0040ff17  77 06                    ja 0x40ff1f
0040ff19  2b ce                    sub ecx, esi
0040ff1b  8b c1                    mov eax, ecx
0040ff1d  eb 07                    jmp 0x40ff26
0040ff1f  8b 42 08                 mov eax, dword ptr [edx + 8]
0040ff22  2b c6                    sub eax, esi
0040ff24  03 c1                    add eax, ecx
0040ff26  85 c0                    test eax, eax
0040ff28  77 31                    ja 0x40ff5b
0040ff2a  47                       inc edi
0040ff2b  83 c2 10                 add edx, 0x10
0040ff2e  83 ff 04                 cmp edi, 4
0040ff31  72 dd                    jb 0x40ff10
0040ff33  8d 4b 1c                 lea ecx, [ebx + 0x1c]
0040ff36  e8 35 5a 00 00           call 0x415970
0040ff3b  85 c0                    test eax, eax
0040ff3d  77 49                    ja 0x40ff88
0040ff3f  8d 4b 3c                 lea ecx, [ebx + 0x3c]
0040ff42  e8 89 df ff ff           call 0x40ded0
0040ff47  84 c0                    test al, al
0040ff49  74 3d                    je 0x40ff88
0040ff4b  8b 53 10                 mov edx, dword ptr [ebx + 0x10]
0040ff4e  8b 4b 14                 mov ecx, dword ptr [ebx + 0x14]
0040ff51  3b d1                    cmp edx, ecx
0040ff53  77 0c                    ja 0x40ff61
0040ff55  2b ca                    sub ecx, edx
0040ff57  8b c1                    mov eax, ecx
0040ff59  eb 0d                    jmp 0x40ff68
0040ff5b  5f                       pop edi
0040ff5c  5e                       pop esi
0040ff5d  b0 01                    mov al, 1
0040ff5f  5b                       pop ebx
0040ff60  c3                       ret
0040ff61  8b 43 18                 mov eax, dword ptr [ebx + 0x18]
0040ff64  2b c2                    sub eax, edx
0040ff66  03 c1                    add eax, ecx
0040ff68  85 c0                    test eax, eax
0040ff6a  77 1c                    ja 0x40ff88
0040ff6c  8b 43 04                 mov eax, dword ptr [ebx + 4]
0040ff6f  85 c0                    test eax, eax
0040ff71  77 15                    ja 0x40ff88
0040ff73  8d 8b a4 00 00 00        lea ecx, [ebx + 0xa4]
0040ff79  e8 b2 5d 00 00           call 0x415d30
0040ff7e  85 c0                    test eax, eax
0040ff80  77 06                    ja 0x40ff88
0040ff82  5f                       pop edi
0040ff83  5e                       pop esi
0040ff84  33 c0                    xor eax, eax
0040ff86  5b                       pop ebx
0040ff87  c3                       ret
0040ff88  5f                       pop edi
0040ff89  5e                       pop esi
0040ff8a  b8 01 00 00 00           mov eax, 1
0040ff8f  5b                       pop ebx
0040ff90  c3                       ret
