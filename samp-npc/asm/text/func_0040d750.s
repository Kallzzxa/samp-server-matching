; FUN_0040d750 @ 0x0040d750, 245 bytes
0040d750  83 ec 20                 sub esp, 0x20
0040d753  53                       push ebx
0040d754  8b d9                    mov ebx, ecx
0040d756  8a 43 04                 mov al, byte ptr [ebx + 4]
0040d759  84 c0                    test al, al
0040d75b  0f 84 dd 00 00 00        je 0x40d83e
0040d761  57                       push edi
0040d762  e8 89 49 ff ff           call 0x4020f0
0040d767  50                       push eax
0040d768  e8 f3 00 00 00           call 0x40d860
0040d76d  83 c4 04                 add esp, 4
0040d770  8b cb                    mov ecx, ebx
0040d772  e8 79 70 ff ff           call 0x4047f0
0040d777  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0040d77b  85 c0                    test eax, eax
0040d77d  8b 54 24 38              mov edx, dword ptr [esp + 0x38]
0040d781  b1 01                    mov cl, 1
0040d783  88 8b 80 0d 00 00        mov byte ptr [ebx + 0xd80], cl
0040d789  75 31                    jne 0x40d7bc
0040d78b  85 d2                    test edx, edx
0040d78d  75 2d                    jne 0x40d7bc
0040d78f  8b 7c 24 2c              mov edi, dword ptr [esp + 0x2c]
0040d793  85 ff                    test edi, edi
0040d795  75 2d                    jne 0x40d7c4
0040d797  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
0040d79b  85 c0                    test eax, eax
0040d79d  0f 85 93 00 00 00        jne 0x40d836
0040d7a3  88 8b 7f 0d 00 00        mov byte ptr [ebx + 0xd7f], cl
0040d7a9  8d 8b 2a 0c 00 00        lea ecx, [ebx + 0xc2a]
0040d7af  e8 9c fc ff ff           call 0x40d450
0040d7b4  5f                       pop edi
0040d7b5  5b                       pop ebx
0040d7b6  83 c4 20                 add esp, 0x20
0040d7b9  c2 10 00                 ret 0x10
0040d7bc  8b 7c 24 2c              mov edi, dword ptr [esp + 0x2c]
0040d7c0  85 ff                    test edi, edi
0040d7c2  74 1f                    je 0x40d7e3
0040d7c4  56                       push esi
0040d7c5  8b 74 24 34              mov esi, dword ptr [esp + 0x34]
0040d7c9  85 f6                    test esi, esi
0040d7cb  74 15                    je 0x40d7e2
0040d7cd  8b 0f                    mov ecx, dword ptr [edi]
0040d7cf  89 8b 5b 0d 00 00        mov dword ptr [ebx + 0xd5b], ecx
0040d7d5  8d bb 5f 0d 00 00        lea edi, [ebx + 0xd5f]
0040d7db  b9 08 00 00 00           mov ecx, 8
0040d7e0  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040d7e2  5e                       pop esi
0040d7e3  85 c0                    test eax, eax
0040d7e5  74 4f                    je 0x40d836
0040d7e7  85 d2                    test edx, edx
0040d7e9  74 4b                    je 0x40d836
0040d7eb  8b 08                    mov ecx, dword ptr [eax]
0040d7ed  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
0040d7f1  8b 48 04                 mov ecx, dword ptr [eax + 4]
0040d7f4  89 4c 24 1c              mov dword ptr [esp + 0x1c], ecx
0040d7f8  8b 48 08                 mov ecx, dword ptr [eax + 8]
0040d7fb  8b 40 0c                 mov eax, dword ptr [eax + 0xc]
0040d7fe  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
0040d802  8b 0a                    mov ecx, dword ptr [edx]
0040d804  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040d808  8b 42 04                 mov eax, dword ptr [edx + 4]
0040d80b  89 4c 24 08              mov dword ptr [esp + 8], ecx
0040d80f  8b 4a 08                 mov ecx, dword ptr [edx + 8]
0040d812  8b 52 0c                 mov edx, dword ptr [edx + 0xc]
0040d815  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0040d819  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
0040d81d  8d 44 24 08              lea eax, [esp + 8]
0040d821  50                       push eax
0040d822  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0040d826  51                       push ecx
0040d827  8d 8b 2a 0c 00 00        lea ecx, [ebx + 0xc2a]
0040d82d  89 54 24 1c              mov dword ptr [esp + 0x1c], edx
0040d831  e8 9a e1 ff ff           call 0x40b9d0
0040d836  c6 83 7f 0d 00 00 00     mov byte ptr [ebx + 0xd7f], 0
0040d83d  5f                       pop edi
0040d83e  5b                       pop ebx
0040d83f  83 c4 20                 add esp, 0x20
0040d842  c2 10 00                 ret 0x10
