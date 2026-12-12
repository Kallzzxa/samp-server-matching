; FUN_0042c843 @ 0x0042c843, 107 bytes
0042c843  55                       push ebp
0042c844  8b ec                    mov ebp, esp
0042c846  56                       push esi
0042c847  33 f6                    xor esi, esi
0042c849  e8 c5 ce ff ff           call 0x429713
0042c84e  8b 40 60                 mov eax, dword ptr [eax + 0x60]
0042c851  3b 05 cc 71 47 00        cmp eax, dword ptr [0x4771cc]
0042c857  74 05                    je 0x42c85e
0042c859  e8 af 3d 00 00           call 0x43060d
0042c85e  39 70 08                 cmp dword ptr [eax + 8], esi
0042c861  75 07                    jne 0x42c86a
0042c863  5e                       pop esi
0042c864  5d                       pop ebp
0042c865  e9 f6 a4 ff ff           jmp 0x426d60
0042c86a  8b 55 08                 mov edx, dword ptr [ebp + 8]
0042c86d  53                       push ebx
0042c86e  57                       push edi
0042c86f  8a 1a                    mov bl, byte ptr [edx]
0042c871  0f b6 cb                 movzx ecx, bl
0042c874  0f b6 f9                 movzx edi, cl
0042c877  f6 44 07 1d 04           test byte ptr [edi + eax + 0x1d], 4
0042c87c  74 1d                    je 0x42c89b
0042c87e  42                       inc edx
0042c87f  8a 1a                    mov bl, byte ptr [edx]
0042c881  84 db                    test bl, bl
0042c883  74 12                    je 0x42c897
0042c885  0f b6 fb                 movzx edi, bl
0042c888  c1 e1 08                 shl ecx, 8
0042c88b  0b cf                    or ecx, edi
0042c88d  39 4d 0c                 cmp dword ptr [ebp + 0xc], ecx
0042c890  75 10                    jne 0x42c8a2
0042c892  8d 72 ff                 lea esi, [edx - 1]
0042c895  eb 0b                    jmp 0x42c8a2
0042c897  85 f6                    test esi, esi
0042c899  eb 03                    jmp 0x42c89e
0042c89b  39 4d 0c                 cmp dword ptr [ebp + 0xc], ecx
0042c89e  75 02                    jne 0x42c8a2
0042c8a0  8b f2                    mov esi, edx
0042c8a2  42                       inc edx
0042c8a3  84 db                    test bl, bl
0042c8a5  75 c8                    jne 0x42c86f
0042c8a7  5f                       pop edi
0042c8a8  5b                       pop ebx
0042c8a9  8b c6                    mov eax, esi
0042c8ab  5e                       pop esi
0042c8ac  5d                       pop ebp
0042c8ad  c3                       ret
