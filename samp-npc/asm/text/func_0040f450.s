; FUN_0040f450 @ 0x0040f450, 226 bytes
0040f450  6a ff                    push -1
0040f452  68 3b 47 43 00           push 0x43473b
0040f457  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040f45d  50                       push eax
0040f45e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0040f465  51                       push ecx
0040f466  53                       push ebx
0040f467  8b d9                    mov ebx, ecx
0040f469  8b 43 08                 mov eax, dword ptr [ebx + 8]
0040f46c  39 43 04                 cmp dword ptr [ebx + 4], eax
0040f46f  0f 85 98 00 00 00        jne 0x40f50d
0040f475  55                       push ebp
0040f476  33 ed                    xor ebp, ebp
0040f478  3b c5                    cmp eax, ebp
0040f47a  56                       push esi
0040f47b  75 09                    jne 0x40f486
0040f47d  c7 43 08 10 00 00 00     mov dword ptr [ebx + 8], 0x10
0040f484  eb 05                    jmp 0x40f48b
0040f486  03 c0                    add eax, eax
0040f488  89 43 08                 mov dword ptr [ebx + 8], eax
0040f48b  8b 73 08                 mov esi, dword ptr [ebx + 8]
0040f48e  8d 0c b5 04 00 00 00     lea ecx, [esi*4 + 4]
0040f495  57                       push edi
0040f496  51                       push ecx
0040f497  e8 8b 53 01 00           call 0x424827
0040f49c  83 c4 04                 add esp, 4
0040f49f  89 44 24 10              mov dword ptr [esp + 0x10], eax
0040f4a3  3b c5                    cmp eax, ebp
0040f4a5  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
0040f4a9  74 1a                    je 0x40f4c5
0040f4ab  68 90 85 41 00           push 0x418590
0040f4b0  68 80 64 41 00           push 0x416480
0040f4b5  56                       push esi
0040f4b6  8d 78 04                 lea edi, [eax + 4]
0040f4b9  6a 04                    push 4
0040f4bb  57                       push edi
0040f4bc  89 30                    mov dword ptr [eax], esi
0040f4be  e8 c5 5c 01 00           call 0x425188
0040f4c3  8b ef                    mov ebp, edi
0040f4c5  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040f4c8  8b 33                    mov esi, dword ptr [ebx]
0040f4ca  c1 e1 02                 shl ecx, 2
0040f4cd  8b d1                    mov edx, ecx
0040f4cf  c1 e9 02                 shr ecx, 2
0040f4d2  8b fd                    mov edi, ebp
0040f4d4  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040f4d6  8b ca                    mov ecx, edx
0040f4d8  83 e1 03                 and ecx, 3
0040f4db  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040f4dd  8b 03                    mov eax, dword ptr [ebx]
0040f4df  85 c0                    test eax, eax
0040f4e1  c7 44 24 1c ff ff ff ff  mov dword ptr [esp + 0x1c], 0xffffffff
0040f4e9  5f                       pop edi
0040f4ea  74 1d                    je 0x40f509
0040f4ec  8b 48 fc                 mov ecx, dword ptr [eax - 4]
0040f4ef  8d 70 fc                 lea esi, [eax - 4]
0040f4f2  68 90 85 41 00           push 0x418590
0040f4f7  51                       push ecx
0040f4f8  6a 04                    push 4
0040f4fa  50                       push eax
0040f4fb  e8 28 5c 01 00           call 0x425128
0040f500  56                       push esi
0040f501  e8 98 53 01 00           call 0x42489e
0040f506  83 c4 04                 add esp, 4
0040f509  5e                       pop esi
0040f50a  89 2b                    mov dword ptr [ebx], ebp
0040f50c  5d                       pop ebp
0040f50d  8b 53 04                 mov edx, dword ptr [ebx + 4]
0040f510  8b 03                    mov eax, dword ptr [ebx]
0040f512  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0040f516  89 0c 90                 mov dword ptr [eax + edx*4], ecx
0040f519  8b 43 04                 mov eax, dword ptr [ebx + 4]
0040f51c  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0040f520  40                       inc eax
0040f521  89 43 04                 mov dword ptr [ebx + 4], eax
0040f524  5b                       pop ebx
0040f525  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040f52c  83 c4 10                 add esp, 0x10
0040f52f  c2 04 00                 ret 4
